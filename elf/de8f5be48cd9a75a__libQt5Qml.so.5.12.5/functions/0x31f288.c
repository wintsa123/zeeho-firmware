// 功能：功能未能确认；可见对 hasError、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: QQmlDirParser::parse
// address: 0x31f288
// body: available
// range: 0x31f288-0x31fba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDirParser::parse(QString const&) */

void __thiscall QQmlDirParser::parse(QQmlDirParser *this,QString *param_1)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  short *psVar4;
  char cVar5;
  char *pcVar6;
  short *psVar7;
  QQmlDirParser *this_00;
  undefined8 uVar8;
  QString *pQVar9;
  char **ppcVar10;
  short *psVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  long lVar14;
  ushort uVar15;
  int iVar16;
  undefined4 local_60;
  undefined4 uStack_5c;
  short *local_58;
  undefined8 *local_50;
  undefined8 uStack_48;
  char *local_40;
  char *local_38;
  char *local_30;
  char *pcStack_28;
  char *local_20;
  char *local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  
  FUN_0031ff08();
  local_20 = *(char **)(this + 0x28);
  *(undefined8 **)(this + 0x28) = &QListData::shared_null;
  local_40 = (char *)&QListData::shared_null;
  FUN_00309be8((QString *)&local_20);
  FUN_00309be8((QString *)&local_40);
  local_20 = *(char **)(this + 0x10);
  *(undefined8 **)(this + 0x10) = &QHashData::shared_null;
  local_40 = (char *)&QHashData::shared_null;
  FUN_00309af4((QString *)&local_20);
  FUN_00309af4((QString *)&local_40);
  local_20 = *(char **)(this + 0x20);
  *(undefined8 **)(this + 0x20) = &QListData::shared_null;
  local_40 = (char *)&QListData::shared_null;
  FUN_002edb78((QString *)&local_20);
  FUN_002edb78((QString *)&local_40);
  this[0x30] = (QQmlDirParser)0x0;
  pcVar6 = *(char **)(this + 0x38);
  if (pcVar6 != (char *)&QArrayData::shared_null) {
    *(undefined8 **)(this + 0x38) = &QArrayData::shared_null;
    local_20 = pcVar6;
    FUN_001be5ec((QString *)&local_20);
  }
  bVar3 = true;
  uVar15 = 0;
  local_58 = (short *)(*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10));
LAB_0031f3a0:
  do {
    psVar7 = local_58;
    if (*local_58 == 0) {
LAB_0031fb80:
      hasError(this);
      return;
    }
    uVar15 = uVar15 + 1;
    FUN_0031ea94(&local_58);
    if (*local_58 != 10) {
      if (*local_58 != 0) {
        lVar14 = 0;
        local_40 = (char *)&QArrayData::shared_null;
        local_38 = local_40;
        local_30 = local_40;
        pcStack_28 = local_40;
        do {
          psVar4 = local_58;
          iVar16 = (int)lVar14;
          if (*local_58 == 0x23) {
            bVar2 = false;
            psVar7 = local_58;
            goto LAB_0031f4c4;
          }
          bVar2 = false;
          psVar11 = local_58;
          while( true ) {
            sVar1 = *psVar11;
            cVar5 = FUN_0024c1c8(sVar1);
            if ((cVar5 != '\0') || (sVar1 == 0)) break;
            bVar2 = true;
            psVar11 = psVar11 + 1;
          }
          if (bVar2) {
            local_58 = psVar11;
          }
          if (lVar14 == 4) {
            FUN_001d5efc((QString *)&local_20,"unexpected token");
            local_50 = (undefined8 *)QString::fromLatin1_helper(local_18,(int)local_20);
            reportError(this,uVar15,(ushort)((ulong)((long)psVar4 - (long)psVar7) >> 1),
                        (QString *)&local_50);
            FUN_001be5ec((QString *)&local_50);
            bVar2 = false;
            psVar7 = local_58;
            goto LAB_0031f568;
          }
          iVar16 = iVar16 + 1;
          QString::mid((int)param_1,
                       (int)((ulong)((long)psVar4 -
                                    (*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10))) >> 1));
          pcVar6 = *(char **)((QString *)&local_40 + lVar14 * 8);
          *(char **)((QString *)&local_40 + lVar14 * 8) = local_20;
          local_20 = pcVar6;
          FUN_001be5ec((QString *)&local_20);
          FUN_0031ea94(&local_58);
          if (*local_58 == 10) goto LAB_0031f4dc;
          lVar14 = lVar14 + 1;
        } while (*local_58 != 0);
        bVar2 = false;
        goto LAB_0031f588;
      }
      goto LAB_0031fb80;
    }
    local_58 = local_58 + 1;
  } while( true );
LAB_0031f4c4:
  if (*psVar7 == 10) goto code_r0x0031f4d4;
  if (*psVar7 == 0) {
    if (bVar2) {
      local_58 = psVar7;
    }
    goto LAB_0031f4dc;
  }
  bVar2 = true;
  psVar7 = psVar7 + 1;
  goto LAB_0031f4c4;
