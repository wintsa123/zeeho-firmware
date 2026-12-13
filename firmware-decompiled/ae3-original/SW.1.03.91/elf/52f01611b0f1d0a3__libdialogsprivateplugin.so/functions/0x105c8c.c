// 功能：功能未能确认；可见对 QAbstractItemModel::beginResetModel、QFontDialogOptions::options 的调用。
// rea decompile_all
// name: FUN_00105c8c
// address: 0x105c8c
// body: available
// range: 0x105c8c-0x105e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4523fbc0f8a0f4752d9dfb6b5d3f2d797b29db0c194945064f106c046198426c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105c8c(long param_1)

{
  QString *pQVar1;
  QString *pQVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  QString *pQVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *local_10;
  undefined8 *local_8;
  
  lVar9 = *(long *)(param_1 + 0x20);
  pQVar1 = (QString *)(lVar9 + 8);
  QAbstractItemModel::beginResetModel();
  uVar5 = QFontDialogOptions::options();
  local_10 = &QListData::shared_null;
  local_8 = *(undefined8 **)(lVar9 + 0x28);
  *(undefined8 **)(lVar9 + 0x28) = &QListData::shared_null;
  FUN_001064fc(&local_8);
  FUN_001064fc(&local_10);
  QFontDatabase::families(&local_10,pQVar1,*(undefined4 *)(lVar9 + 0x10));
  pQVar6 = (QString *)FUN_001064e8(&local_10);
  pQVar2 = (QString *)(local_10 + (long)*(int *)((long)local_10 + 0xc) + 2);
  do {
    if (pQVar2 == pQVar6) {
      QAbstractItemModel::endResetModel();
      FUN_001064fc(&local_10);
      return;
    }
    if (((uVar5 & 0xc) == 0) || (((uint)uVar5 & 0xc) == 0xc)) {
LAB_00105d48:
      if (((uVar5 & 0x30) != 0) && (((uint)uVar5 & 0x30) != 0x30)) {
        local_8 = &QArrayData::shared_null;
        uVar4 = QFontDatabase::isFixedPitch(pQVar1,pQVar6);
        FUN_001064a4(&local_8);
        if (((uint)((uVar5 & 0xffffffff) >> 4) & 1) != (uVar4 & 0xff)) goto LAB_00105dc0;
      }
      cVar3 = FUN_00106448(*(undefined8 *)(lVar9 + 0x28));
      if (cVar3 == '\0') {
        uVar8 = *(undefined8 *)pQVar6;
        FUN_001063b4(uVar8);
        puVar7 = (undefined8 *)QListData::append();
        *puVar7 = uVar8;
      }
      else {
        puVar7 = (undefined8 *)FUN_00106574((undefined8 *)(lVar9 + 0x28),0x7fffffff,1);
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = *(undefined8 *)pQVar6;
          FUN_001063b4();
        }
      }
    }
    else {
      local_8 = &QArrayData::shared_null;
      uVar4 = QFontDatabase::isSmoothlyScalable(pQVar1,pQVar6);
      FUN_001064a4(&local_8);
      if (((uint)((uVar5 & 0xffffffff) >> 2) & 1) == (uVar4 & 0xff)) goto LAB_00105d48;
    }
LAB_00105dc0:
    pQVar6 = pQVar6 + 8;
  } while( true );
}

