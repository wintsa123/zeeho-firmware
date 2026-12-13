// 功能：功能未能确认；通过 param_1 + 0x30d0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0012d924
// address: 0x12d924
// body: available
// range: 0x12d924-0x12d9db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0012d924(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined1 auStack_2000 [8192];
  
  iVar2 = FUN_0012ec84();
  if ((iVar2 == 0) && (*(long *)(param_1 + 0x3038) < 0x1000001)) {
    lVar4 = 0;
    FUN_0012eaf4(param_1,*(undefined8 *)(param_1 + 0x3030),0);
    iVar2 = *(int *)(param_1 + 0x2fc4);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = 0x800 / iVar2;
    }
    while (lVar3 = (**(code **)(param_1 + 0x30d0))(param_1,auStack_2000,(long)iVar1 * (long)iVar2),
          0 < lVar3) {
      lVar4 = lVar4 + lVar3;
    }
    FUN_0012eaf4(param_1,*(undefined8 *)(param_1 + 0x3030),0);
    lVar3 = 0;
    if ((long)*(int *)(param_1 + 0x2fc4) != 0) {
      lVar3 = lVar4 / (long)*(int *)(param_1 + 0x2fc4);
    }
  }
  else {
    lVar3 = 0x7fffffffffffffff;
  }
  return lVar3;
}

