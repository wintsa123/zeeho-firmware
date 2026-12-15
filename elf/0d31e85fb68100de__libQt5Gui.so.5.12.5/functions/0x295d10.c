// 功能：功能未能确认；可见对 QTextEngine::findItem、QTextEngine::attributes 的调用。
// rea decompile_all
// name: QTextLine::layout_helper
// address: 0x295d10
// body: available
// range: 0x295d10-0x2969c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextLine::layout_helper(int) */

void __thiscall QTextLine::layout_helper(QTextLine *this,int param_1)

{
  byte bVar1;
  QTextFormat *pQVar2;
  QScriptItem *pQVar3;
  QTextEngine QVar4;
  byte bVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  long lVar17;
  long *plVar18;
  QScriptItem *pQVar19;
  ulong uVar20;
  int *piVar21;
  QTextEngine *pQVar22;
  long lVar23;
  code *pcVar24;
  int iVar25;
  int iVar26;
  long lVar27;
  double dVar28;
  undefined4 uStack_114;
  int local_108 [4];
  int local_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  long local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_b0;
  uint local_a0;
  undefined1 auStack_9c [24];
  int local_84;
  uint local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined8 local_30;
  int local_28;
  int local_24;
  int iStack_20;
  int local_1c;
  long *local_18;
  long local_10;
  char local_8;
  char local_7;
  
  piVar16 = (int *)FUN_00298310(*(undefined8 *)(this + 8),*(undefined4 *)this);
  uVar14 = piVar16[10];
  piVar16[10] = uVar14 & 0xf0000000;
  piVar16[6] = 0;
  *(byte *)((long)piVar16 + 0x2b) = (byte)((uVar14 & 0xf0000000) >> 0x18) & 0xbf;
  *(undefined2 *)(piVar16 + 9) = 0;
  if ((*(int *)(**(long **)(*(long *)(this + 8) + 0x98) + 4) == 0) ||
     (*(int *)((*(long **)(*(long *)(this + 8) + 0x98))[0xb] + 4) <= piVar16[8])) {
    FUN_00286f88(piVar16);
  }
  else {
    FUN_00297ff4(&local_c8);
    FUN_00297ff4(auStack_9c);
    local_7 = '\x01';
    QVar4 = (*(QTextEngine **)(this + 8))[0x59];
    local_48 = 0;
    bVar5 = (byte)QVar4 & 0xf;
    local_40 = 0;
    local_38 = 0;
    local_28 = 0;
    local_24 = 0;
    iStack_20 = 0;
    local_1c = 0;
    local_8 = ((byte)QVar4 & 0xd) == 0;
    local_18 = (long *)0x0;
    local_10 = 0;
    local_3c = param_1;
    iVar10 = QTextEngine::findItem(*(QTextEngine **)(this + 8),piVar16[8],0);
    QVar4 = (*(QTextEngine **)(this + 8))[0x58];
    lVar17 = QTextEngine::attributes(*(QTextEngine **)(this + 8));
    if (lVar17 != 0) {
      local_38 = piVar16[8];
      iVar26 = 0;
      iVar11 = 0;
      cVar8 = '\0';
      local_10 = *(long *)(*(long *)(*(long *)(this + 8) + 0x98) + 0x18);
      local_34 = 0;
      iVar25 = -1;
      while( true ) {
        iVar13 = iVar10;
        pQVar22 = *(QTextEngine **)(this + 8);
        plVar18 = *(long **)(pQVar22 + 0x98);
        if (*(int *)(*plVar18 + 4) <= iVar13) break;
        local_24 = 0;
        iStack_20 = 0x40;
        if (iVar25 != iVar13) {
          pQVar19 = (QScriptItem *)FUN_0029073c(plVar18,iVar13);
          if (*(short *)(pQVar19 + 8) == 0) {
            QTextEngine::shape(pQVar22,iVar13);
            lVar17 = QTextEngine::attributes(*(QTextEngine **)(this + 8));
            if (lVar17 == 0) {
              return;
            }
            local_10 = *(long *)(*(long *)(*(long *)(this + 8) + 0x98) + 0x18);
          }
          iVar10 = *(int *)pQVar19;
          local_38 = piVar16[8];
          if (piVar16[8] < iVar10) {
            local_38 = iVar10;
          }
          iVar11 = FUN_00295cac(*(long *)(this + 8) + 0x98,iVar13);
          pQVar22 = *(QTextEngine **)(this + 8);
          iVar11 = iVar11 + iVar10;
          FUN_0027689c((QTextFormat *)&local_f8,*(long *)(pQVar22 + 0x98) + 0x20,
                       *(undefined4 *)(pQVar19 + 0x1c),*(undefined2 *)(pQVar19 + 8));
          local_70 = CONCAT44(uStack_f4,local_f8);
          uStack_68 = uStack_f0;
          local_60 = local_e8;
          uStack_58 = uStack_e0;
          local_50 = local_d8;
          local_48 = local_d0;
          plVar18 = (long *)QTextEngine::fontEngine
                                      (pQVar22,pQVar19,(QFixed *)0x0,(QFixed *)0x0,(QFixed *)0x0);
          if (local_18 != plVar18) {
            local_18 = plVar18;
            dVar28 = (double)(**(code **)(*plVar18 + 0x138))();
            local_1c = (int)(dVar28 * 64.0);
            if (0 < local_1c) {
              local_1c = 0;
            }
          }
        }
        lVar27 = *(long *)(this + 8);
        lVar23 = *(long *)(lVar27 + 0x98);
        pQVar19 = (QScriptItem *)FUN_0029073c(lVar23,iVar13);
        local_108[0] = local_c4 + local_c0;
        iVar10 = *(int *)(pQVar19 + 0x10);
        local_f8 = iVar10 + *(int *)(pQVar19 + 0x14);
        pQVar2 = (QTextFormat *)local_108;
        if (local_108[0] < iVar10 + *(int *)(pQVar19 + 0x14)) {
          pQVar2 = (QTextFormat *)&local_f8;
        }
        pQVar3 = (QScriptItem *)&local_c4;
        if (local_c4 < iVar10) {
          pQVar3 = pQVar19 + 0x10;
        }
        local_c0 = *(int *)pQVar2 - *(int *)pQVar3;
        bVar1 = (byte)pQVar19[5] & 0xf;
        iVar25 = iVar13;
        if (bVar1 == 8) {
          local_7 = '\x01';
          local_a0 = local_a0 & 0xf0000000 | local_a0 + 1 & 0xfffffff;
          if (*(long *)(lVar27 + 0x48) != 0) {
            QTextInlineObject::format();
            plVar18 = (long *)QTextDocument::documentLayout
                                        (*(QTextDocument **)
                                          (*(long *)(*(long *)(this + 8) + 0x48) + 8));
            pcVar24 = *(code **)(*plVar18 + 0xa0);
            iVar10 = QTextBlock::position((QTextBlock *)(*(long *)(this + 8) + 0x48));
            (*pcVar24)(plVar18,CONCAT44(uStack_114,iVar13),lVar27,iVar10 + *(int *)pQVar19,
                       (QTextFormat *)local_108);
            QTextFormat::toCharFormat();
            iVar10 = QTextFormat::intProperty((QTextFormat *)&local_f8,0x2021);
            QTextFormat::~QTextFormat((QTextFormat *)&local_f8);
            if (1 < iVar10 - 4U) {
              if (local_c4 < *(int *)(pQVar19 + 0x10)) {
                local_c4 = *(int *)(pQVar19 + 0x10);
              }
              if (local_c8 < *(int *)(pQVar19 + 0xc)) {
                local_c8 = *(int *)(pQVar19 + 0xc);
              }
            }
            QTextFormat::~QTextFormat((QTextFormat *)local_108);
          }
          iVar10 = iVar13 + 1;
          if (iVar26 < *(int *)(pQVar19 + 0x10) + *(int *)(pQVar19 + 0xc)) {
            iVar26 = *(int *)(pQVar19 + 0x10) + *(int *)(pQVar19 + 0xc);
          }
          local_b0 = local_b0 + *(int *)(pQVar19 + 0x18);
          local_40 = local_40 + 1;
          cVar8 = FUN_00292a2c(&local_c8,piVar16);
          if (cVar8 != '\0') goto LAB_002961a8;
          cVar8 = '\x01';
        }
        else {
          if (local_c4 < iVar10) {
            local_c4 = *(int *)(pQVar19 + 0x10);
          }
          if (local_c8 < *(int *)(pQVar19 + 0xc)) {
            local_c8 = *(int *)(pQVar19 + 0xc);
          }
          if (bVar1 == 7) {
            if (((byte)QVar4 & 0x8f) != 0) {
              local_7 = '\x01';
              cVar7 = FUN_00292a2c(&local_c8,piVar16);
              if (cVar7 == '\0') {
                iVar10 = QTextEngine::calculateTabWidth
                                   (*(QTextEngine **)(this + 8),iVar13,
                                    piVar16[3] + piVar16[6] + local_b0 + local_84);
                lVar17 = QTextEngine::attributes(*(QTextEngine **)(this + 8));
                if (lVar17 == 0) {
                  return;
                }
                pQVar22 = *(QTextEngine **)(this + 8);
                lVar23 = *(long *)(pQVar22 + 0x98);
                local_10 = *(long *)(lVar23 + 0x18);
                FUN_0027689c((QTextFormat *)&local_f8,lVar23 + 0x20,*(undefined4 *)(pQVar19 + 0x1c),
                             *(undefined2 *)(pQVar19 + 8));
                local_70 = CONCAT44(uStack_f4,local_f8);
                uStack_68 = uStack_f0;
                local_60 = local_e8;
                uStack_58 = uStack_e0;
                local_50 = local_d8;
                local_48 = local_d0;
                local_84 = local_84 + iVar10;
                local_74 = local_74 & 0xf0000000 | local_74 + 1 & 0xfffffff;
                plVar18 = (long *)QTextEngine::fontEngine
                                            (pQVar22,pQVar19,(QFixed *)0x0,(QFixed *)0x0,
                                             (QFixed *)0x0);
                iVar12 = (**(code **)(*plVar18 + 0x110))();
                if (iVar12 == 0) {
                  iVar10 = 0x7fffffff;
                }
                else {
                  lVar23 = (long)iVar10;
                  lVar27 = (long)iVar12;
                  if (lVar23 < 0) {
                    if (lVar27 < 0) {
                      bVar6 = true;
                      lVar23 = -lVar23;
                      goto LAB_00296168;
                    }
                    iVar10 = 0;
                    if (lVar27 != 0) {
                      iVar10 = (int)((lVar23 * -0x40 + (lVar27 >> 1)) / lVar27);
                    }
LAB_00296180:
                    iVar10 = -iVar10;
                  }
                  else {
                    bVar6 = false;
                    if (lVar27 < 0) {
LAB_00296168:
                      uVar20 = -lVar27;
                      iVar10 = 0;
                      if (uVar20 != 0) {
                        iVar10 = (int)((ulong)(((long)uVar20 >> 1) + lVar23 * 0x40) / uVar20);
                      }
                      if (!bVar6) goto LAB_00296180;
                    }
                    else {
                      iVar10 = 0;
                      if (lVar27 != 0) {
                        iVar10 = (int)((lVar23 * 0x40 + (lVar27 >> 1)) / lVar27);
                      }
                    }
                  }
                }
                local_40 = local_40 + (iVar10 + 0x20 >> 6);
                cVar7 = FUN_00292a2c(&local_c8,piVar16);
                iVar10 = iVar13 + 1;
                if (cVar7 == '\0') goto LAB_00296480;
              }
              goto LAB_002961a8;
            }
          }
          else if (bVar1 == 4) {
            local_7 = '\x01';
            if (((piVar16[10] & 0xfffffffU) == 0) && ((local_a0 & 0xfffffff) == 0)) {
              FUN_00286f88(piVar16,lVar27);
            }
            if ((*(uint *)(*(long *)(this + 8) + 0x60) >> 1 & 1) == 0) {
              local_a0 = local_a0 & 0xf0000000 | local_a0 + 1 & 0xfffffff;
              if (local_34 != 0) {
                FUN_00291d38(&iStack_20,local_30);
              }
            }
            else {
              cVar7 = FUN_00292a2c(&local_c8,piVar16);
              if (cVar7 != '\0') goto LAB_002961a8;
              FUN_00291ca0(&local_38,iVar11,&local_c8,&local_40,pQVar19 + 8,local_10,&local_70);
            }
            FUN_00298038(piVar16,&local_c8);
            goto LAB_002961a8;
          }
          if ((*(byte *)(lVar17 + local_38) >> 4 & 1) == 0) {
LAB_002964a8:
            local_7 = '\0';
            FUN_00292084(&local_c8);
            while( true ) {
              FUN_00291ca0(&local_38,iVar11,&local_c8,&local_40,pQVar19 + 8,local_10,&local_70);
              if ((local_38 < *(int *)(*(long *)(*(long *)(*(long *)(this + 8) + 0x98) + 0x58) + 4))
                 && ((*(byte *)(lVar17 + local_38) >> 4 & 1) != 0)) {
                uVar14 = FUN_00201720(*(long *)(*(long *)(this + 8) + 0x98) + 0x58);
                iVar10 = QChar::decompositionTag(uVar14 & 0xffff);
                bVar6 = iVar10 != 3;
              }
              else {
                bVar6 = false;
              }
              if (*(int *)(*(long *)(*(long *)(*(long *)(this + 8) + 0x98) + 0x58) + 4) <= local_38)
              break;
              if (bVar6) goto LAB_0029656c;
              if ((*(byte *)(lVar17 + local_38) >> 3 & 1) != 0) break;
              if (((bVar5 == 3) && ((*(byte *)(lVar17 + local_38) & 1) != 0)) ||
                 (iVar11 <= local_38)) goto LAB_0029656c;
            }
            bVar6 = true;
LAB_0029656c:
            if (local_28 <= local_b0) {
              local_28 = local_b0;
            }
            if (((0 < local_38) && (local_38 < iVar11)) &&
               (((*(byte *)(lVar17 + local_38) >> 3 & 1) != 0 &&
                (sVar9 = FUN_00201720(*(long *)(*(long *)(this + 8) + 0x98) + 0x58,local_38 + -1),
                sVar9 == 0xad)))) {
              if ((piVar16[10] & 0xfffffffU) == 0) {
                if (bVar5 == 3) {
                  local_b0 = local_b0 +
                             *(int *)(local_60 +
                                     (ulong)*(ushort *)(local_10 + (long)local_38 * 2 + -2) * 4);
                }
              }
              else {
                local_24 = *(int *)(local_60 +
                                   (ulong)*(ushort *)(local_10 + (long)local_38 * 2 + -2) * 4);
              }
            }
            iVar10 = iStack_20;
            if (bVar6 || bVar5 == 3) {
              iVar12 = FUN_002929d8(&local_c8,piVar16);
              iVar15 = FUN_0029812c(&local_1c);
              if (piVar16[5] < iVar12 + iVar15) {
                FUN_00291d84(&local_c8);
              }
              cVar7 = FUN_00292a2c(&local_c8,piVar16);
              if (cVar7 != '\0') {
                if (iVar10 == 0x40) {
                  if (local_34 != 0) {
                    FUN_00291d38(&iStack_20,local_30);
                  }
                }
                else {
                  iStack_20 = iVar10;
                }
                if (bVar5 != 3) {
                  piVar16[6] = piVar16[6] + local_24;
                }
                goto LAB_002961a8;
              }
            }
            FUN_00292084(&local_c8);
          }
          else {
            uVar14 = FUN_00201720(lVar23 + 0x58);
            iVar10 = QChar::decompositionTag(uVar14 & 0xffff);
            if (iVar10 == 3) goto LAB_002964a8;
            local_7 = '\x01';
            while ((local_38 < iVar11 && ((*(byte *)(lVar17 + local_38) >> 4 & 1) != 0))) {
              uVar14 = FUN_00201720(*(long *)(*(long *)(this + 8) + 0x98) + 0x58);
              iVar10 = QChar::decompositionTag(uVar14 & 0xffff);
              if (iVar10 == 3) break;
              FUN_00291ca0(&local_38,iVar11,auStack_9c,&local_40,pQVar19 + 8,local_10,&local_70);
            }
            if ((local_8 == '\0') && (piVar16[5] < local_84)) {
              local_84 = piVar16[5];
              goto LAB_002961a8;
            }
          }
          iVar10 = iVar13;
        }
LAB_00296480:
        if (local_38 == iVar11) {
          iVar10 = iVar13 + 1;
        }
      }
      FUN_00292a2c(&local_c8,piVar16);
LAB_002961a8:
      piVar16[7] = piVar16[6];
      if ((iStack_20 == 0x40) && (local_7 == '\0')) {
        FUN_00291d84(&local_c8);
      }
      if (iStack_20 == 0x40) {
        iVar10 = 0;
      }
      else {
        iVar10 = FUN_0029812c(&iStack_20);
      }
      piVar16[6] = piVar16[6] + iVar10;
      if ((piVar16[10] & 0xfffffffU) == 0) {
        FUN_00298038(piVar16,&local_c8);
      }
      if ((cVar8 != '\0') && (pQVar22 = *(QTextEngine **)(this + 8), *(long *)(pQVar22 + 0x48) != 0)
         ) {
        iVar10 = piVar16[1];
        if (iVar10 + *piVar16 < iVar26) {
          iVar10 = ((iVar26 - iVar10) - *piVar16) / 2 + iVar10;
          *piVar16 = iVar26 - iVar10;
          piVar16[1] = iVar10;
        }
        iVar10 = QTextEngine::findItem(pQVar22,piVar16[8],0);
        iVar11 = QTextEngine::findItem
                           (*(QTextEngine **)(this + 8),
                            (int)((long)((ulong)(uint)piVar16[10] << 0x24) >> 0x24) + piVar16[8],0);
        if (iVar11 < 0) {
          iVar11 = *(int *)(**(long **)(*(long *)(this + 8) + 0x98) + 4);
        }
        for (; iVar10 < iVar11; iVar10 = iVar10 + 1) {
          lVar17 = FUN_00290b74(*(undefined8 *)(*(long *)(this + 8) + 0x98),iVar10);
          if ((*(byte *)(lVar17 + 5) & 0xf) == 8) {
            QTextInlineObject::format();
            QTextFormat::toCharFormat();
            iVar13 = QTextFormat::intProperty((QTextFormat *)&local_f8,0x2021);
            QTextFormat::~QTextFormat((QTextFormat *)&local_f8);
            QTextFormat::~QTextFormat((QTextFormat *)local_108);
            iVar26 = *(int *)(lVar17 + 0x10) + *(int *)(lVar17 + 0xc);
            if (iVar13 == 4) {
              *(int *)(lVar17 + 0x10) = piVar16[1];
              *(int *)(lVar17 + 0xc) = iVar26 - piVar16[1];
            }
            else if (iVar13 == 5) {
              *(int *)(lVar17 + 0xc) = *piVar16;
              *(int *)(lVar17 + 0x10) = iVar26 - *piVar16;
            }
          }
        }
      }
      lVar17 = *(long *)(this + 8);
      piVar21 = (int *)(lVar17 + 0x78);
      if (local_8 == '\0') {
        if (*(int *)(lVar17 + 0x78) < local_28) {
          piVar21 = &local_28;
        }
        *(int *)(lVar17 + 0x78) = *piVar21;
        *(int *)(lVar17 + 0x7c) = *(int *)(lVar17 + 0x7c) + piVar16[6];
      }
      else {
        if (*(int *)(lVar17 + 0x78) < piVar16[6]) {
          piVar21 = piVar16 + 6;
        }
        *(int *)(lVar17 + 0x78) = *piVar21;
        if (*(int *)(lVar17 + 0x7c) < piVar16[6]) {
          *(int *)(lVar17 + 0x7c) = piVar16[6];
        }
      }
      if ((0 < piVar16[6]) && (iVar25 < *(int *)(**(long **)(lVar17 + 0x98) + 4))) {
        *(int *)(lVar17 + 0x7c) = *(int *)(lVar17 + 0x7c) + local_84;
      }
      if (*(int *)(lVar17 + 0x60) < 0) {
        piVar16[6] = piVar16[6] + local_84;
      }
      if ((local_74 & 0xfffffff) != 0) {
        *(short *)(piVar16 + 9) = (short)local_74;
        *(byte *)((long)piVar16 + 0x2b) = *(byte *)((long)piVar16 + 0x2b) | 0x40;
      }
      *(byte *)((long)piVar16 + 0x2b) = *(byte *)((long)piVar16 + 0x2b) & 0xcf;
      if ((*(byte *)(lVar17 + 0x59) & 0xf) == 4) {
        if (local_3c == 0x7fffffff) {
          if (piVar16[6] <= piVar16[5]) {
            return;
          }
        }
        else if (local_40 <= local_3c) {
          return;
        }
        *(byte *)(lVar17 + 0x59) = *(byte *)(lVar17 + 0x59) & 0xf0 | 3;
        piVar16[6] = 0;
        piVar16[10] = piVar16[10] & 0xf0000000;
        layout_helper(this,local_3c);
        *(byte *)(*(long *)(this + 8) + 0x59) = *(byte *)(*(long *)(this + 8) + 0x59) & 0xf0 | 4;
      }
    }
  }
  return;
}