code_r0x0031f4d4:
  if (bVar2) {
    local_58 = psVar7;
  }
LAB_0031f4dc:
  bVar2 = false;
  goto LAB_0031f588;
LAB_0031f568:
  if (*psVar7 == 10) goto code_r0x0031f578;
  if (*psVar7 == 0) {
    if (bVar2) {
      local_58 = psVar7;
    }
    goto LAB_0031f580;
  }
  bVar2 = true;
  psVar7 = psVar7 + 1;
  goto LAB_0031f568;
code_r0x0031f578:
  if (bVar2) {
    local_58 = psVar7;
  }
LAB_0031f580:
  iVar16 = 4;
  bVar2 = true;
LAB_0031f588:
  if (*local_58 != 0) {
    local_58 = local_58 + 1;
  }
  if (bVar2) {
    local_20 = &DAT_0039a858;
LAB_0031f5a4:
    reportError(this,uVar15,0,(QString *)&local_20);
    pQVar9 = (QString *)&local_20;
  }
  else {
    if (iVar16 == 0) goto LAB_0031f65c;
    FUN_001d5efc((QString *)&local_20,"module");
    cVar5 = QString::operator==((QString *)&local_40,local_20,local_18);
    if (cVar5 == '\0') {
      FUN_001d5efc((QString *)&local_20,"plugin");
      cVar5 = QString::operator==((QString *)&local_40,local_20,local_18);
      if (cVar5 != '\0') {
        if (iVar16 - 2U < 2) {
          local_20 = local_38;
          FUN_001b9930();
          local_18 = local_30;
          FUN_001b9930();
          FUN_0031fd9c("Plugin",&local_38,&local_30);
          cVar5 = FUN_001bd1f8(*(undefined8 *)(this + 0x28));
          if (cVar5 == '\0') {
            uVar8 = QListData::append();
          }
          else {
            uVar8 = FUN_0031ff40(this + 0x28,0x7fffffff,1);
          }
          FUN_0031eae8(uVar8,(QString *)&local_20);
LAB_0031f744:
          FUN_001be5ec(&local_18);
LAB_0031f964:
          pQVar9 = (QString *)&local_20;
LAB_0031f968:
          FUN_001be5ec(pQVar9);
          goto LAB_0031f6ac;
        }
        local_50 = (undefined8 *)&DAT_0039aad8;
        goto LAB_0031f614;
      }
      FUN_001d5efc((QString *)&local_20,"classname");
      cVar5 = QString::operator==((QString *)&local_40,local_20,local_18);
      if (cVar5 == '\0') {
        FUN_001d5efc((QString *)&local_20,"internal");
        cVar5 = QString::operator==((QString *)&local_40,local_20,local_18);
        if (cVar5 == '\0') {
          FUN_001d5efc((QString *)&local_20,"singleton");
          cVar5 = QString::operator==((QString *)&local_40,local_20,local_18);
          if (cVar5 == '\0') {
            FUN_001d5efc((QString *)&local_20,"typeinfo");
            cVar5 = QString::operator==((QString *)&local_40,local_20,local_18);
            if (cVar5 == '\0') {
              FUN_001d5efc((QString *)&local_20,"designersupported");
              cVar5 = QString::operator==((QString *)&local_40,local_20,local_18);
              if (cVar5 == '\0') {
                FUN_001d5efc((QString *)&local_20,"depends");
                cVar5 = QString::operator==((QString *)&local_40,local_20,local_18);
                if (cVar5 == '\0') {
                  if (iVar16 == 2) {
                    ppcVar10 = &local_38;
                    uVar12 = 0xffffffff;
                    uVar13 = 0xffffffff;
LAB_0031fa48:
                    FUN_0031fe70((QString *)&local_20,(QString *)&local_40,ppcVar10,uVar12,uVar13);
                    goto LAB_0031f808;
                  }
                  if (iVar16 == 3) {
                    ppcVar10 = &local_38;
                    cVar5 = FUN_0031e9bc(ppcVar10,&local_60,&uStack_5c);
                    if (cVar5 == '\0') {
                      local_50 = (undefined8 *)&DAT_0039afa8;
                      goto LAB_0031f8bc;
                    }
                    FUN_001d5efc((QString *)&local_50,&DAT_00386769);
                    ppcVar10 = &local_30;
                    cVar5 = QString::endsWith(ppcVar10,local_50,uStack_48,1);
                    if (cVar5 == '\0') {
                      FUN_001d5efc((QString *)&local_20,&DAT_0038676d);
                      cVar5 = QString::endsWith(ppcVar10,local_20,local_18,1);
                      if (cVar5 == '\0') {
                        uVar12 = local_60;
                        uVar13 = uStack_5c;
                        goto LAB_0031fa48;
                      }
                    }
                    uVar13 = uStack_5c;
                    uVar12 = local_60;
                    local_20 = local_40;
                    FUN_001b9930();
                    local_18 = local_30;
                    FUN_001b9930();
                    local_10 = uVar12;
                    local_c = uVar13;
                    FUN_0031fd9c("Script",(QString *)&local_40,&local_30);
                    cVar5 = FUN_001bd1f8(*(undefined8 *)(this + 0x20));
                    if (cVar5 == '\0') {
                      uVar8 = QListData::append();
                    }
                    else {
                      uVar8 = FUN_0030b444(this + 0x20,0x7fffffff,1);
                    }
                    FUN_0031eb38(uVar8,(QString *)&local_20);
                    goto LAB_0031f744;
                  }
                  local_50 = (undefined8 *)&DAT_0039b020;
                  QString::arg((QString *)&local_20,(QString *)&local_50,(long)iVar16,0,10,0x20);
                }
                else {
                  if (iVar16 != 3) {
                    local_50 = (undefined8 *)&DAT_0039aeb0;
                    goto LAB_0031f614;
                  }
                  ppcVar10 = &local_30;
                  cVar5 = FUN_0031e9bc(ppcVar10,&local_60,&uStack_5c);
                  if (cVar5 != '\0') {
                    local_50 = &QArrayData::shared_null;
                    FUN_0031fe70((QString *)&local_20,&local_38,(QString *)&local_50,local_60,
                                 uStack_5c);
                    FUN_001be5ec((QString *)&local_50);
                    local_8 = 1;
                    FUN_003201cc(this + 0x18,(QString *)&local_20,(QString *)&local_20);
                    goto LAB_0031fa0c;
                  }
                  local_50 = (undefined8 *)&DAT_0039af30;
LAB_0031f8bc:
                  QString::arg((QString *)&local_20,(QString *)&local_50,ppcVar10,0,0x20);
                }
                reportError(this,uVar15,0,(QString *)&local_20);
                FUN_001be5ec((QString *)&local_20);
                pQVar9 = (QString *)&local_50;
                goto LAB_0031f968;
              }
              if (iVar16 != 1) {
                local_20 = &DAT_0039ae38;
                reportError(this,uVar15,0,(QString *)&local_20);
                goto LAB_0031f964;
              }
              this[0x30] = (QQmlDirParser)0x1;
            }
            else if (iVar16 != 2) {
              local_50 = (undefined8 *)&DAT_0039adb8;
              goto LAB_0031f614;
            }
            goto LAB_0031f6ac;
          }
          if (iVar16 - 3U < 2) {
            ppcVar10 = &local_30;
            if (iVar16 == 3) {
              uVar12 = 0xffffffff;
              uVar13 = 0xffffffff;
            }
            else {
              cVar5 = FUN_0031e9bc(ppcVar10,&local_60,&uStack_5c);
              if (cVar5 == '\0') {
                ppcVar10 = &local_30;
                local_50 = (undefined8 *)&DAT_0039ad40;
                goto LAB_0031f8bc;
              }
              ppcVar10 = &pcStack_28;
              uVar12 = local_60;
              uVar13 = uStack_5c;
            }
            FUN_0031fe70((QString *)&local_20,&local_38,ppcVar10,uVar12,uVar13);
            local_7 = 1;
            goto LAB_0031f808;
          }
          local_50 = (undefined8 *)&DAT_0039aca8;
        }
        else {
          if (iVar16 == 3) {
            FUN_0031fe70((QString *)&local_20,&local_38,&local_30,0xffffffff);
            local_8 = 1;
LAB_0031f808:
            FUN_003202bc(this + 0x10,(QString *)&local_20,(QString *)&local_20);
LAB_0031fa0c:
            FUN_0031fee0((QString *)&local_20);
LAB_0031f6ac:
            bVar3 = false;
            goto LAB_0031f65c;
          }
          local_50 = (undefined8 *)&DAT_0039ac18;
        }
        goto LAB_0031f614;
      }
      if (iVar16 != 1) {
        this_00 = this + 0x38;
        goto LAB_0031f6a8;
      }
      lVar14 = 0;
      local_50 = (undefined8 *)&DAT_0039ab80;
    }
    else {
      if (iVar16 == 2) {
        if (*(int *)(*(long *)(this + 8) + 4) == 0) {
          if (bVar3) {
            this_00 = this + 8;
LAB_0031f6a8:
            QString::operator=((QString *)this_00,(QString *)&local_38);
            goto LAB_0031f6ac;
          }
          local_20 = &DAT_0039aa28;
        }
        else {
          local_20 = &DAT_0039a980;
        }
        goto LAB_0031f5a4;
      }
      local_50 = (undefined8 *)&DAT_0039a8d8;
LAB_0031f614:
      lVar14 = (long)(iVar16 + -1);
    }
    QString::arg((QString *)&local_20,(QString *)&local_50,lVar14,0,10,0x20);
    reportError(this,uVar15,0,(QString *)&local_20);
    FUN_001be5ec((QString *)&local_20);
    pQVar9 = (QString *)&local_50;
  }
  FUN_001be5ec(pQVar9);
LAB_0031f65c:
  FUN_001be5ec(&pcStack_28);
  FUN_001be5ec(&local_30);
  FUN_001be5ec(&local_38);
  FUN_001be5ec((QString *)&local_40);
  goto LAB_0031f3a0;
}

