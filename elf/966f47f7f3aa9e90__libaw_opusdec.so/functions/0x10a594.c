// 功能：功能未能确认；可见对 clt_mdct_backward 的调用。
// rea decompile_all
// name: FUN_0010a594
// address: 0x10a594
// body: available
// range: 0x10a594-0x10a597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a594(long param_1,int param_2,long param_3,long param_4,int param_5,uint param_6)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iStack_8;
  int iStack_4;
  
  uVar3 = *(undefined4 *)(param_1 + 4);
  if (param_2 == 0) {
    param_2 = 1;
    iStack_4 = *(int *)(param_1 + 0x20) - param_6;
    iVar4 = *(int *)(param_1 + 0x28) << (ulong)(param_6 & 0x1f);
  }
  else {
    iStack_4 = *(int *)(param_1 + 0x20);
    iVar4 = *(int *)(param_1 + 0x28);
  }
  lVar7 = 0;
  iStack_8 = 0;
  do {
    if (0 < param_2) {
      lVar5 = 0;
      lVar6 = param_3 + (long)iStack_8 * 4;
      do {
        lVar2 = *(long *)(param_4 + lVar7 * 8) + lVar5;
        lVar1 = lVar6 + 4;
        lVar5 = lVar5 + (long)iVar4 * 4;
        clt_mdct_backward(param_1 + 0x48,lVar6,lVar2,*(undefined8 *)(param_1 + 0x40),uVar3,iStack_4,
                          param_2);
        lVar6 = lVar1;
      } while (param_3 + ((ulong)(param_2 - 1) + 1 + (long)iStack_8) * 4 != lVar1);
    }
    lVar7 = lVar7 + 1;
    iStack_8 = iStack_8 + iVar4 * param_2;
  } while ((int)lVar7 < param_5);
  return;
}

