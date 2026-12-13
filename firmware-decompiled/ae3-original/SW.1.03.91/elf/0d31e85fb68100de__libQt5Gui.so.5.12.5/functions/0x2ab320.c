// 功能：功能未能确认；函数体调用了 FUN_002a07e4、FUN_00201720。
// rea decompile_all
// name: QTextDocumentPrivate::unite
// address: 0x2ab320
// body: available
// range: 0x2ab320-0x2ab42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::unite(unsigned int) */

undefined8 __thiscall QTextDocumentPrivate::unite(QTextDocumentPrivate *this,uint param_1)

{
  QTextDocumentPrivate *pQVar1;
  long lVar2;
  long lVar3;
  short sVar4;
  uint uVar5;
  
  pQVar1 = this + 0xf8;
  uVar5 = FUN_002a07e4(pQVar1);
  if (uVar5 != 0) {
    lVar2 = *(long *)(this + 0xf8) + (ulong)param_1 * 0x20;
    lVar3 = *(long *)(this + 0xf8) + (ulong)uVar5 * 0x20;
    if ((*(int *)(lVar3 + 0x1c) == *(int *)(lVar2 + 0x1c)) &&
       (*(int *)(lVar2 + 0x18) + *(int *)(lVar2 + 0x14) == *(int *)(lVar3 + 0x18))) {
      sVar4 = FUN_00201720(this + 0x78);
      if ((sVar4 != 0x2029) && (1 < (ushort)(sVar4 + 0x230U))) {
        sVar4 = FUN_00201720(this + 0x78,*(undefined4 *)(lVar3 + 0x18));
        if ((sVar4 != 0x2029) && (1 < (ushort)(sVar4 + 0x230U))) {
          FUN_002aee4c(pQVar1,(ulong)param_1,*(int *)(lVar2 + 0x14) + *(int *)(lVar3 + 0x14),0);
          FUN_002af7e8(pQVar1,(ulong)uVar5);
          return 1;
        }
      }
    }
  }
  return 0;
}

