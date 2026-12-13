// 功能：功能未能确认；可见对 QString::resize、memcpy 的调用。
// rea decompile_all
// name: QTextDocumentPrivate::compressPieceTable
// address: 0x2aafc8
// body: available
// range: 0x2aafc8-0x2ab167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::compressPieceTable() */

void __thiscall QTextDocumentPrivate::compressPieceTable(QTextDocumentPrivate *this)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  void *__dest;
  undefined8 *local_18;
  long *local_10;
  uint local_8;
  
  if ((this[0x90] == (QTextDocumentPrivate)0x0) && (0xc000 < *(uint *)(this + 0x80))) {
    uVar4 = *(uint *)(*(long *)(this + 0x78) + 8);
    if ((uVar4 & 0x7fffffff) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (uVar4 & 0x7fffffff) - 1;
    }
    if ((double)iVar5 * 0.9 <= (double)*(int *)(*(long *)(this + 0x78) + 4)) {
      iVar5 = 0;
      local_18 = &QArrayData::shared_null;
      uVar4 = (uint)(QString *)&local_18;
      QString::resize(uVar4);
      FUN_002903c4((QString *)&local_18);
      __dest = (void *)((long)local_18 + local_18[2]);
      FUN_002aec08(&local_10,this + 0xf8);
      while( true ) {
        if (local_8 == 0) break;
        lVar1 = *local_10 + (ulong)local_8 * 0x20;
        memcpy(__dest,(void *)(*(long *)(this + 0x78) +
                              *(long *)(*(long *)(this + 0x78) + 0x10) +
                              (long)*(int *)(lVar1 + 0x18) * 2),(ulong)*(uint *)(lVar1 + 0x14) << 1)
        ;
        lVar1 = *local_10 + (ulong)local_8 * 0x20;
        *(int *)(lVar1 + 0x18) = iVar5;
        uVar2 = *(uint *)(lVar1 + 0x14);
        iVar5 = iVar5 + uVar2;
        __dest = (void *)((long)__dest + (ulong)uVar2 * 2);
        FUN_002aee1c(&local_10);
      }
      QString::resize(uVar4);
      cVar3 = FUN_001f4c20(local_18);
      if ((cVar3 != '\0') ||
         (*(int *)((long)local_18 + 4) + 1U < (*(uint *)(local_18 + 1) & 0x7fffffff))) {
        QString::reallocData(uVar4,(bool)((char)*(undefined4 *)((long)local_18 + 4) + '\x01'));
      }
      if (*(char *)((long)local_18 + 0xb) < '\0') {
        *(byte *)((long)local_18 + 0xb) = *(byte *)((long)local_18 + 0xb) & 0x7f;
      }
      QString::operator=((QString *)(this + 0x78),(QString *)&local_18);
      *(undefined4 *)(this + 0x80) = 0;
      FUN_001f37ac((QString *)&local_18);
      return;
    }
  }
  return;
}

