// 功能：设置 var_attribute。
// rea decompile_all
// name: set_var_attribute
// address: 0x46e520
// body: available
// range: 0x46e520-0x46e6e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x46e5d0 to 0x418050 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void set_var_attribute(undefined8 param_1,uint param_2,int param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  size_t sVar4;
  char *pcVar5;
  long lVar6;
  undefined1 *puVar7;
  char *__src;
  
  if (param_3 != 0) {
    lVar2 = find_variable();
    if (lVar2 == 0) {
      return;
    }
    uVar1 = *(uint *)(lVar2 + 0x28) & (param_2 ^ 0xffffffff);
    goto LAB_0046e54c;
  }
  puVar3 = (undefined8 *)find_tempenv_variable();
  if ((puVar3 == (undefined8 *)0x0) || ((*(uint *)(puVar3 + 5) >> 0x14 & 1) == 0)) {
    lVar2 = find_variable_notempenv(param_1);
    if (lVar2 == 0) {
      puVar7 = (undefined1 *)find_variable_nameref_for_create(param_1,0);
      if (puVar7 == nameref_invalid_value) {
        return;
      }
      lVar2 = bind_variable(param_1,0,0);
      if (lVar2 == 0) {
        return;
      }
      if (no_invisible_vars == 0) {
        uVar1 = *(uint *)(lVar2 + 0x28) | 0x1000;
LAB_0046e6c8:
        *(uint *)(lVar2 + 0x28) = uVar1;
      }
    }
    else if (*(int *)(lVar2 + 0x2c) != 0) {
      uVar1 = *(uint *)(lVar2 + 0x28) | 0x200000;
      goto LAB_0046e6c8;
    }
  }
  else {
    if ((char *)puVar3[1] == (char *)0x0) {
      pcVar5 = (char *)xmalloc(1);
      __src = "";
    }
    else {
      sVar4 = strlen((char *)puVar3[1]);
      pcVar5 = (char *)xmalloc(sVar4 + 1);
      __src = (char *)puVar3[1];
    }
    pcVar5 = strcpy(pcVar5,__src);
    lVar2 = bind_variable(*puVar3,pcVar5,0);
    if (lVar2 == 0) {
      free(pcVar5);
      return;
    }
    *(uint *)(lVar2 + 0x28) = *(uint *)(lVar2 + 0x28) | *(uint *)(puVar3 + 5) & 0xffefffff;
    if (((*(int *)(lVar2 + 0x2c) != 0) || ((param_2 >> 1 & 1) == 0)) ||
       (lVar6 = find_global_variable(*puVar3), lVar2 != lVar6)) {
      *(uint *)(puVar3 + 5) = *(uint *)(puVar3 + 5) | 0x200000;
    }
    if (*(int *)(lVar2 + 0x2c) != 0) {
      *(uint *)(lVar2 + 0x28) = *(uint *)(lVar2 + 0x28) | 0x200000;
    }
    *(uint *)(puVar3 + 5) = *(uint *)(puVar3 + 5) | param_2;
    stupidly_hack_special_variables(*puVar3);
    free(pcVar5);
  }
  uVar1 = *(uint *)(lVar2 + 0x28) | param_2;
LAB_0046e54c:
  *(uint *)(lVar2 + 0x28) = uVar1;
  if (((param_2 | *(uint *)(lVar2 + 0x28)) & 1) != 0) {
    array_needs_making = array_needs_making + 1;
  }
  return;
}

