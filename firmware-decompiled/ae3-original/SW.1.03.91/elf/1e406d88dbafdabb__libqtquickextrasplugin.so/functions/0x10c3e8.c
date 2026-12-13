// 功能：功能未能确认；可见对 QTouchEvent::TouchPoint::pos、QQuickItem::mapFromScene 的调用。
// rea decompile_all
// name: FUN_0010c3e8
// address: 0x10c3e8
// body: available
// range: 0x10c3e8-0x10c5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d5ba794860f27918883eac3a5118cae76ed5c6d6193a054b2f6817290904e6f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_0010c3e8(undefined1 param_1 [16],double param_2,long param_3,undefined8 param_4,long param_5)

{
  undefined1 uVar1;
  short sVar2;
  long lVar3;
  QPointF *pQVar4;
  double dVar5;
  long local_18;
  undefined8 local_10;
  double dStack_8;
  
  lVar3 = FUN_0010c8a4(param_3 + 0x10);
  if (lVar3 == 0) {
    return 0;
  }
  sVar2 = *(short *)(param_5 + 0x10);
  *(undefined1 *)(param_3 + 0x21) = 0;
  if (sVar2 == 3) {
    local_10 = *(undefined8 *)(param_5 + 0x30);
    dStack_8 = *(double *)(param_5 + 0x38);
    FUN_0010c2e4(param_3,&local_10);
    uVar1 = *(undefined1 *)(param_3 + 0x21);
    *(undefined1 *)(param_3 + 0x21) = 0;
    FUN_0010c384(param_3,&local_10);
    if (*(char *)(param_3 + 0x21) == '\0') {
      *(undefined1 *)(param_3 + 0x21) = uVar1;
    }
  }
  else if (sVar2 == 2) {
    FUN_0010c2a0(param_3,param_5 + 0x30);
  }
  else {
    if (sVar2 == 0xc4) {
      FUN_0010c79c(&local_18,param_5 + 0x40);
      if (*(int *)(local_18 + 0xc) != *(int *)(local_18 + 8)) {
        local_10 = QTouchEvent::TouchPoint::pos();
        dStack_8 = param_2;
        FUN_0010c2e4(param_3,&local_10);
        uVar1 = *(undefined1 *)(param_3 + 0x21);
        *(undefined1 *)(param_3 + 0x21) = 0;
        FUN_0010c384(param_3,&local_10);
        if (*(char *)(param_3 + 0x21) == '\0') {
          *(undefined1 *)(param_3 + 0x21) = uVar1;
        }
      }
    }
    else if (sVar2 == 0xc2) {
      FUN_0010c79c(&local_18,param_5 + 0x40);
      if (*(int *)(local_18 + 0xc) != *(int *)(local_18 + 8)) {
        local_10 = QTouchEvent::TouchPoint::pos();
        dStack_8 = param_2;
        FUN_0010c2a0(param_3,&local_10);
      }
    }
    else {
      if (sVar2 != 0xc3) goto LAB_0010c458;
      FUN_0010c79c(&local_18,param_5 + 0x40);
      if (*(int *)(local_18 + 0xc) != *(int *)(local_18 + 8)) {
        pQVar4 = (QPointF *)FUN_0010c8a4(param_3 + 0x10);
        local_10 = QTouchEvent::TouchPoint::pos();
        dStack_8 = param_2;
        dVar5 = (double)QQuickItem::mapFromScene(pQVar4);
        FUN_0010d758(param_3,(int)dVar5,(int)param_2);
      }
    }
    FUN_0010c6f0(&local_18);
  }
LAB_0010c458:
  return *(undefined1 *)(param_3 + 0x21);
}

