// 功能：功能未能确认；可见对 get_string_value、strcmp 的调用。
// rea decompile_all
// name: setup_ignore_patterns
// address: 0x44e7f0
// body: available
// range: 0x44e7f0-0x44e983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void setup_ignore_patterns(undefined8 *param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  char *__s1;
  size_t sVar5;
  undefined8 uVar6;
  char *pcVar7;
  code *pcVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  
  __s1 = (char *)get_string_value(*param_1);
  pcVar7 = (char *)param_1[3];
  if (__s1 == (char *)0x0) {
    if (pcVar7 == (char *)0x0) {
      return;
    }
  }
  else if (((pcVar7 != (char *)0x0) && (*__s1 == *pcVar7)) &&
          (iVar3 = strcmp(__s1,pcVar7), iVar3 == 0)) {
    return;
  }
  puVar9 = (undefined8 *)param_1[1];
  *(undefined4 *)(param_1 + 2) = 0;
  if (puVar9 != (undefined8 *)0x0) {
    for (; (void *)*puVar9 != (void *)0x0; puVar9 = puVar9 + 2) {
      free((void *)*puVar9);
    }
    free((void *)param_1[1]);
    param_1[1] = 0;
  }
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
    param_1[3] = 0;
  }
  if ((__s1 != (char *)0x0) && (*__s1 != '\0')) {
    sVar5 = strlen(__s1);
    pcVar7 = (char *)xmalloc(sVar5 + 1);
    uVar10 = 0;
    pcVar7 = strcpy(pcVar7,__s1);
    uVar11 = 0;
    param_1[3] = pcVar7;
    iVar3 = 0;
    while( true ) {
      if (__s1[iVar3] == '\0') break;
      iVar4 = skip_to_delim(__s1,iVar3,&DAT_00482ff4,0x51);
      pcVar7 = (char *)substring(__s1,iVar3,iVar4);
      if (__s1[iVar4] == ':') {
        iVar4 = iVar4 + 1;
      }
      if (pcVar7 == (char *)0x0) break;
      if ((int)uVar11 <= (int)uVar10 + 1) {
        uVar1 = (int)uVar11 + 10;
        uVar11 = (ulong)uVar1;
        uVar6 = xrealloc(param_1[1],-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | uVar11 << 4);
        param_1[1] = uVar6;
      }
      lVar2 = param_1[1] + uVar10 * 0x10;
      *(char **)(param_1[1] + uVar10 * 0x10) = pcVar7;
      sVar5 = strlen(pcVar7);
      pcVar8 = (code *)param_1[4];
      *(int *)(lVar2 + 8) = (int)sVar5;
      *(undefined4 *)(lVar2 + 0xc) = 0;
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(lVar2);
      }
      uVar10 = uVar10 + 1;
      iVar3 = iVar4;
    }
    *(undefined8 *)
     (param_1[1] +
     (-((uVar10 & 0xffffffff) >> 0x1f) & 0xfffffff000000000 | (uVar10 & 0xffffffff) << 4)) = 0;
    *(int *)(param_1 + 2) = (int)uVar10;
  }
  return;
}

