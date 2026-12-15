// 功能：功能未能确认；可见对 QString::resize、isLineTerminator 的调用。
// rea decompile_all
// name: QQmlJS::Lexer::scanRegExp
// address: 0x1cf0d0
// body: available
// range: 0x1cf0d0-0x1cf3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::Lexer::scanRegExp(QQmlJS::Lexer::RegExpBodyPrefix) */

undefined1 __thiscall QQmlJS::Lexer::scanRegExp(Lexer *this,int param_2)

{
  Lexer *pLVar1;
  uint uVar2;
  char cVar3;
  undefined8 uVar4;
  short sVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 uStack_10;
  undefined8 local_8;
  
  pLVar1 = this + 0x10;
  QString::resize((int)pLVar1);
  *(undefined4 *)(this + 0x88) = 0;
  this[0x9c] = (Lexer)0x1;
  if (param_2 == 1) {
    FUN_001d14ec(pLVar1,0x3d);
  }
  do {
    sVar5 = *(short *)(this + 0x58);
    if (sVar5 == 0x5b) {
      while( true ) {
        FUN_001d14ec(pLVar1,sVar5);
        FUN_001d1570(this);
        if (*(ulong *)(this + 0x48) < *(ulong *)(this + 0x40)) break;
        cVar3 = isLineTerminator(this);
        if ((cVar3 != '\0') || (sVar5 = *(short *)(this + 0x58), sVar5 == 0x5d)) break;
        if (sVar5 == 0x5c) {
          FUN_001d14ec(pLVar1);
          FUN_001d1570(this);
          if ((*(ulong *)(this + 0x48) < *(ulong *)(this + 0x40)) ||
             (cVar3 = isLineTerminator(this), cVar3 != '\0')) {
            QCoreApplication::translate
                      ("QQmlParser","Unterminated regular expression backslash sequence",(char *)0x0
                       ,-1);
            uVar4 = *(undefined8 *)(this + 0x18);
            *(undefined8 *)(this + 0x18) = local_8;
            local_8 = uVar4;
            FUN_001be5ec(&local_8);
            return 0;
          }
          sVar5 = *(short *)(this + 0x58);
        }
      }
      sVar5 = *(short *)(this + 0x58);
      if (sVar5 != 0x5d) goto code_r0x001cf36c;
    }
    else {
      if (sVar5 == 0x5c) {
        FUN_001d14ec(pLVar1);
        FUN_001d1570(this);
        if ((*(ulong *)(this + 0x48) < *(ulong *)(this + 0x40)) ||
           (cVar3 = isLineTerminator(this), cVar3 != '\0')) {
          pcVar6 = "Unterminated regular expression backslash sequence";
          goto LAB_001cf264;
        }
      }
      else {
        if (sVar5 == 0x2f) {
          FUN_001d1570(this);
          *(undefined4 *)(this + 0x88) = 0;
          break;
        }
        if ((*(ulong *)(this + 0x48) < *(ulong *)(this + 0x40)) ||
           (cVar3 = isLineTerminator(this), cVar3 != '\0')) {
          pcVar6 = "Unterminated regular expression literal";
          goto LAB_001cf264;
        }
      }
      sVar5 = *(short *)(this + 0x58);
    }
    FUN_001d14ec(pLVar1,sVar5);
    FUN_001d1570(this);
  } while( true );
LAB_001cf148:
  cVar3 = isIdentLetter(*(undefined2 *)(this + 0x58));
  if (cVar3 == '\0') {
    *(int *)(this + 0x90) = (int)(*(long *)(this + 0x40) - *(long *)(this + 0x50) >> 1) + -1;
    return 1;
  }
  uVar2 = *(ushort *)(this + 0x58) - 0x67 & 0xffff;
  if (0x12 < uVar2) {
LAB_001cf184:
    puVar7 = &uStack_10;
    QCoreApplication::translate
              ("QQmlParser","Invalid regular expression flag \'%0\'",(char *)0x0,-1);
    QString::arg(&local_8,puVar7,*(undefined2 *)(this + 0x58),0,0x20);
    uVar4 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = local_8;
    local_8 = uVar4;
    FUN_001be5ec(&local_8);
    goto LAB_001cf1dc;
  }
  cVar3 = (&DAT_003837c8)[uVar2];
  if (((int)cVar3 == 0) || ((*(uint *)(this + 0x88) & (int)cVar3) != 0)) goto LAB_001cf184;
  *(uint *)(this + 0x88) = *(uint *)(this + 0x88) | (int)cVar3;
  FUN_001d1570(this);
  goto LAB_001cf148;
code_r0x001cf36c:
  pcVar6 = "Unterminated regular expression class";
LAB_001cf264:
  QCoreApplication::translate("QQmlParser",pcVar6,(char *)0x0,-1);
  puVar7 = &local_8;
  uVar4 = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(this + 0x18) = local_8;
  local_8 = uVar4;
LAB_001cf1dc:
  FUN_001be5ec(puVar7);
  return 0;
}

