// 功能：功能未能确认；可见对 qBadAlloc、QDataStream::status 的调用。
// rea decompile_all
// name: FUN_0021ddb4
// address: 0x21ddb4
// body: available
// range: 0x21ddb4-0x21df03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0021ddb4(long *param_1,QDataStream *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  if ((int)param_3 < 1) {
    *param_1 = (long)&QArrayData::shared_null;
  }
  else {
    lVar4 = FUN_00221508((long)(int)param_3,0);
    *param_1 = lVar4;
    if (lVar4 == 0) {
      qBadAlloc();
    }
    lVar4 = *param_1;
    uVar7 = 0;
    *(uint *)(lVar4 + 4) = param_3;
    memset((void *)(lVar4 + *(long *)(lVar4 + 0x10)),0,
           -(ulong)(param_3 >> 0x1f) & 0xfffffff800000000 | (ulong)param_3 << 3);
    do {
      uVar5 = (uint)uVar7;
                    /* try { // try from 0021de24 to 0021dee3 has its CatchHandler @ 0021df04 */
      iVar3 = QDataStream::status(param_2);
      if (iVar3 != 0) {
        return param_1;
      }
      FUN_00221c48(param_1);
      piVar1 = (int *)(*param_1 + *(long *)(*param_1 + 0x10) + uVar7 * 8);
      QDataStream::operator>>(param_2,piVar1);
      iVar3 = QDataStream::status(param_2);
      if (iVar3 == 0) {
        QDataStream::operator>>(param_2,(bool *)(piVar1 + 1));
      }
      iVar3 = QDataStream::status(param_2);
      if (iVar3 == 0) {
        QDataStream::operator>>(param_2,(uchar *)((long)piVar1 + 5));
      }
      iVar3 = QDataStream::status(param_2);
      if (iVar3 != 0) {
        uVar2 = *(uint *)(*param_1 + 8) & 0x7fffffff;
        if ((int)uVar2 < (int)uVar5) {
          uVar6 = 8;
        }
        else {
          uVar6 = 0;
          uVar5 = uVar2;
        }
        FUN_00221ab4(param_1,uVar7 & 0xffffffff,uVar5,uVar6);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != (ulong)(param_3 - 1) + 1);
  }
  return param_1;
}

