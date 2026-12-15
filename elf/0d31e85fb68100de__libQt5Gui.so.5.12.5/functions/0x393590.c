// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: QTextureFileReader::supportedFileFormats
// address: 0x393590
// body: available
// range: 0x393590-0x3936d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QTextureFileReader::supportedFileFormats() */

void __thiscall QTextureFileReader::supportedFileFormats(QTextureFileReader *this)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  long *in_x8;
  long lVar5;
  undefined *local_18 [3];
  
  local_18[0] = &DAT_0043bec8;
  local_18[1] = &DAT_0043bee8;
  local_18[2] = &DAT_0043bf08;
  *in_x8 = (long)&QListData::shared_null;
  if (QListData::shared_null._4_4_ < 3) {
    if ((uint)QListData::shared_null < 2) {
      QListData::realloc((int)in_x8);
    }
    else {
      lVar5 = (long)_toStringList;
      uVar2 = QListData::detach((int)in_x8);
      lVar4 = *in_x8;
      FUN_003932a4(lVar4 + 0x10 + (long)*(int *)(lVar4 + 8) * 8,
                   lVar4 + 0x10 + (long)*(int *)(lVar4 + 0xc) * 8,
                   QAbstractItemModel::roleNames + lVar5 * 8);
      cVar1 = FUN_001f3758(uVar2);
      if (cVar1 == '\0') {
        FUN_003932f4(uVar2);
      }
    }
  }
  lVar4 = 0;
  do {
    if (*(uint *)*in_x8 < 2) {
      uVar2 = *(undefined8 *)((long)local_18 + lVar4);
      FUN_001f36c8(uVar2);
      puVar3 = (undefined8 *)QListData::append();
      *puVar3 = uVar2;
    }
    else {
      puVar3 = (undefined8 *)FUN_0020e2e4();
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = *(undefined8 *)((long)local_18 + lVar4);
        FUN_001f36c8();
      }
    }
    lVar4 = lVar4 + 8;
  } while (lVar4 != 0x18);
  FUN_002016dc(local_18 + 2);
  FUN_002016dc(local_18 + 1);
  FUN_002016dc(local_18);
  return;
}

