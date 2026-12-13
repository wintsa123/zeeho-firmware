// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: QColor::colorNames
// address: 0x2f73b0
// body: available
// range: 0x2f73b0-0x2f74f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QColor::colorNames() */

void __thiscall QColor::colorNames(QColor *this)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  size_t sVar4;
  undefined8 *puVar5;
  long lVar6;
  long *in_x8;
  long lVar7;
  undefined8 local_8;
  
  iVar1 = QListData::shared_null._4_4_;
  *in_x8 = (long)&QListData::shared_null;
  if (iVar1 < 0x94) {
    if ((uint)QListData::shared_null < 2) {
      QListData::realloc((int)in_x8);
    }
    else {
      lVar7 = (long)_toStringList;
      uVar3 = QListData::detach((int)in_x8);
      lVar6 = *in_x8;
      FUN_002f3764(lVar6 + 0x10 + (long)*(int *)(lVar6 + 8) * 8,
                   lVar6 + 0x10 + (long)*(int *)(lVar6 + 0xc) * 8,
                   QAbstractItemModel::roleNames + lVar7 * 8);
      cVar2 = FUN_001f3758(uVar3);
      if (cVar2 == '\0') {
        FUN_002f37b4(uVar3);
      }
    }
  }
  lVar6 = 0;
  do {
    sVar4 = strlen("aliceblue" + lVar6 * 0x1c);
    uVar3 = QString::fromLatin1_helper("aliceblue" + lVar6 * 0x1c,(int)sVar4);
    local_8 = uVar3;
    if (*(uint *)*in_x8 < 2) {
      FUN_001f36c8();
      puVar5 = (undefined8 *)QListData::append();
      *puVar5 = uVar3;
    }
    else {
      puVar5 = (undefined8 *)FUN_001f38e8();
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = local_8;
        FUN_001f36c8();
      }
    }
    lVar6 = lVar6 + 1;
    FUN_001f37ac(&local_8);
  } while (lVar6 != 0x94);
  return;
}

