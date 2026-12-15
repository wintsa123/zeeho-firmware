// 功能：功能未能确认；可见对 qEnvironmentVariableIntValue、QPlatformWindow::setVisible 的调用。
// rea decompile_all
// name: FUN_00190044
// address: 0x190044
// body: available
// range: 0x190044-0x190263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00190044(long *param_1,char param_2)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  QWindow *pQVar6;
  code *pcVar7;
  undefined8 local_48;
  undefined8 local_40;
  QRegion aQStack_38 [8];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  bool local_10 [16];
  
  local_30._0_8_ = 0;
  local_30._8_8_ = 0xffffffffffffffff;
  plVar2 = (long *)FUN_0018fd38();
  if (param_2 == '\0') goto LAB_00190130;
  local_10[0] = false;
  if (((DAT_001d3470 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_001d3470), iVar1 != 0)) {
    iVar1 = qEnvironmentVariableIntValue("QT_QPA_FB_FORCE_FULLSCREEN",local_10);
    DAT_001d3478 = local_10[0];
    if (iVar1 != 0) {
      DAT_001d3478 = '\0';
    }
    __cxa_guard_release(&DAT_001d3470);
  }
  uVar3 = (**(code **)(*plVar2 + 200))(plVar2);
  if (((DAT_001d3478 == '\0') && ((uVar3 & 1) == 0)) &&
     (iVar1 = (**(code **)(*plVar2 + 0xc0))(plVar2), iVar1 == 0)) {
LAB_00190118:
    plVar5 = (long *)FUN_0018fd38(param_1);
    pcVar7 = *(code **)(*plVar5 + 0x68);
  }
  else {
    if ((*(uint *)((long)param_1 + 0x34) >> 2 & 1) != 0) goto LAB_00190118;
    if ((*(uint *)((long)param_1 + 0x34) >> 1 & 1) == 0) goto LAB_00190130;
    lVar4 = FUN_0018fd38(param_1);
    plVar5 = (long *)(lVar4 + 0x10);
    pcVar7 = *(code **)(*(long *)(lVar4 + 0x10) + 0x20);
  }
  local_30 = (*pcVar7)(plVar5);
LAB_00190130:
  QPlatformWindow::setVisible(SUB81(param_1,0));
  if (param_2 == '\0') {
    pcVar7 = *(code **)(*plVar2 + 0xa0);
  }
  else {
    pcVar7 = *(code **)(*plVar2 + 0x98);
  }
  (*pcVar7)(plVar2,param_1);
  if ((int)local_30._0_4_ <= (int)local_30._8_4_) {
    if ((int)local_30._4_4_ <= (int)local_30._12_4_) {
      (**(code **)(*param_1 + 0x28))(param_1,local_30);
    }
  }
  if ((int)local_30._0_4_ <= (int)local_30._8_4_) {
    if ((int)local_30._4_4_ <= (int)local_30._12_4_) {
      if (local_30._0_4_ != (int)param_1[4]) {
        return;
      }
      if (local_30._8_4_ != (int)param_1[5]) {
        return;
      }
      if (local_30._4_4_ != *(int *)((long)param_1 + 0x24)) {
        return;
      }
      if (local_30._12_4_ != *(int *)((long)param_1 + 0x2c)) {
        return;
      }
    }
  }
  pQVar6 = (QWindow *)QPlatformWindow::window();
  local_48 = 0;
  local_20 = (**(code **)(*param_1 + 0x30))(param_1);
  local_40 = FUN_001902ec(local_20);
  FUN_001902b0(local_10,&local_48);
  QRegion::QRegion(aQStack_38,local_10,0);
  QWindowSystemInterface::handleExposeEvent<QWindowSystemInterface::DefaultDelivery>
            (pQVar6,aQStack_38);
  QRegion::~QRegion(aQStack_38);
  return;
}

