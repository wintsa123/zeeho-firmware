// 功能：功能未能确认；可见对 qgetenv、QByteArray::isNull 的调用。
// rea decompile_all
// name: QPlatformInputContextFactory::requested
// address: 0x1fd964
// body: available
// range: 0x1fd964-0x1fda47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformInputContextFactory::requested() */

void __thiscall QPlatformInputContextFactory::requested(QPlatformInputContextFactory *this)

{
  QArrayData *pQVar1;
  QArrayData *__s;
  char cVar2;
  uint uVar3;
  size_t sVar4;
  long lVar5;
  undefined8 *in_x8;
  QArrayData *local_8;
  
  qgetenv("QT_IM_MODULE");
  cVar2 = QByteArray::isNull();
  if ((cVar2 == '\0') && (cVar2 = QByteArray::isNull(), cVar2 == '\0')) {
    __s = local_8 + *(long *)(local_8 + 0x10);
    if (__s == (QArrayData *)0x0) {
      uVar3 = 0;
    }
    else {
      lVar5 = 0;
      do {
        uVar3 = (uint)lVar5;
        if (*(uint *)(local_8 + 4) <= uVar3) break;
        pQVar1 = __s + lVar5;
        lVar5 = lVar5 + 1;
      } while (*pQVar1 != (QArrayData)0x0);
    }
    if (__s != (QArrayData *)0x0 && uVar3 == 0xffffffff) {
      sVar4 = strlen((char *)__s);
      uVar3 = (uint)sVar4;
    }
    QString::fromLocal8Bit_helper((char *)__s,uVar3);
  }
  else {
    *in_x8 = &QArrayData::shared_null;
  }
  cVar2 = FUN_001f3758(local_8);
  if (cVar2 == '\0') {
    QArrayData::deallocate(local_8,1,8);
  }
  return;
}

