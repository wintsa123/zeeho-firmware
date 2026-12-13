// 功能：QTextCursor：删除 PreviousChar。
// rea decompile_all
// name: QTextCursor::deletePreviousChar
// address: 0x2c19e4
// body: available
// range: 0x2c19e4-0x2c1c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursor::deletePreviousChar() */

void __thiscall QTextCursor::deletePreviousChar(QTextCursor *this)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_18;
  long *local_10;
  uint local_8;
  
  if (*(long *)this == 0) {
    return;
  }
  FUN_002c22dc();
  if (*(long *)(*(long *)this + 8) != 0) {
    FUN_002c22dc(this);
    iVar2 = *(int *)(*(long *)this + 0x18);
    FUN_002c22dc(this);
    if (iVar2 == *(int *)(*(long *)this + 0x1c)) {
      FUN_002c22dc();
      if (0 < *(int *)(*(long *)this + 0x1c)) {
        FUN_002c22dc(this);
        uVar4 = *(undefined8 *)this;
        FUN_002c22dc(this);
        cVar1 = QTextCursorPrivate::canDelete((int)uVar4);
        if (cVar1 != '\0') {
          FUN_002c22dc(this);
          *(int *)(*(long *)this + 0x1c) = *(int *)(*(long *)this + 0x1c) + -1;
          FUN_002c22dc(this);
          uVar4 = *(undefined8 *)(*(long *)this + 8);
          FUN_002c22dc(this);
          FUN_002a0458(&local_10,uVar4,*(undefined4 *)(*(long *)this + 0x1c));
          lVar5 = *local_10 + (ulong)local_8 * 0x20;
          iVar2 = FUN_002a05a0(local_10,(ulong)local_8,0);
          FUN_002c22dc(this);
          local_18 = *(undefined8 *)(*(long *)(*(long *)this + 8) + 0x78);
          FUN_001f36c8();
          FUN_002c22dc(this);
          uVar3 = FUN_00201720(&local_18,
                               (*(int *)(*(long *)this + 0x1c) - iVar2) + *(int *)(lVar5 + 0x18));
          FUN_001f37ac(&local_18);
          FUN_002c22dc(this);
          if ((iVar2 < *(int *)(*(long *)this + 0x1c)) && ((uVar3 & 0xfc00) == 0xdc00)) {
            FUN_002c22dc(this);
            local_18 = *(undefined8 *)(*(long *)(*(long *)this + 8) + 0x78);
            FUN_001f36c8();
            FUN_002c22dc(this);
            uVar3 = FUN_00201720(&local_18,
                                 ((*(int *)(*(long *)this + 0x1c) + -1) - iVar2) +
                                 *(int *)(lVar5 + 0x18));
            FUN_001f37ac(&local_18);
            if ((uVar3 & 0xfc00) == 0xd800) {
              FUN_002c22dc(this);
              *(int *)(*(long *)this + 0x1c) = *(int *)(*(long *)this + 0x1c) + -1;
            }
          }
          FUN_002c22dc(this);
          lVar5 = *(long *)this;
          FUN_002c22dc(this);
          *(undefined4 *)(*(long *)this + 0x20) = *(undefined4 *)(lVar5 + 0x1c);
          FUN_002c22dc(this);
          QTextCursorPrivate::remove(*(QTextCursorPrivate **)this);
          FUN_002c22dc(this);
          QTextCursorPrivate::setX(*(QTextCursorPrivate **)this);
        }
      }
    }
    else {
      removeSelectedText(this);
    }
  }
  return;
}

