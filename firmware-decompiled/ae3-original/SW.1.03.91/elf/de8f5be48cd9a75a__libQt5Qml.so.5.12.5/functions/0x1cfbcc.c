// 功能：功能未能确认；可见对 isLineTerminator、qmlMode 的调用。
// rea decompile_all
// name: QQmlJS::Lexer::scanString
// address: 0x1cfbcc
// body: available
// range: 0x1cfbcc-0x1d012b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::Lexer::scanString(QQmlJS::Lexer::ScanStringMode) */

char __thiscall QQmlJS::Lexer::scanString(Lexer *this,uint param_2)

{
  QString *pQVar1;
  ushort uVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  ulong uVar6;
  char *pcVar7;
  undefined2 *puVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  bool local_29;
  QChar *local_28;
  QChar **local_20;
  Lexer *pLStack_18;
  ulong local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  local_28 = (QChar *)(*(long *)(this + 0x40) + -2);
  uVar10 = param_2;
  if (param_2 == 0) {
    uVar10 = 0x60;
  }
  uVar10 = uVar10 & 0xffff;
  this[0xa3] = (Lexer)0x0;
  if (*(long *)this != 0) {
    while (*(ulong *)(this + 0x40) <= *(ulong *)(this + 0x48)) {
      cVar3 = isLineTerminator(this);
      if (cVar3 != '\0') {
        if ((uVar10 != 0x60) && (cVar3 = qmlMode(this), cVar3 == '\0')) {
          pcVar7 = "Stray newline in string literal";
          *(undefined4 *)(this + 0x5c) = 1;
          goto LAB_001cfc6c;
        }
        break;
      }
      uVar2 = *(ushort *)(this + 0x58);
      if ((uVar2 == 0x5c) || ((uVar2 == 0x24 && (uVar10 == 0x60)))) break;
      puVar8 = *(undefined2 **)(this + 0x40);
      if (uVar2 == uVar10) {
        QString::midRef((int)*(undefined8 *)this + 0x50,
                        (int)((ulong)((long)local_28 -
                                     (*(long *)(this + 8) + *(long *)(*(long *)(this + 8) + 0x10)))
                             >> 1));
        *(ulong *)(this + 0x20) = local_10;
        *(undefined4 *)(this + 0x28) = local_8;
        *(undefined4 *)(this + 0x2c) = local_4;
        *(ulong *)(this + 0x30) = local_10;
        *(undefined4 *)(this + 0x38) = local_8;
        *(undefined4 *)(this + 0x3c) = local_4;
        FUN_001d1570(this);
        if (uVar2 == 0x60) {
          uVar4 = FUN_001d16e0(this + 0x78);
          *(undefined4 *)(this + 0x80) = uVar4;
        }
        if (param_2 == 0x60) {
          return 'g';
        }
        if (param_2 == 0) {
          return 'j';
        }
        return 'C';
      }
      *(undefined2 **)(this + 0x40) = puVar8 + 1;
      *(undefined2 *)(this + 0x58) = *puVar8;
      *(int *)(this + 100) = *(int *)(this + 100) + 1;
    }
  }
  lVar9 = *(long *)(this + 0x40);
  *(long *)(this + 0x40) = lVar9 + -2;
  this[0x9c] = (Lexer)0x1;
  pQVar1 = (QString *)(this + 0x10);
  QString::QString((QString *)&local_10,local_28,(int)((ulong)((lVar9 + -2) - (long)local_28) >> 1))
  ;
  uVar6 = *(ulong *)(this + 0x10);
  *(ulong *)(this + 0x10) = local_10;
  local_10 = uVar6;
  FUN_001be5ec((QString *)&local_10);
  local_20 = &local_28;
  pLStack_18 = this;
  FUN_001d1570(this);
LAB_001cfde8:
  do {
    if (*(short **)(this + 0x48) < *(short **)(this + 0x40)) {
      pcVar7 = "Unclosed string at end of line";
      *(undefined4 *)(this + 0x5c) = 3;
LAB_001cfc6c:
      QCoreApplication::translate("QQmlParser",pcVar7,(char *)0x0,-1);
      uVar6 = *(ulong *)(this + 0x18);
      *(ulong *)(this + 0x18) = local_10;
      local_10 = uVar6;
      FUN_001be5ec(&local_10);
      return 'r';
    }
    uVar2 = *(ushort *)(this + 0x58);
    if (uVar2 == uVar10) {
      FUN_001d1570(this);
      if (*(Engine **)this == (Engine *)0x0) {
        if (uVar10 != 0x60) goto LAB_001cfe64;
      }
      else {
        Engine::newStringRef(*(Engine **)this,pQVar1);
        *(ulong *)(this + 0x20) = local_10;
        *(undefined4 *)(this + 0x28) = local_8;
        *(undefined4 *)(this + 0x2c) = local_4;
        if (uVar10 != 0x60) goto LAB_001cfe64;
        FUN_001cd114(&local_20,*(long *)(this + 0x40) + -2);
      }
      uVar4 = FUN_001d16e0(this + 0x78);
      *(undefined4 *)(this + 0x80) = uVar4;
LAB_001cfe64:
      if (param_2 == 0) {
        return 'j';
      }
      if (param_2 == 0x60) {
        return 'g';
      }
      return 'C';
    }
    if ((uVar10 == 0x60) && (uVar2 == 0x24)) {
      if (**(short **)(this + 0x40) == 0x7b) {
        FUN_001d1570(this);
        FUN_001d1570(this);
        *(undefined4 *)(this + 0x80) = 1;
        if (*(Engine **)this != (Engine *)0x0) {
          Engine::newStringRef(*(Engine **)this,pQVar1);
          *(ulong *)(this + 0x20) = local_10;
          *(undefined4 *)(this + 0x28) = local_8;
          *(undefined4 *)(this + 0x2c) = local_4;
          FUN_001cd114(&local_20,*(long *)(this + 0x40) + -4);
        }
        return (param_2 != 0x60) + 'h';
      }
LAB_001d00fc:
      FUN_001d14ec(pQVar1,*(undefined2 *)(this + 0x58));
LAB_001cff68:
      FUN_001d1570(this);
      goto LAB_001cfde8;
    }
    if (uVar2 != 0x5c) goto LAB_001d00fc;
    FUN_001d1570(this);
    if (*(ulong *)(this + 0x48) < *(ulong *)(this + 0x40)) {
      pcVar7 = "End of file reached at escape sequence";
      *(undefined4 *)(this + 0x5c) = 4;
      goto LAB_001cfc6c;
    }
    uVar2 = *(ushort *)(this + 0x58);
    if (uVar2 == 0x62) {
      uVar11 = 8;
      goto LAB_001cff9c;
    }
    uVar11 = (uint)uVar2;
    if (uVar2 < 99) {
      if (uVar2 == 0x27) {
LAB_001cff9c:
        FUN_001d1570(this);
        goto LAB_001d0054;
      }
      if (uVar11 < 0x28) {
        if (uVar2 != 0xd) {
          if (uVar2 == 0x22) goto LAB_001cff9c;
          if (uVar11 != 10) goto LAB_001cff8c;
        }
        goto LAB_001cff68;
      }
      if (0x39 < uVar2) {
        uVar11 = 0x5c;
        if (uVar2 != 0x5c) {
LAB_001cff8c:
          uVar11 = (uint)*(ushort *)(this + 0x58);
        }
        goto LAB_001cff9c;
      }
      if (uVar2 < 0x31) {
        if (uVar2 != 0x30) goto LAB_001cff8c;
        cVar3 = FUN_001d14a8();
        if (cVar3 == '\0') {
          uVar11 = 0;
          FUN_001d1570(this);
          goto LAB_001d0054;
        }
      }
      pcVar7 = "Octal escape sequences are not allowed";
      *(undefined4 *)(this + 0x5c) = 4;
      goto LAB_001cfc6c;
    }
    if (uVar2 == 0x75) {
      local_10 = local_10 & 0xffffffffffffff00;
      uVar5 = decodeUnicodeEscapeCharacter(this,(bool *)&local_10);
      if (local_10._0_1_ == (QString)0x0) {
        return 'r';
      }
      uVar11 = uVar5 & 0xffff;
      if (0xffff < uVar5) {
        FUN_001d14ec(pQVar1,(uVar5 >> 10) - 0x2840);
        uVar11 = (uVar5 & 0x3ff) - 0x2400;
      }
    }
    else {
      if (uVar2 < 0x76) {
        if (uVar2 == 0x6e) {
          uVar11 = 10;
        }
        else if (uVar2 < 0x6f) {
          if (uVar11 != 0x66) goto LAB_001cff8c;
          uVar11 = 0xc;
        }
        else if (uVar2 == 0x72) {
          uVar11 = 0xd;
        }
        else {
          if (uVar2 != 0x74) goto LAB_001cff8c;
          uVar11 = 9;
        }
        goto LAB_001cff9c;
      }
      if (uVar2 != 0x78) {
        if (uVar2 < 0x79) {
          if (uVar11 == 0x76) {
            uVar11 = 0xb;
            goto LAB_001cff9c;
          }
        }
        else if (uVar11 - 0x2028 < 2) goto LAB_001cff68;
        goto LAB_001cff8c;
      }
      local_29 = false;
      uVar11 = decodeHexEscapeCharacter(this,&local_29);
      if (local_29 == false) {
        pcVar7 = "Illegal hexadecimal escape sequence";
        *(undefined4 *)(this + 0x5c) = 9;
        goto LAB_001cfc6c;
      }
    }
LAB_001d0054:
    FUN_001d14ec(pQVar1,uVar11);
  } while( true );
}

