// 功能：功能未能确认；可见对 QWindowSystemInterface::handleTabletEnterProximityEvent、QGuiApplication::primaryScreen 的调用。
// rea decompile_all
// name: FUN_00105868
// address: 0x105868
// body: available
// range: 0x105868-0x105a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f1b0fe7b7800f1ecad2df02d924e4721a94119f96cf5f20b26f7292f400cf8dd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105868(long *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  double dVar10;
  undefined1 auVar11 [16];
  double local_20;
  double dStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (((int)param_1[10] == 0) && (*(int *)((long)param_1 + 0x4c) != 0)) {
    QWindowSystemInterface::handleTabletEnterProximityEvent
              (2,*(int *)((long)param_1 + 0x4c),(long)*(int *)(*param_1 + 0x10));
  }
  lVar5 = param_1[3];
  lVar6 = param_1[7];
  lVar7 = param_1[5];
  iVar1 = *(int *)((long)param_1 + 0x1c);
  iVar2 = *(int *)((long)param_1 + 0x3c);
  iVar3 = *(int *)((long)param_1 + 0x2c);
  QGuiApplication::primaryScreen();
  auVar11 = QScreen::geometry();
  cVar4 = (char)param_1[9];
  uVar9 = *(undefined4 *)((long)param_1 + 0x4c);
  local_20 = (double)((auVar11._8_4_ - auVar11._0_4_) + 1) *
             ((double)((int)lVar6 - (int)lVar5) / (double)((int)lVar7 - (int)lVar5));
  dStack_18 = (double)((auVar11._12_4_ - auVar11._4_4_) + 1) *
              ((double)(iVar2 - iVar1) / (double)(iVar3 - iVar1));
  if ((cVar4 == '\0') && (*(char *)((long)param_1 + 0x49) != '\0')) {
    uVar9 = (undefined4)param_1[10];
    local_20 = (double)param_1[0xb];
    dStack_18 = (double)param_1[0xc];
  }
  iVar1 = (int)param_1[6] - (int)param_1[4];
  if (iVar1 == 0) {
    dVar10 = 1.0;
  }
  else {
    dVar10 = (double)((int)param_1[8] - (int)param_1[4]) / (double)iVar1;
  }
  if ((cVar4 != '\0') || (*(char *)((long)param_1 + 0x49) != '\0')) {
    local_10 = 0;
    uStack_8 = 0;
    iVar1 = *(int *)(*param_1 + 0x10);
    uVar8 = QGuiApplication::keyboardModifiers();
    QWindowSystemInterface::handleTabletEvent
              (dVar10,0,0,&local_10,&local_20,2,uVar9,cVar4,0,0,0,(long)iVar1,uVar8);
  }
  if (((int)param_1[10] != 0) && (*(int *)((long)param_1 + 0x4c) == 0)) {
    QWindowSystemInterface::handleTabletLeaveProximityEvent(2,0,(long)*(int *)(*param_1 + 0x10));
  }
  *(char *)((long)param_1 + 0x49) = (char)param_1[9];
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)((long)param_1 + 0x4c);
  param_1[0xb] = (long)local_20;
  param_1[0xc] = (long)dStack_18;
  return;
}

