// 功能：功能未能确认；可见对 QUrl::scheme、QString::compare 的调用。
// rea decompile_all
// name: QQmlFile::urlToLocalFileOrQrc
// address: 0x310a34
// body: available
// range: 0x310a34-0x310b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlFile::urlToLocalFileOrQrc(QUrl const&) */

void __thiscall QQmlFile::urlToLocalFileOrQrc(QQmlFile *this,QUrl *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *in_x8;
  undefined1 auStack_18 [8];
  long local_10;
  undefined8 uStack_8;
  
  QUrl::scheme();
  FUN_001d5efc(&local_10,&DAT_0038897a);
  iVar1 = QString::compare(auStack_18,local_10,uStack_8,0);
  FUN_001be5ec(auStack_18);
  if (iVar1 == 0) {
    QUrl::authority(&local_10,this,0);
    iVar1 = *(int *)(local_10 + 4);
    FUN_001be5ec(&local_10);
    if (iVar1 == 0) {
      QUrl::path(&local_10,this,0x7f00000);
      QString::QString();
      lVar2 = *in_x8;
      lVar3 = *(long *)(lVar2 + 0x10);
      *(undefined2 *)(lVar2 + lVar3) = 0x3a;
      memcpy((void *)(lVar2 + lVar3 + 2),(void *)(local_10 + *(long *)(local_10 + 0x10)),
             (long)*(int *)(local_10 + 4) << 1);
      FUN_001be5ec(&local_10);
    }
    else {
      *in_x8 = (long)&QArrayData::shared_null;
    }
  }
  else {
    QUrl::toLocalFile();
  }
  return;
}

