// 功能：功能未能确认；可见对 isHexDigit、QCoreApplication::translate 的调用。
// rea decompile_all
// name: QQmlJS::Lexer::decodeUnicodeEscapeCharacter
// address: 0x1cf530
// body: available
// range: 0x1cf530-0x1cf67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::Lexer::decodeUnicodeEscapeCharacter(bool*) */

uint __thiscall QQmlJS::Lexer::decodeUnicodeEscapeCharacter(Lexer *this,bool *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 local_8;
  
  FUN_001d1570();
  if ((*(ulong *)(this + 0x48) < *(long *)(this + 0x40) + 8U) ||
     (cVar1 = isHexDigit(*(undefined2 *)(this + 0x58)), cVar1 == '\0')) {
    if ((*(ulong *)(this + 0x40) < *(ulong *)(this + 0x48)) && (*(short *)(this + 0x58) == 0x7b)) {
      FUN_001d1570(this);
      cVar1 = isHexDigit(*(undefined2 *)(this + 0x58));
      if (cVar1 != '\0') {
        uVar5 = 0;
        while ((*(ulong *)(this + 0x40) <= *(ulong *)(this + 0x48) &&
               (iVar3 = FUN_001cd03c(*(undefined2 *)(this + 0x58)), -1 < iVar3))) {
          uVar5 = iVar3 + uVar5 * 0x10;
          if (0x10ffff < uVar5) goto LAB_001cf568;
          FUN_001d1570(this);
        }
        if (*(short *)(this + 0x58) == 0x7d) {
          FUN_001d1570(this);
          goto LAB_001cf5f0;
        }
      }
    }
LAB_001cf568:
    *(undefined4 *)(this + 0x5c) = 5;
    QCoreApplication::translate("QQmlParser","Illegal unicode escape sequence",(char *)0x0,-1);
    uVar4 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = local_8;
    uVar5 = 0;
    local_8 = uVar4;
    FUN_001be5ec(&local_8);
    *param_1 = false;
  }
  else {
    iVar3 = 4;
    uVar5 = 0;
    do {
      iVar2 = FUN_001cd03c(*(undefined2 *)(this + 0x58));
      if (iVar2 < 0) goto LAB_001cf568;
      uVar5 = iVar2 + uVar5 * 0x10;
      FUN_001d1570(this);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
LAB_001cf5f0:
    *param_1 = true;
  }
  return uVar5;
}

