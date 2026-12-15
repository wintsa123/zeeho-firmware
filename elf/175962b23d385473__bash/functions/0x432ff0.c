// 功能：功能未能确认；可见对 find_variable_noref、find_variable 的调用。
// rea decompile_all
// name: make_local_variable
// address: 0x432ff0
// body: available
// range: 0x432ff0-0x433247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long make_local_variable(char *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  size_t sVar5;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  char *unaff_x24;
  
  lVar3 = find_variable_noref();
  if ((lVar3 != 0) && ((*(uint *)(lVar3 + 0x28) & 0x800) == 0)) {
    lVar3 = 0;
  }
  lVar4 = find_variable(param_1);
  if (lVar3 == 0 && lVar4 != 0) {
    if ((*(uint *)(lVar4 + 0x28) >> 5 & 1) != 0) {
      iVar1 = *(int *)(lVar4 + 0x2c);
      lVar3 = lVar4;
LAB_00433050:
      lVar4 = lVar3;
      if (iVar1 == variable_context) {
        return lVar3;
      }
    }
LAB_00433058:
    uVar2 = *(uint *)(lVar4 + 0x28);
    uVar9 = uVar2 & 0x100000;
    lVar3 = lVar4;
    if ((uVar2 >> 0x14 & 1) != 0) {
      if ((*(int *)(lVar4 + 0x2c) == variable_context) && (DAT_004b0d28 != temporary_env)) {
        uVar2 = uVar2 & 0xffffefff;
        goto LAB_0043308c;
      }
      uVar9 = 1;
      unaff_x24 = *(char **)(lVar4 + 8);
    }
  }
  else {
    if (lVar3 != 0) {
      if ((*(uint *)(lVar3 + 0x28) >> 5 & 1) != 0) {
        iVar1 = *(int *)(lVar3 + 0x2c);
        goto LAB_00433050;
      }
      lVar4 = lVar3;
      goto LAB_00433058;
    }
    uVar9 = 0;
    lVar3 = lVar4;
    if (lVar4 != 0) goto LAB_00433058;
  }
  lVar8 = shell_variables;
  while( true ) {
    if (lVar8 == 0) {
      internal_error("make_local_variable: no function context at current scope");
      return 0;
    }
    if (((*(uint *)(lVar8 + 0xc) >> 2 & 1) != 0) && (*(int *)(lVar8 + 8) == variable_context))
    break;
    lVar8 = *(long *)(lVar8 + 0x18);
  }
  if (*(long *)(lVar8 + 0x20) == 0) {
    uVar7 = hash_create(4);
    *(undefined8 *)(lVar8 + 0x20) = uVar7;
  }
  if (lVar3 == 0) {
    lVar4 = FUN_00432a90(param_1,*(undefined8 *)(lVar8 + 0x20));
  }
  else {
    uVar2 = *(uint *)(lVar3 + 0x28);
    if (((uVar2 >> 0xe & 1) != 0) || ((*(ulong *)(lVar3 + 0x28) & 0xffffffff00000002) == 2)) {
      if ((uVar2 >> 1 & 1) != 0) {
        sh_readonly(param_1);
        return 0;
      }
      if ((uVar2 & 0x4000) == 0) {
        return 0;
      }
      builtin_error("%s: variable may not be assigned value",param_1);
      return 0;
    }
    lVar4 = FUN_00432a90(param_1,*(undefined8 *)(lVar8 + 0x20));
    if (uVar9 != 0) {
      sVar5 = strlen(unaff_x24);
      pcVar6 = (char *)xmalloc(sVar5 + 1);
      pcVar6 = strcpy(pcVar6,unaff_x24);
      *(char **)(lVar4 + 8) = pcVar6;
    }
    *(uint *)(lVar4 + 0x28) = *(uint *)(lVar3 + 0x28) & 1;
  }
  *(uint *)(lVar8 + 0xc) = *(uint *)(lVar8 + 0xc) | 1;
  *(int *)(lVar4 + 0x2c) = variable_context;
  *(uint *)(lVar4 + 0x28) = *(uint *)(lVar4 + 0x28) | 0x20;
  if ((((*param_1 == 'I') && (param_1[1] == 'F')) && (param_1[2] == 'S')) && (param_1[3] == '\0')) {
    setifs(lVar4);
  }
  if (uVar9 != 0) {
    return lVar4;
  }
  if (no_invisible_vars != 0) {
    return lVar4;
  }
  uVar2 = *(uint *)(lVar4 + 0x28) | 0x1000;
LAB_0043308c:
  *(uint *)(lVar4 + 0x28) = uVar2;
  return lVar4;
}

