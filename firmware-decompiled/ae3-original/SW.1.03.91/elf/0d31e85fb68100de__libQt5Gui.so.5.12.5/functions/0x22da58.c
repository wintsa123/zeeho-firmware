// 功能：QInputDeviceManagerPrivate：设置 DeviceCount。
// rea decompile_all
// name: QInputDeviceManagerPrivate::setDeviceCount
// address: 0x22da58
// body: available
// range: 0x22da58-0x22db77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QInputDeviceManagerPrivate::setDeviceCount(QInputDeviceManager::DeviceType, int) */

void __thiscall
QInputDeviceManagerPrivate::setDeviceCount(QInputDeviceManagerPrivate *this,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  QInputDeviceManager *pQVar7;
  int local_4;
  
  local_4 = param_2;
  lVar2 = FUN_0022dcc0(*(undefined8 *)(this + 0x70),&local_4);
  if (lVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(lVar2 + 0x1c);
  }
  if (param_3 == iVar1) {
    return;
  }
  pQVar7 = *(QInputDeviceManager **)(this + 8);
  FUN_0022dde0(this + 0x70);
  lVar2 = FUN_0022dcc0(*(undefined8 *)(this + 0x70),&local_4);
  iVar1 = local_4;
  if (lVar2 == 0) {
    FUN_0022dde0(this + 0x70);
    lVar3 = *(long *)(this + 0x70);
    lVar5 = *(long *)(lVar3 + 0x10);
    lVar6 = lVar3 + 8;
    while (lVar4 = lVar5, lVar4 != 0) {
      if (*(int *)(lVar4 + 0x18) < iVar1) {
        lVar5 = *(long *)(lVar4 + 0x10);
      }
      else {
        lVar5 = *(long *)(lVar4 + 8);
        lVar2 = lVar4;
      }
      lVar6 = lVar4;
    }
    if ((lVar2 == 0) || (iVar1 < *(int *)(lVar2 + 0x18))) {
      lVar2 = QMapDataBase::createNode((int)lVar3,0x20,(QMapNodeBase *)0x8,SUB81(lVar6,0));
      if (lVar2 != -0x18) {
        *(int *)(lVar2 + 0x18) = iVar1;
      }
      if (lVar2 == -0x1c) goto LAB_0022db50;
    }
    *(undefined4 *)(lVar2 + 0x1c) = 0;
  }
LAB_0022db50:
  *(int *)(lVar2 + 0x1c) = param_3;
  QInputDeviceManager::deviceListChanged(pQVar7,local_4);
  return;
}

