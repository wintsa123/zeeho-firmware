// 功能：功能未能确认；可见对 QObject::disconnect、QtSharedPointer::ExternalRefCountData::getAndRef 的调用。
// rea decompile_all
// name: FUN_002a58fc
// address: 0x2a58fc
// body: available
// range: 0x2a58fc-0x2a5a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a58fc(long param_1,QObject *param_2)

{
  long lVar1;
  QObject *pQVar2;
  long lVar3;
  QObject *pQVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar1 = param_1 + 0x70;
  pQVar2 = (QObject *)FUN_00198614(lVar1);
  if (param_2 != pQVar2) {
    pQVar2 = *(QObject **)(param_1 + 8);
    lVar3 = FUN_00198614(lVar1);
    if (lVar3 != 0) {
      for (ppuVar6 = &PTR_s_1_q_rowsAboutToBeRemoved_QModelI_004f38b0;
          ppuVar6[-1] != (undefined *)0x0; ppuVar6 = ppuVar6 + 2) {
        pQVar4 = (QObject *)FUN_00198614(lVar1);
        QObject::disconnect(pQVar4,ppuVar6[-1],pQVar2,*ppuVar6);
      }
      (**(code **)(*(long *)pQVar2 + 0x80))(pQVar2);
    }
    if (param_2 == (QObject *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
    }
    local_10 = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x70) = uVar5;
    uStack_8 = *(undefined8 *)(param_1 + 0x78);
    *(QObject **)(param_1 + 0x78) = param_2;
    local_20 = 0;
    uStack_18 = 0;
    FUN_00194578((Connection *)&local_10);
    FUN_00194578(&local_20);
    lVar3 = FUN_00198614(lVar1);
    if (lVar3 != 0) {
      for (ppuVar6 = &PTR_s_1_q_rowsAboutToBeRemoved_QModelI_004f38b0;
          ppuVar6[-1] != (undefined *)0x0; ppuVar6 = ppuVar6 + 2) {
        uVar5 = FUN_00198614(lVar1);
        QObject::connect((QObject *)&local_10,uVar5,ppuVar6[-1],pQVar2,*ppuVar6,0);
        QMetaObject::Connection::~Connection((Connection *)&local_10);
      }
    }
  }
  return;
}

