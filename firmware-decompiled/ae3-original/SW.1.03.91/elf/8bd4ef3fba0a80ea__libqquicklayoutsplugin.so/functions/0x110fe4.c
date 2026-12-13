// 功能：功能未能确认；可见对 QQuickItem::childItems、QGridLayoutEngine::rowCount 的调用。
// rea decompile_all
// name: FUN_00110fe4
// address: 0x110fe4
// body: available
// range: 0x110fe4-0x1111a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a66521f03e09b05c8e184a440ce9e8d58b69de8af1c4ab1662ba0fadc9f05b11
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110fe4(long param_1)

{
  QGridLayoutItem *pQVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  QGridLayoutItem *pQVar6;
  undefined4 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long local_50;
  long local_48 [9];
  
  lVar8 = *(long *)(param_1 + 8);
  FUN_00112370(lVar8 + 0x148);
  pQVar1 = (QGridLayoutItem *)(lVar8 + 0x150);
  local_48[1] = 0xbff0000000000000;
  local_48[2] = 0xbff0000000000000;
  local_48[3] = 0xbff0000000000000;
  local_48[4] = 0xbff0000000000000;
  local_48[5] = 0xbff0000000000000;
  local_48[6] = 0xbff0000000000000;
  local_48[7] = 0xbff0000000000000;
  local_48[8] = 0xbff0000000000000;
  QQuickItem::childItems();
  iVar3 = *(int *)(local_50 + 0xc);
  for (puVar10 = (undefined8 *)(local_50 + 0x10 + (long)*(int *)(local_50 + 8) * 8);
      puVar10 != (undefined8 *)(local_50 + 0x10 + (long)iVar3 * 8); puVar10 = puVar10 + 1) {
    uVar9 = *puVar10;
    FUN_0010f2f0(param_1,uVar9);
    local_48[0] = 0;
    cVar4 = FUN_0010fa28(param_1,uVar9,local_48,local_48 + 1);
    if (cVar4 == '\0') {
      if (local_48[0] == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(local_48[0] + 0x8c);
      }
      uVar5 = QGridLayoutEngine::rowCount(pQVar1,*(undefined4 *)(lVar8 + 0x2e8));
      QGridLayoutEngine::insertOrRemoveRows(pQVar1,uVar5,1,*(undefined4 *)(lVar8 + 0x2e8));
      if (*(int *)(lVar8 + 0x2e8) == 2) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar5;
        uVar5 = 0;
      }
      pQVar6 = operator_new(0x78);
      QGridLayoutItem::QGridLayoutItem(pQVar6,uVar5,uVar2,1,1,uVar7);
      *(undefined8 *)(pQVar6 + 0x28) = uVar9;
      *(undefined ***)pQVar6 = &PTR_LAB_00127640;
      *(undefined8 *)(pQVar6 + 0x30) = 0xbff0000000000000;
      *(undefined8 *)(pQVar6 + 0x38) = 0xbff0000000000000;
      *(undefined8 *)(pQVar6 + 0x40) = 0xbff0000000000000;
      *(undefined8 *)(pQVar6 + 0x48) = 0xbff0000000000000;
      *(undefined8 *)(pQVar6 + 0x50) = 0xbff0000000000000;
      *(undefined8 *)(pQVar6 + 0x58) = 0xbff0000000000000;
      *(undefined8 *)(pQVar6 + 0x60) = 0xbff0000000000000;
      *(undefined8 *)(pQVar6 + 0x68) = 0xbff0000000000000;
      pQVar6[0x70] = (QGridLayoutItem)((byte)pQVar6[0x70] | 3);
      FUN_00111b38(pQVar6,local_48 + 1);
      QGridLayoutEngine::insertItem(pQVar1,(int)pQVar6);
    }
  }
  FUN_00111c28(&local_50);
  return;
}

