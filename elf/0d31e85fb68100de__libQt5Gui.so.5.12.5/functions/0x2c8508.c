// 功能：功能未能确认；可见对 QByteArray::QByteArray、QListData::append 的调用。
// rea decompile_all
// name: QTextDocumentWriter::supportedDocumentFormats
// address: 0x2c8508
// body: available
// range: 0x2c8508-0x2c8667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentWriter::supportedDocumentFormats() */

void __thiscall QTextDocumentWriter::supportedDocumentFormats(QTextDocumentWriter *this)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long *in_x8;
  long lVar4;
  int iVar5;
  long local_10;
  long local_8;
  
  *in_x8 = (long)&QListData::shared_null;
  QByteArray::QByteArray((QByteArray *)&local_8,"plaintext",-1);
  if (*(uint *)*in_x8 < 2) {
    FUN_001f36c8(local_8);
    puVar2 = (undefined8 *)QListData::append();
    *puVar2 = local_8;
  }
  else {
    puVar2 = (undefined8 *)FUN_0020e2e4();
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = local_8;
      FUN_001f36c8();
    }
  }
  FUN_002016dc((QByteArray *)&local_8);
  FUN_00248e90();
  lVar3 = FUN_001f3330();
  FUN_00248e90();
  lVar1 = *in_x8 + 0x10 + (long)*(int *)(*in_x8 + 0xc) * 8;
  if (lVar3 != lVar1) {
    iVar5 = (int)(lVar1 - lVar3 >> 3);
    local_10 = lVar3;
    local_8 = lVar1;
    FUN_002c82d0(&local_10,(QByteArray *)&local_8,(0x1f - (int)LZCOUNT(iVar5)) * 2);
    if (iVar5 < 0x11) {
      local_10 = lVar3;
      local_8 = lVar1;
      FUN_00249110(&local_10,(QByteArray *)&local_8,0);
    }
    else {
      lVar4 = lVar3 + 0x80;
      local_10 = lVar3;
      local_8 = lVar4;
      FUN_00249110(&local_10,(QByteArray *)&local_8,0);
      for (; lVar1 != lVar4; lVar4 = lVar4 + 8) {
        local_8 = lVar4;
        FUN_002c7ed0((QByteArray *)&local_8);
      }
    }
  }
  return;
}

