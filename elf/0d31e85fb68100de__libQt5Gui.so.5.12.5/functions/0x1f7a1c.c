// 功能：QWindowSystemInterface：处理 WheelEvent。
// rea decompile_all
// name: QWindowSystemInterface::handleWheelEvent
// address: 0x1f7a1c
// body: available
// range: 0x1f7a1c-0x1f7c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindowSystemInterface::handleWheelEvent(QWindow*, unsigned long, QPointF const&, QPointF const&,
   QPoint, QPoint, QFlags<Qt::KeyboardModifier>, Qt::ScrollPhase, Qt::MouseEventSource, bool) */

ulong QWindowSystemInterface::handleWheelEvent
                (undefined1 param_1_00 [16],undefined8 param_2_00,ulong param_1,undefined8 param_2,
                undefined8 param_3,undefined8 param_4,undefined8 param_7,ulong param_8,
                undefined4 param_9,int param_10,undefined4 param_11,undefined1 param_12)

{
  bool bVar1;
  WheelEvent *pWVar2;
  WindowSystemEvent *pWVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar6 = (long)param_8 >> 0x20;
  iVar5 = (int)(param_8 >> 0x20);
  if ((int)param_8 == 0) {
    if (iVar5 == 0) {
      if (param_10 == 2) {
        return param_1;
      }
      goto LAB_001f7b10;
    }
    local_20 = FUN_001faf7c(param_3,param_1);
    uStack_18 = param_2_00;
    local_10 = FUN_001fafbc(param_4,param_1);
    lVar4 = uVar6 << 0x20;
    uStack_8 = param_2_00;
    pWVar3 = operator_new(0x80);
    uVar7 = 2;
  }
  else {
    if (iVar5 == 0) {
      local_20 = FUN_001faf7c(param_3,param_1);
      uStack_18 = param_2_00;
      local_10 = FUN_001fafbc(param_4,param_1);
      uStack_8 = param_2_00;
      pWVar3 = operator_new(0x80);
      QWindowSystemInterfacePrivate::WheelEvent::WheelEvent
                ((WheelEvent *)pWVar3,param_1,param_2,&local_20,&local_10,param_7,
                 param_8 & 0xffffffff,param_8 & 0xffffffff,1,param_9,param_10,param_11,param_12);
      goto LAB_001f7b08;
    }
LAB_001f7b10:
    local_20 = FUN_001faf7c(param_3,param_1);
    uStack_18 = param_2_00;
    local_10 = FUN_001fafbc(param_4,param_1);
    uStack_8 = param_2_00;
    pWVar2 = operator_new(0x80);
    QWindowSystemInterfacePrivate::WheelEvent::WheelEvent
              (pWVar2,param_1,param_2,&local_20,&local_10,param_7,
               param_8 & 0xffffffff | uVar6 << 0x20,uVar6 & 0xffffffff,2,param_9,param_10,param_11,
               param_12);
    QWindowSystemInterfacePrivate::handleWindowSystemEvent<QWindowSystemInterface::DefaultDelivery>
              ((WindowSystemEvent *)pWVar2);
    local_20 = FUN_001faf7c(param_3,param_1);
    uStack_18 = param_2_00;
    local_10 = FUN_001fafbc(param_4,param_1);
    uStack_8 = param_2_00;
    pWVar3 = operator_new(0x80);
    uVar7 = 1;
    lVar4 = 0;
    param_7 = 0;
    uVar6 = param_8;
  }
  QWindowSystemInterfacePrivate::WheelEvent::WheelEvent
            ((WheelEvent *)pWVar3,param_1,param_2,&local_20,&local_10,param_7,lVar4,
             uVar6 & 0xffffffff,uVar7,param_9,param_10,param_11,param_12);
LAB_001f7b08:
  bVar1 = QWindowSystemInterfacePrivate::
          handleWindowSystemEvent<QWindowSystemInterface::DefaultDelivery>(pWVar3);
  return (ulong)bVar1;
}

