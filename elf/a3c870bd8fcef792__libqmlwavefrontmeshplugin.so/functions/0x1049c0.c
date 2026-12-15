// 功能：调用 QQuickShaderEffectMesh::geometryChanged 处理状态变化。
// rea decompile_all
// name: FUN_001049c0
// address: 0x1049c0
// body: available
// range: 0x1049c0-0x10526f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 30382f3157ced4a89de4998cfc50b916ad245a09230808ca222e2d6afe82274d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001049c0(long param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined2 local_90;
  undefined2 local_8c;
  undefined2 local_80;
  uint local_7c;
  uint local_68;
  uint local_64;
  char local_51;
  undefined2 local_50;
  undefined2 local_4e;
  long local_48;
  undefined8 *local_40;
  long local_38;
  QByteArray aQStack_30 [8];
  char local_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  undefined4 uStack_24;
  QFile aQStack_20 [16];
  QTextStream aQStack_10 [16];
  
  lVar15 = *(long *)(param_1 + 8);
  plVar1 = (long *)(lVar15 + 0x78);
  plVar2 = (long *)(lVar15 + 0x80);
  lVar3 = lVar15 + 0x70;
  FUN_001057f8(plVar1,0,*(uint *)(*(long *)(lVar15 + 0x78) + 8) & 0x7fffffff,0);
  FUN_00105680(plVar2,0,*(uint *)(*(long *)(lVar15 + 0x80) + 8) & 0x7fffffff,0);
  FUN_00105978(lVar3,0,*(uint *)(*(long *)(lVar15 + 0x70) + 8) & 0x7fffffff,0);
  QQmlFile::urlToLocalFileOrQrc((QUrl *)(lVar15 + 0x88));
  if (*(int *)(local_48 + 4) == 0) {
    FUN_00103ee0(param_1,1);
  }
  else {
    QFile::QFile(aQStack_20,(QString *)&local_48);
    cVar6 = QFile::open(aQStack_20,1);
    if (cVar6 == '\0') {
      FUN_00103ee0(param_1,4);
    }
    else {
      QTextStream::QTextStream(aQStack_10,(QIODevice *)aQStack_20);
      local_40 = &QArrayData::shared_null;
      cVar6 = FUN_00105434();
      if ((cVar6 != '\0') || ((*(uint *)(local_40 + 1) & 0x7fffffff) < 0x101)) {
        iVar7 = *(int *)((long)local_40 + 4);
        if (iVar7 < 0x100) {
          iVar7 = 0;
        }
        QString::reallocData((uint)&local_40,(bool)((char)iVar7 + '\x01'));
      }
      if (-1 < *(char *)((long)local_40 + 0xb)) {
        *(byte *)((long)local_40 + 0xb) = *(byte *)((long)local_40 + 0xb) | 0x80;
      }
      while (cVar6 = QTextStream::atEnd(), cVar6 == '\0') {
        QTextStream::readLineInto((QString *)aQStack_10,(longlong)&local_40);
        QString::splitRef(&local_38,&local_40,0x20,1);
        if (1 < *(int *)(local_38 + 4)) {
          QStringRef::toLatin1();
          iVar7 = qstrcmp(aQStack_30,"vt");
          if (iVar7 == 0) {
            uVar16 = QStringRef::toFloat((bool *)(local_38 + *(long *)(local_38 + 0x10) + 0x10));
            if (local_28 != '\0') {
              if (*(int *)(local_38 + 4) < 3) {
                uVar17 = 0;
              }
              else {
                uVar17 = QStringRef::toFloat((bool *)(local_38 + *(long *)(local_38 + 0x10) + 0x20))
                ;
              }
              if (local_28 != '\0') {
                iVar7 = *(int *)(*plVar2 + 4);
                uVar14 = *(uint *)(*plVar2 + 8);
                cVar6 = FUN_00105434();
                uVar13 = iVar7 + 1;
                uVar14 = uVar14 & 0x7fffffff;
                if (cVar6 == '\0') {
                  if (uVar14 < uVar13) {
                    lVar15 = 8;
                    goto LAB_00104cc4;
                  }
                }
                else {
                  lVar15 = (ulong)(uVar14 < uVar13) << 3;
LAB_00104cc4:
                  iVar7 = *(int *)(*plVar2 + 4);
                  if (uVar14 < uVar13) {
                    uVar13 = iVar7 + 1;
                  }
                  else {
                    uVar13 = *(uint *)(*plVar2 + 8) & 0x7fffffff;
                  }
                  FUN_00105680(plVar2,iVar7,uVar13,lVar15);
                }
                lVar10 = *plVar2;
                iVar7 = *(int *)(lVar10 + 4);
                lVar15 = *(long *)(lVar10 + 0x10) + (long)iVar7 * 8;
                lVar12 = lVar10 + lVar15;
                if (lVar12 != 0) {
                  *(undefined4 *)(lVar10 + lVar15) = uVar16;
                  *(undefined4 *)(lVar12 + 4) = uVar17;
                }
                goto LAB_00104c9c;
              }
            }
LAB_00104bc8:
            uVar11 = 1;
LAB_00104bcc:
            FUN_00103ee0(param_1,uVar11);
LAB_00104bd4:
            FUN_00103a3c(aQStack_30);
            FUN_00105590(&local_38);
            FUN_00105488(&local_40);
            QTextStream::~QTextStream(aQStack_10);
            QFile::~QFile(aQStack_20);
            goto LAB_00104bfc;
          }
          iVar7 = qstrcmp(aQStack_30,"v");
          if (iVar7 == 0) {
            if (((1 < *(int *)(local_38 + 4) - 4U) ||
                (uVar16 = QStringRef::toFloat((bool *)(local_38 + *(long *)(local_38 + 0x10) + 0x10)
                                             ), local_28 == '\0')) ||
               ((uVar17 = QStringRef::toFloat((bool *)(local_38 + *(long *)(local_38 + 0x10) + 0x20)
                                             ), local_28 == '\0' ||
                (uVar18 = QStringRef::toFloat((bool *)(local_38 + *(long *)(local_38 + 0x10) + 0x30)
                                             ), local_28 == '\0')))) goto LAB_00104bc8;
            iVar7 = *(int *)(*plVar1 + 4);
            uVar14 = *(uint *)(*plVar1 + 8);
            cVar6 = FUN_00105434();
            uVar13 = iVar7 + 1;
            uVar14 = uVar14 & 0x7fffffff;
            if (cVar6 == '\0') {
              if (uVar14 < uVar13) {
                lVar15 = 8;
                goto LAB_00104de4;
              }
            }
            else {
              lVar15 = (ulong)(uVar14 < uVar13) << 3;
LAB_00104de4:
              iVar7 = *(int *)(*plVar1 + 4);
              if (uVar14 < uVar13) {
                uVar13 = iVar7 + 1;
              }
              else {
                uVar13 = *(uint *)(*plVar1 + 8) & 0x7fffffff;
              }
              FUN_001057f8(plVar1,iVar7,uVar13,lVar15);
            }
            lVar10 = *plVar1;
            iVar7 = *(int *)(lVar10 + 4);
            lVar12 = *(long *)(lVar10 + 0x10) + (long)iVar7 * 0xc;
            lVar15 = lVar10 + lVar12;
            if (lVar15 != 0) {
              *(undefined4 *)(lVar10 + lVar12) = uVar16;
              *(undefined4 *)(lVar15 + 4) = uVar17;
              *(undefined4 *)(lVar15 + 8) = uVar18;
            }
LAB_00104c9c:
            *(int *)(lVar10 + 4) = iVar7 + 1;
          }
          else {
            iVar7 = qstrcmp(aQStack_30,"f");
            if (iVar7 == 0) {
              if (1 < *(int *)(local_38 + 4) - 4U) {
                uVar11 = 2;
                goto LAB_00104bcc;
              }
              QStringRef::split(&local_28,local_38 + *(long *)(local_38 + 0x10) + 0x10,0x2f,1);
              lVar15 = CONCAT44(uStack_24,CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)));
              iVar9 = (int)&local_50;
              iVar7 = QStringRef::toInt((bool *)(lVar15 + *(long *)(lVar15 + 0x10)),iVar9);
              uVar13 = iVar7 - 1;
              if ((char)local_50 == '\0') {
LAB_00104ea0:
                uVar11 = 1;
              }
              else {
                lVar15 = CONCAT44(uStack_24,CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)));
                if (*(int *)(lVar15 + 4) < 2) {
                  local_68 = 0;
                }
                else {
                  iVar7 = QStringRef::toInt((bool *)(lVar15 + *(long *)(lVar15 + 0x10) + 0x10),iVar9
                                           );
                  local_68 = iVar7 - 1;
                  if ((char)local_50 == '\0') goto LAB_00104ea0;
                }
                FUN_00105590(&local_28);
                QStringRef::split(&local_28,local_38 + *(long *)(local_38 + 0x10) + 0x20,0x2f,1);
                lVar15 = CONCAT44(uStack_24,CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)));
                iVar7 = QStringRef::toInt((bool *)(lVar15 + *(long *)(lVar15 + 0x10)),iVar9);
                if ((char)local_50 == '\0') goto LAB_00104ea0;
                lVar15 = CONCAT44(uStack_24,CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)));
                if (*(int *)(lVar15 + 4) < 2) {
                  local_7c = 0;
                }
                else {
                  iVar8 = QStringRef::toInt((bool *)(lVar15 + *(long *)(lVar15 + 0x10) + 0x10),iVar9
                                           );
                  local_7c = iVar8 - 1;
                  if ((char)local_50 == '\0') goto LAB_00104ea0;
                }
                FUN_00105590(&local_28);
                QStringRef::split(&local_28,local_38 + *(long *)(local_38 + 0x10) + 0x30,0x2f,1);
                lVar15 = CONCAT44(uStack_24,CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)));
                iVar8 = QStringRef::toInt((bool *)(lVar15 + *(long *)(lVar15 + 0x10)),iVar9);
                if ((char)local_50 == '\0') goto LAB_00104ea0;
                lVar15 = CONCAT44(uStack_24,CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)));
                if (*(int *)(lVar15 + 4) < 2) {
                  uVar14 = 0;
                }
                else {
                  iVar9 = QStringRef::toInt((bool *)(lVar15 + *(long *)(lVar15 + 0x10) + 0x10),iVar9
                                           );
                  uVar14 = iVar9 - 1;
                  if ((char)local_50 == '\0') goto LAB_00104ea0;
                }
                FUN_00105590(&local_28);
                if (0xffff < uVar13) {
LAB_00105064:
                  uVar11 = 3;
                  goto LAB_00104bcc;
                }
                uVar4 = iVar7 - 1;
                if (0xffff < uVar4) goto LAB_00105064;
                uVar5 = iVar8 - 1;
                if (((0xffff < uVar5) || (0xffff < local_68)) || (0xffff < local_7c))
                goto LAB_00105064;
                if (0xffff < uVar14) goto LAB_00105064;
                local_80 = (undefined2)uVar13;
                local_28 = (char)uVar13;
                uStack_27 = (undefined1)(uVar13 >> 8);
                uStack_26 = (undefined2)local_68;
                FUN_00105af0(lVar3,&local_28);
                local_28 = (char)uVar4;
                uStack_27 = (undefined1)(uVar4 >> 8);
                uStack_26 = (undefined2)local_7c;
                FUN_00105af0(lVar3,&local_28);
                local_7c._0_2_ = (undefined2)uVar5;
                local_28 = (char)uVar5;
                uStack_27 = (undefined1)(uVar5 >> 8);
                local_8c = (undefined2)uVar14;
                uStack_26 = local_8c;
                FUN_00105af0(lVar3,&local_28);
                if (*(int *)(local_38 + 4) != 5) goto LAB_00104ca4;
                QStringRef::split(&local_28,local_38 + *(long *)(local_38 + 0x10) + 0x40,0x2f,1);
                lVar15 = CONCAT44(uStack_24,CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)));
                iVar7 = QStringRef::toInt((bool *)(lVar15 + *(long *)(lVar15 + 0x10)),(int)&local_51
                                         );
                if (local_51 == '\0') goto LAB_00104ea0;
                lVar15 = CONCAT44(uStack_24,CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)));
                local_64 = 0;
                if (1 < *(int *)(lVar15 + 4)) {
                  iVar9 = QStringRef::toInt((bool *)(lVar15 + *(long *)(lVar15 + 0x10) + 0x10),
                                            (int)&local_51);
                  local_64 = iVar9 - 1;
                  if (local_51 == '\0') goto LAB_00104ea0;
                }
                if ((iVar7 - 1U < 0x10000) && (local_64 < 0x10000)) {
                  local_50 = (undefined2)local_7c;
                  local_4e = local_8c;
                  FUN_00105af0(lVar3,&local_50);
                  local_90 = (undefined2)(iVar7 - 1U);
                  local_50 = local_90;
                  local_4e = (undefined2)local_64;
                  FUN_00105af0(lVar3,&local_50);
                  local_50 = local_80;
                  local_4e = (undefined2)local_68;
                  FUN_00105af0(lVar3,&local_50);
                  FUN_00105590(&local_28);
                  goto LAB_00104ca4;
                }
                uVar11 = 3;
              }
              FUN_00103ee0(param_1,uVar11);
              FUN_00105590(&local_28);
              goto LAB_00104bd4;
            }
          }
LAB_00104ca4:
          FUN_00103a3c(aQStack_30);
        }
        FUN_00105590(&local_38);
      }
      FUN_00105488(&local_40);
      QTextStream::~QTextStream(aQStack_10);
    }
    QFile::~QFile(aQStack_20);
  }
  QQuickShaderEffectMesh::geometryChanged();
LAB_00104bfc:
  FUN_00105488((QString *)&local_48);
  return;
}

