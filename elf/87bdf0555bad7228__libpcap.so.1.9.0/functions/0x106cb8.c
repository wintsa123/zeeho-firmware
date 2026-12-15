// 功能：功能未能确认；可见对 uname、strtol 的调用。
// rea decompile_all
// name: FUN_00106cb8
// address: 0x106cb8
// body: available
// range: 0x106cb8-0x106dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106cb8(long param_1)

{
  char *__nptr;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  char *local_190;
  utsname uStack_188;
  
  iVar5 = uname(&uStack_188);
  if (iVar5 == 0) {
    lVar6 = strtol(uStack_188.release,&local_190,10);
    if ((((local_190 == uStack_188.release) || (*local_190 != '.')) ||
        (__nptr = local_190 + 1, lVar7 = strtol(__nptr,&local_190,10), local_190 == __nptr)) ||
       (*local_190 != '.' && *local_190 != '\0')) goto LAB_00106ce0;
    bVar1 = false;
    if ((int)lVar6 < 4) {
      bVar2 = false;
      bVar3 = true;
      bVar4 = false;
      if ((int)lVar6 == 3) {
        iVar5 = (int)lVar7;
        bVar4 = SBORROW4(iVar5,0x12);
        bVar2 = iVar5 + -0x12 < 0;
        bVar3 = iVar5 == 0x12;
      }
      if (bVar3 || bVar2 != bVar4) goto LAB_00106ce0;
    }
  }
  else {
LAB_00106ce0:
    bVar1 = true;
  }
  iVar5 = *(int *)(param_1 + 0x34);
  if (iVar5 == 0) {
    if ((*(int *)(param_1 + 0x6c) == 2) && (bVar1)) {
      iVar5 = 1;
      goto LAB_00106d04;
    }
  }
  else {
    if (iVar5 < 1) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      return;
    }
    if ((*(int *)(param_1 + 0x6c) != 2) || (bVar1)) goto LAB_00106d04;
  }
  iVar5 = -1;
LAB_00106d04:
  *(int *)(param_1 + 0x80) = iVar5;
  return;
}

