// 功能：功能未能确认；可见对 QByteArray::mid、QByteArray::toInt 的调用。
// rea decompile_all
// name: FUN_00287640
// address: 0x287640
// body: available
// range: 0x287640-0x287797 inclusive
// range: 0x2877ac-0x2877cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00287640(undefined8 param_1,int param_2,int param_3,long *param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  bool local_9;
  QByteArray aQStack_8 [8];
  
  uVar7 = 1;
  FUN_00205470(param_4,(param_3 - param_2) + *(int *)(*param_4 + 4));
  do {
    while( true ) {
      if (param_3 <= param_2) {
        return uVar7;
      }
      uVar3 = FUN_001a24b8(param_1,param_2);
      uVar3 = uVar3 & 0xff;
      iVar4 = param_2 + 1;
      if (uVar3 != 0x5c) break;
      uVar3 = 0x2f;
LAB_002876bc:
      FUN_001d9914(param_4,uVar3);
      param_2 = iVar4;
    }
    if ((uVar3 != 0x25) || (param_3 + -1 == param_2)) {
      if (uVar3 - 0x41 < 0x1a) {
        uVar7 = 0;
      }
      goto LAB_002876bc;
    }
    cVar2 = FUN_001a24b8(param_1,iVar4);
    if (cVar2 == 'U') {
      iVar6 = 4;
      iVar5 = param_2 + 2;
    }
    else {
      iVar6 = 2;
      iVar5 = iVar4;
    }
    param_2 = iVar6 + iVar5;
    if (param_3 < param_2) {
LAB_00287718:
      uVar3 = 0x25;
      goto LAB_002876bc;
    }
    QByteArray::mid((int)param_1,iVar5);
                    /* try { // try from 00287744 to 00287747 has its CatchHandler @ 00287798 */
    uVar3 = QByteArray::toInt(aQStack_8,&local_9,0x10);
    FUN_00198484(aQStack_8);
    if (local_9 == false) goto LAB_00287718;
    uVar1 = uVar3 & 0xffff;
    if (uVar1 - 0x41 < 0x1a) {
      uVar7 = 0;
    }
    else if ((0x7f < uVar1) && (iVar4 = QChar::category(uVar1), iVar4 == 0xe)) {
      uVar7 = 0;
    }
    FUN_001d9914(param_4,uVar3);
  } while( true );
}

