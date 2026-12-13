// 功能：功能未能确认；可见对 scanString、QChar::isSpace_helper 的调用。
// rea decompile_all
// name: QQmlJS::Lexer::scanToken
// address: 0x1d012c
// body: available
// range: 0x1d012c-0x1d0cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::Lexer::scanToken() */

int __thiscall QQmlJS::Lexer::scanToken(Lexer *this)

{
  Lexer *pLVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  Lexer LVar5;
  ushort uVar6;
  short sVar7;
  bool bVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  Engine *pEVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  QChar *pQVar21;
  ulong local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar11 = *(int *)(this + 0x84);
  if (iVar11 != -1) {
    *(undefined4 *)(this + 0x84) = 0xffffffff;
    return iVar11;
  }
  uVar18 = 0;
  if (*(int *)(this + 0x80) == 0) {
LAB_001d0188:
    iVar11 = scanString(this,uVar18);
    return iVar11;
  }
  this[0x9f] = (Lexer)0x0;
LAB_001d019c:
  do {
    this[0x9c] = (Lexer)0x0;
    while( true ) {
      uVar6 = *(ushort *)(this + 0x58);
      uVar18 = (uint)uVar6;
      if ((uVar6 != 0x20 && 4 < uVar18 - 9) &&
         ((uVar19 = (uint)uVar6, uVar6 < 0x80 ||
          ((uVar6 != 0x85 && uVar19 != 0xa0 &&
           (cVar9 = QChar::isSpace_helper(uVar19), cVar9 == '\0')))))) break;
      cVar9 = isLineTerminator(this);
      if (cVar9 != '\0') {
        if (this[0x9e] != (Lexer)0x0) {
          *(undefined4 *)(this + 0x94) = *(undefined4 *)(this + 0x60);
          *(undefined4 *)(this + 0x98) = *(undefined4 *)(this + 100);
          *(long *)(this + 0x50) = *(long *)(this + 0x40) + -2;
          return 0x3d;
        }
        this[0x9f] = (Lexer)0x1;
        syncProhibitAutomaticSemicolon(this);
      }
      FUN_001d1570(this);
    }
    *(ulong *)(this + 0x50) = *(ulong *)(this + 0x40) - 2;
    *(undefined4 *)(this + 0x94) = *(undefined4 *)(this + 0x60);
    *(undefined4 *)(this + 0x98) = *(undefined4 *)(this + 100);
    if (*(ulong *)(this + 0x48) < *(ulong *)(this + 0x40)) {
      return 0;
    }
    FUN_001d1570(this);
    uVar20 = (uint)uVar6;
    if (0x39 < uVar20) {
      if (uVar20 == 0x5b) {
        return 0x22;
      }
      if (uVar20 < 0x5c) {
        if (uVar6 == 0x3c) {
          if (*(short *)(this + 0x58) == 0x3d) {
            FUN_001d1570(this);
            return 0x23;
          }
          if (*(short *)(this + 0x58) != 0x3c) {
            return 0x25;
          }
          FUN_001d1570(this);
          if (*(short *)(this + 0x58) == 0x3d) {
            FUN_001d1570(this);
            return 0x27;
          }
          return 0x26;
        }
        if (uVar6 < 0x3d) {
          if (uVar20 == 0x3a) {
            return 7;
          }
          bVar8 = uVar20 == 0x3b;
          iVar11 = 0x3d;
        }
        else {
          if (uVar6 == 0x3e) {
            if (*(short *)(this + 0x58) != 0x3e) {
              if (*(short *)(this + 0x58) == 0x3d) {
                FUN_001d1570(this);
                return 0x17;
              }
              return 0x18;
            }
            FUN_001d1570(this);
            if (*(short *)(this + 0x58) == 0x3e) {
              FUN_001d1570(this);
              if (*(short *)(this + 0x58) == 0x3d) {
                FUN_001d1570(this);
                return 0x1c;
              }
              return 0x1b;
            }
            if (*(short *)(this + 0x58) == 0x3d) {
              FUN_001d1570(this);
              return 0x1a;
            }
            return 0x19;
          }
          if (uVar6 < 0x3e) {
            if (*(short *)(this + 0x58) != 0x3d) {
              if (*(short *)(this + 0x58) == 0x3e) {
                FUN_001d1570(this);
                return 0x5d;
              }
              return 0x11;
            }
            FUN_001d1570(this);
            if (*(short *)(this + 0x58) == 0x3d) {
              FUN_001d1570(this);
              return 0x13;
            }
            return 0x12;
          }
          iVar11 = 0x36;
          bVar8 = uVar20 == 0x3f;
        }
      }
      else {
        if (uVar20 == 0x7b) {
          return 0x21;
        }
        if (uVar20 < 0x7c) {
          if (uVar19 == 0x5e) {
            if (*(short *)(this + 0x58) == 0x3d) {
              FUN_001d1570(this);
              return 0x52;
            }
            return 0x51;
          }
          if (uVar6 != 0x60) {
            if (uVar6 == 0x5d) {
              return 0x38;
            }
            goto LAB_001d02a8;
          }
          iVar11 = *(int *)(*(long *)(this + 0x78) + 4);
          uVar19 = *(uint *)(*(long *)(this + 0x78) + 8);
          cVar9 = FUN_001bd1f8();
          uVar4 = *(undefined4 *)(this + 0x80);
          uVar18 = iVar11 + 1;
          lVar13 = *(long *)(this + 0x78);
          uVar19 = uVar19 & 0x7fffffff;
          if ((cVar9 == '\0') && (uVar18 <= uVar19)) {
            lVar16 = *(long *)(lVar13 + 0x10) + (long)*(int *)(lVar13 + 4) * 4;
          }
          else {
            if (uVar19 > uVar18 || uVar18 == uVar19) {
              uVar20 = *(uint *)(lVar13 + 8) & 0x7fffffff;
            }
            else {
              uVar20 = *(int *)(lVar13 + 4) + 1;
            }
            FUN_001c12a0(this + 0x78,*(int *)(lVar13 + 4),uVar20,
                         (ulong)(uVar19 <= uVar18 && uVar18 != uVar19) << 3);
            lVar16 = *(long *)(this + 0x78);
            lVar13 = *(long *)(lVar16 + 0x10) + (long)*(int *)(lVar16 + 4) * 4;
          }
          *(undefined4 *)(lVar16 + lVar13) = uVar4;
          uVar18 = 0x60;
          *(int *)(*(long *)(this + 0x78) + 4) = *(int *)(*(long *)(this + 0x78) + 4) + 1;
          goto LAB_001d0188;
        }
        if (uVar20 == 0x7d) {
          return 0x37;
        }
        if (uVar20 < 0x7d) {
          if (*(short *)(this + 0x58) == 0x7c) {
            FUN_001d1570(this);
            return 0x32;
          }
          if (*(short *)(this + 0x58) == 0x3d) {
            FUN_001d1570(this);
            return 0x31;
          }
          return 0x30;
        }
        iVar11 = 0x4a;
        bVar8 = uVar19 == 0x7e;
      }
      if (bVar8) {
        return iVar11;
      }
      goto LAB_001d02a8;
    }
    if (0x2f < uVar20) {
LAB_001d07ec:
      iVar11 = scanNumber(this,uVar20);
      return iVar11;
    }
    if (uVar6 == 0x29) {
      return 0x3c;
    }
    if (uVar6 < 0x2a) {
      if (uVar6 == 0x25) {
        if (*(short *)(this + 0x58) == 0x3d) {
          FUN_001d1570(this);
          return 0x3a;
        }
        return 0x39;
      }
      if (0x25 < uVar6) {
        if (uVar19 != 0x27) {
          if (0x27 < uVar19) {
            return 0x24;
          }
          if (*(short *)(this + 0x58) == 0x3d) {
            FUN_001d1570(this);
            return 3;
          }
          if (*(short *)(this + 0x58) == 0x26) {
            FUN_001d1570(this);
            return 2;
          }
          return 1;
        }
        goto LAB_001d0188;
      }
      if (uVar19 == 0x21) {
        if (*(short *)(this + 0x58) != 0x3d) {
          return 0x2c;
        }
        FUN_001d1570(this);
        if (*(short *)(this + 0x58) == 0x3d) {
          FUN_001d1570(this);
          return 0x2e;
        }
        return 0x2d;
      }
      if (uVar19 == 0x22) goto LAB_001d0188;
LAB_001d02a8:
      cVar9 = '\0';
      if ((uVar20 & 0xfffffc00) == 0xd800) {
        if ((*(ushort *)(this + 0x58) & 0xfffffc00) == 0xdc00) {
          uVar18 = *(ushort *)(this + 0x58) + 0xfca02400 + uVar20 * 0x400;
          FUN_001d1570(this);
        }
      }
      else if ((uVar20 == 0x5c) && (*(short *)(this + 0x58) == 0x75)) {
        local_10 = local_10 & 0xffffffffffffff00;
        uVar18 = decodeUnicodeEscapeCharacter(this,(bool *)&local_10);
        cVar9 = local_10._0_1_;
        if (local_10._0_1_ == false) {
          return 0x72;
        }
      }
      if ((0x19 < (uVar18 & 0xffffffdf) - 0x41) && (uVar18 != 0x24 && uVar18 != 0x5f)) {
        uVar12 = QChar::category(uVar18);
        if (0x12 < (uint)uVar12) {
          return 0x72;
        }
        if ((1L << (uVar12 & 0x3f) & 0x7c010U) == 0) {
          return 0x72;
        }
      }
      if (cVar9 != '\0') {
        pLVar1 = this + 0x10;
        QString::resize((int)pLVar1);
        uVar19 = uVar18 & 0xffff;
        if (0xffff < uVar18) {
          FUN_001d14ec(pLVar1,(uVar18 >> 10) - 0x2840);
          uVar19 = (uVar18 & 0x3ff) - 0x2400;
        }
        FUN_001d14ec(pLVar1,uVar19);
        this[0x9c] = (Lexer)0x1;
      }
      pLVar1 = this + 0x10;
      break;
    }
    if (uVar20 == 0x2c) {
      return 8;
    }
    if (uVar20 < 0x2d) {
      if (uVar6 == 0x2a) {
        if (*(short *)(this + 0x58) == 0x3d) {
          FUN_001d1570(this);
          return 0x42;
        }
        if (*(short *)(this + 0x58) != 0x2a) {
          return 0x3f;
        }
        FUN_001d1570(this);
        if (*(short *)(this + 0x58) == 0x3d) {
          FUN_001d1570(this);
          return 0x41;
        }
        return 0x40;
      }
      if (uVar6 == 0x2b) {
        if (*(short *)(this + 0x58) == 0x3d) {
          FUN_001d1570(this);
          return 0x34;
        }
        if (*(short *)(this + 0x58) != 0x2b) {
          return 0x33;
        }
        FUN_001d1570(this);
        if ((this[0x9f] == (Lexer)0x0) || (this[0xa1] != (Lexer)0x0)) {
          return 0x35;
        }
        LVar5 = this[0x9d];
        iVar11 = 0x35;
LAB_001d08bc:
        if (LVar5 != (Lexer)0x0) {
          return iVar11;
        }
        if (*(int *)(this + 0x8c) == 0x24) {
          return iVar11;
        }
        *(int *)(this + 0x84) = iVar11;
        return 0x3d;
      }
      goto LAB_001d02a8;
    }
    if (uVar20 == 0x2e) {
      cVar9 = isDecimalDigit(*(ushort *)(this + 0x58));
      if (cVar9 == '\0') {
        if (*(short *)(this + 0x58) != 0x2e) {
          return 0xf;
        }
        FUN_001d1570(this);
        if (*(short *)(this + 0x58) == 0x2e) {
          FUN_001d1570(this);
          return 0x5f;
        }
        *(undefined4 *)(this + 0x5c) = 1;
        QCoreApplication::translate("QQmlParser","Unexpected token \'.\'",(char *)0x0,-1);
        uVar12 = *(ulong *)(this + 0x18);
        *(ulong *)(this + 0x18) = local_10;
        local_10 = uVar12;
        FUN_001be5ec(&local_10);
        return 0x72;
      }
      goto LAB_001d07ec;
    }
    sVar7 = *(short *)(this + 0x58);
    if (uVar20 < 0x2f) {
      if (sVar7 == 0x3d) {
        FUN_001d1570(this);
        return 0x29;
      }
      if (sVar7 != 0x2d) {
        return 0x28;
      }
      FUN_001d1570(this);
      if ((this[0x9f] == (Lexer)0x0) || (this[0xa1] != (Lexer)0x0)) {
        return 0x2a;
      }
      LVar5 = this[0x9d];
      iVar11 = 0x2a;
      goto LAB_001d08bc;
    }
    if (sVar7 == 0x2a) {
      do {
        FUN_001d1570(this);
        while( true ) {
          if (*(ulong *)(this + 0x48) < *(ulong *)(this + 0x40)) goto LAB_001d07c0;
          if (*(short *)(this + 0x58) != 0x2a) break;
          FUN_001d1570(this);
          if (*(short *)(this + 0x58) == 0x2f) {
            FUN_001d1570(this);
            pEVar14 = *(Engine **)this;
            if (pEVar14 == (Engine *)0x0) goto LAB_001d019c;
            iVar3 = *(int *)(this + 0x98);
            iVar11 = *(int *)(this + 0x94);
            iVar17 = (int)(*(long *)(this + 0x40) - *(long *)(this + 0x50) >> 1) + -5;
            iVar15 = (int)(*(long *)(this + 0x50) -
                           (*(long *)(this + 8) + *(long *)(*(long *)(this + 8) + 0x10)) >> 1);
            goto LAB_001d054c;
          }
        }
      } while( true );
    }
    if (sVar7 != 0x2f) {
LAB_001d07c0:
      if (*(short *)(this + 0x58) == 0x3d) {
        FUN_001d1570(this);
        return 0xd;
      }
      return 0xc;
    }
    while ((*(ulong *)(this + 0x40) <= *(ulong *)(this + 0x48) &&
           (cVar9 = isLineTerminator(this), cVar9 == '\0'))) {
      FUN_001d1570(this);
    }
    pEVar14 = *(Engine **)this;
    if (pEVar14 != (Engine *)0x0) {
      iVar3 = *(int *)(this + 0x98);
      iVar17 = (int)(*(long *)(this + 0x40) - *(long *)(this + 0x50) >> 1) + -3;
      iVar15 = (int)(*(long *)(this + 0x50) -
                     (*(long *)(this + 8) + *(long *)(*(long *)(this + 8) + 0x10)) >> 1);
      iVar11 = *(int *)(this + 0x94);
LAB_001d054c:
      Engine::addComment(pEVar14,iVar15 + 2,iVar17,iVar11,iVar3 + 2);
    }
  } while( true );
LAB_001d0390:
  puVar2 = *(ushort **)(this + 0x40);
  if (*(ushort **)(this + 0x48) < puVar2) {
LAB_001d0b28:
    pQVar21 = *(QChar **)(this + 0x50);
    iVar11 = (int)(*(long *)(this + 0x40) - (long)pQVar21 >> 1) + -1;
    *(int *)(this + 0x90) = iVar11;
    if (cVar9 == '\0') {
      cVar10 = qmlMode(this);
      uVar18 = 5;
      if (cVar10 == '\0') {
        uVar18 = 0;
      }
      if (*(int *)(this + 0xa4) != 0) {
        uVar18 = uVar18 | 2;
      }
      if (this[0xa8] != (Lexer)0x0) {
        uVar18 = uVar18 | 4;
      }
      iVar11 = classify(pQVar21,iVar11,uVar18);
    }
    else {
      iVar11 = 0x1d;
    }
    pEVar14 = *(Engine **)this;
    if (pEVar14 != (Engine *)0x0) {
      if (cVar9 == '\0' || iVar11 != 0x1d) {
        QString::midRef((int)pEVar14 + 0x50,
                        (int)((ulong)(*(long *)(this + 0x50) -
                                     (*(long *)(this + 8) + *(long *)(*(long *)(this + 8) + 0x10)))
                             >> 1));
        *(ulong *)(this + 0x20) = local_10;
        *(undefined4 *)(this + 0x28) = local_8;
        *(undefined4 *)(this + 0x2c) = local_4;
      }
      else {
        Engine::newStringRef(pEVar14,(QString *)(this + 0x10));
        iVar11 = 0x1d;
        *(ulong *)(this + 0x20) = local_10;
        *(undefined4 *)(this + 0x28) = local_8;
        *(undefined4 *)(this + 0x2c) = local_4;
      }
    }
    return iVar11;
  }
  uVar6 = *(ushort *)(this + 0x58);
  uVar18 = (uint)uVar6;
  if (((uVar6 & 0xfffffc00) == 0xd800) && ((*puVar2 & 0xfc00) == 0xdc00)) {
    FUN_001d1570(this);
    uVar18 = *(ushort *)(this + 0x58) + 0xfca02400 + (uint)uVar6 * 0x400;
  }
  else if ((uVar6 == 0x5c) && (*puVar2 == 0x75)) {
    if (cVar9 == '\0') {
      QString::resize((int)pLVar1);
      QString::insert((int)pLVar1,(QChar *)0x0,(int)*(undefined8 *)(this + 0x50));
      this[0x9c] = (Lexer)0x1;
    }
    FUN_001d1570(this);
    local_10 = local_10 & 0xffffffffffffff00;
    uVar18 = decodeUnicodeEscapeCharacter(this,(bool *)&local_10);
    cVar9 = local_10._0_1_;
    if (local_10._0_1_ == false) {
      return 0x72;
    }
    cVar10 = FUN_001cd090();
    if (cVar10 == '\0') goto LAB_001d0b28;
    uVar19 = uVar18 & 0xffff;
    if (0xffff < uVar18) {
      FUN_001d14ec(pLVar1,(uVar18 >> 10) - 0x2840);
      uVar19 = (uVar18 & 0x3ff) - 0x2400;
    }
    FUN_001d14ec(pLVar1,uVar19);
    cVar9 = cVar10;
    goto LAB_001d0390;
  }
  cVar10 = FUN_001cd090(uVar18);
  if (cVar10 == '\0') goto LAB_001d0b28;
  if (cVar9 != '\0') {
    uVar19 = uVar18 & 0xffff;
    if (0xffff < uVar18) {
      FUN_001d14ec(pLVar1,(uVar18 >> 10) - 0x2840);
      uVar19 = (uVar18 & 0x3ff) - 0x2400;
    }
    FUN_001d14ec(pLVar1,uVar19);
  }
  FUN_001d1570(this);
  goto LAB_001d0390;
}

