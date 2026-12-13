// 功能：功能未能确认；可见对 QListData::prepend、QPlatformBackingStore::window 的调用。
// rea decompile_all
// name: FUN_0018ee44
// address: 0x18ee44
// body: available
// range: 0x18ee44-0x18ef9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018ee44(long *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  undefined1 local_10 [16];
  
  if (*(uint *)param_1[4] < 2) {
    puVar4 = (undefined8 *)QListData::prepend();
  }
  else {
    puVar4 = (undefined8 *)FUN_0018f6bc(param_1 + 4,0,1);
  }
  *puVar4 = param_2;
  if (*(int *)(param_1[0x12] + 0xc) != *(int *)(param_1[0x12] + 8)) {
    plVar1 = param_1 + 0x12;
    lVar8 = 0;
    do {
      iVar2 = (int)lVar8;
      iVar3 = FUN_0018f5d8(plVar1);
      if (iVar3 <= iVar2) goto LAB_0018ef28;
      lVar5 = *(int *)(param_1[0x12] + 8) + lVar8;
      lVar8 = lVar8 + 1;
      lVar10 = *(long *)(param_1[0x12] + lVar5 * 8 + 0x10);
      lVar5 = QPlatformBackingStore::window();
      lVar6 = QPlatformWindow::window();
    } while (lVar5 != lVar6);
    param_2[3] = lVar10;
    iVar3 = FUN_0018f5d8(plVar1);
    if (iVar2 < iVar3) {
      if (1 < *(uint *)param_1[0x12]) {
        FUN_0018f83c(plVar1,((uint *)param_1[0x12])[1]);
      }
      QListData::remove((int)plVar1);
    }
  }
LAB_0018ef28:
  pcVar9 = *(code **)(*param_1 + 0xd0);
  local_10 = (**(code **)(*param_2 + 0x30))(param_2);
  (*pcVar9)(param_1,local_10);
  uVar7 = FUN_0018e930(param_1);
  QWindowSystemInterface::handleWindowActivated<QWindowSystemInterface::DefaultDelivery>(uVar7,7);
  (**(code **)(*param_1 + 0xb8))(param_1,uVar7);
  return;
}

