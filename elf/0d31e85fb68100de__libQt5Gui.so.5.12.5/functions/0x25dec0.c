// 功能：QIconLoader：查找 IconHelper。
// rea decompile_all
// name: QIconLoader::findIconHelper
// address: 0x25dec0
// body: available
// range: 0x25dec0-0x25e76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIconLoader::findIconHelper(QString const&, QString const&, QStringList&) const */

void QIconLoader::findIconHelper(QString *param_1,QString *param_2,QStringList *param_3)

{
  QArrayData *pQVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  QArrayData *pQVar6;
  QString *pQVar7;
  QString *pQVar8;
  long *plVar9;
  void *pvVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 in_x3;
  long *in_x8;
  ulong uVar13;
  long lVar14;
  long lVar15;
  QString *pQVar16;
  long local_b0;
  long local_88;
  undefined1 auStack_80 [8];
  QString aQStack_78 [8];
  QString aQStack_70 [8];
  long local_68;
  long local_60;
  long local_58;
  QArrayData *local_50;
  QStringList *local_48;
  undefined4 local_40;
  int local_3c;
  long local_38 [2];
  QString *local_28;
  QString *local_20;
  
  *in_x8 = (long)&QListData::shared_null;
  in_x8[1] = (long)&QArrayData::shared_null;
  FUN_001f39f0();
  lVar5 = FUN_002600c8(param_1 + 0x28,param_2);
  if (*(char *)(lVar5 + 0x18) == '\0') {
    FUN_0025d6f8(&local_28,param_2);
    FUN_0025f41c(lVar5,&local_28);
    FUN_0025f3bc(&local_28);
    if (*(char *)(lVar5 + 0x18) == '\0') {
      fallbackThemeName();
      FUN_0025d6f8(&local_28,local_38);
      FUN_0025f41c(lVar5,&local_28);
      FUN_0025f3bc(&local_28);
      FUN_001f37ac(local_38);
    }
  }
  FUN_00200494(auStack_80,lVar5);
  local_40 = 0;
  local_3c = *(int *)(*(long *)param_3 + 4);
  local_48 = param_3;
  while (cVar2 = FUN_0020da00(), cVar2 != '\0') {
    FUN_0021e650((QString *)local_38,&DAT_00428694);
    local_28 = (QString *)&local_48;
    local_20 = (QString *)local_38;
    FUN_00260250(aQStack_78,(QString *)&local_28);
    FUN_0021e650((QString *)local_38,".png");
    uVar13 = 0;
    local_28 = (QString *)&local_48;
    local_20 = (QString *)local_38;
    FUN_00260250(aQStack_70,(QString *)&local_28);
    while( true ) {
      iVar3 = FUN_001fa21c(auStack_80);
      if (iVar3 <= (int)uVar13) break;
      FUN_0025f870(&local_68,lVar5 + 8);
      lVar12 = *(long *)(lVar5 + 0x20);
      lVar14 = *(long *)(lVar12 + 0x10) + uVar13 * 0x10;
      lVar15 = *(long *)(lVar12 + lVar14);
      lVar14 = *(long *)(lVar12 + lVar14 + 8);
      if (lVar14 != 0) {
        FUN_00205278(lVar14);
        FUN_00205278(lVar14 + 4);
      }
      if (*(char *)(lVar15 + 0x20) != '\0') {
        FUN_0025cf00(&local_50,lVar15,(QString *)&local_48);
        if (*(char *)(lVar15 + 0x20) != '\0') {
          FUN_0025f870((QString *)local_38,&local_68);
          FUN_0025fc80(&local_68,0,*(uint *)(local_68 + 8) & 0x7fffffff,0);
          if ((int)(*(uint *)(local_68 + 8) & 0x7fffffff) < *(int *)(local_50 + 4)) {
            FUN_0025fc80(&local_68,*(undefined4 *)(local_68 + 4),*(int *)(local_50 + 4),0);
          }
          cVar2 = FUN_001f4c20(local_68);
          lVar12 = local_68;
          if ((cVar2 == '\0') && (lVar15 = FUN_0025f85c(0,2), lVar12 != lVar15)) {
            *(byte *)(local_68 + 0xb) = *(byte *)(local_68 + 0xb) | 0x80;
          }
          pQVar1 = local_50 + *(long *)(local_50 + 0x10) + (long)*(int *)(local_50 + 4) * 8;
          pQVar6 = local_50 + *(long *)(local_50 + 0x10);
          while( true ) {
            if (pQVar6 == pQVar1) break;
            FUN_0025f084((QString *)&local_28,*(undefined8 *)pQVar6,0xffffffff);
            pQVar8 = (QString *)(local_38[0] + *(long *)(local_38[0] + 0x10));
            pQVar7 = (QString *)FUN_0025c2b8();
            for (local_b0 = ((long)pQVar7 - (long)pQVar8 >> 3) * -0x5555555555555555 >> 2;
                pQVar16 = pQVar8, 0 < local_b0; local_b0 = local_b0 + -1) {
              cVar2 = ::operator==(pQVar8,(QString *)&local_28);
              if (cVar2 != '\0') goto LAB_0025e1e0;
              cVar2 = ::operator==(pQVar8 + 0x18,(QString *)&local_28);
              if (cVar2 != '\0') {
                pQVar16 = pQVar8 + 0x18;
                goto LAB_0025e1e0;
              }
              cVar2 = ::operator==(pQVar8 + 0x30,(QString *)&local_28);
              pQVar16 = pQVar8 + 0x30;
              if (cVar2 != '\0') goto LAB_0025e1e0;
              cVar2 = ::operator==(pQVar8 + 0x48,(QString *)&local_28);
              pQVar16 = pQVar8 + 0x48;
              if (cVar2 != '\0') goto LAB_0025e1e0;
              pQVar8 = pQVar8 + 0x60;
            }
            lVar12 = ((long)pQVar7 - (long)pQVar8 >> 3) * -0x5555555555555555;
            if (lVar12 == 2) {
LAB_0025e2c0:
              cVar2 = ::operator==(pQVar16,(QString *)&local_28);
              if (cVar2 == '\0') {
                pQVar8 = pQVar16 + 0x18;
LAB_0025e28c:
                cVar2 = ::operator==(pQVar8,(QString *)&local_28);
                if (cVar2 == '\0') {
                  pQVar8 = pQVar7;
                }
                pQVar16 = pQVar8;
              }
            }
            else if (lVar12 == 3) {
              cVar2 = ::operator==(pQVar8,(QString *)&local_28);
              if (cVar2 == '\0') {
                pQVar16 = pQVar8 + 0x18;
                goto LAB_0025e2c0;
              }
            }
            else {
              if (lVar12 == 1) goto LAB_0025e28c;
              pQVar16 = pQVar7;
            }
LAB_0025e1e0:
            pQVar8 = (QString *)FUN_0025c2b8(local_38[0]);
            if (pQVar16 != pQVar8) {
              FUN_0025ff24(&local_68,pQVar16);
            }
            FUN_001f37ac((QString *)&local_28);
            pQVar6 = pQVar6 + 8;
          }
          FUN_0025f344((QString *)local_38);
        }
        cVar2 = FUN_001f3758(local_50);
        if (cVar2 == '\0') {
          QArrayData::deallocate(local_50,8,8);
        }
      }
      plVar9 = (long *)FUN_0020da18(auStack_80,uVar13 & 0xffffffff);
      QString::QString((QString *)&local_60,*(int *)(*plVar9 + 4) + 1,0);
      local_28 = (QString *)(local_60 + *(long *)(local_60 + 0x10));
      FUN_0023df70(plVar9,(QString *)&local_28);
      local_88 = 0;
      *(undefined2 *)local_28 = 0x2f;
      while( true ) {
        if (*(int *)(local_68 + 4) <= (int)local_88) break;
        lVar12 = *(long *)(local_68 + 0x10) + local_88 * 0x18;
        pQVar8 = (QString *)(local_68 + lVar12);
        QString::QString((QString *)&local_58,
                         *(int *)(local_60 + 4) + *(int *)(*(long *)(local_68 + lVar12) + 4) + 1,0);
        local_28 = (QString *)(local_58 + *(long *)(local_58 + 0x10));
        FUN_0023df70((QString *)&local_60,(QString *)&local_28);
        FUN_0023df70(pQVar8,(QString *)&local_28);
        *(undefined2 *)local_28 = 0x2f;
        local_28 = (QString *)&local_58;
        local_20 = aQStack_70;
        FUN_0025f2c0((QString *)&local_50,(QString *)&local_28);
        cVar2 = QFile::exists((QString *)&local_50);
        if (cVar2 == '\0') {
          if (param_1[4] != (QString)0x0) {
            local_28 = (QString *)&local_58;
            local_20 = aQStack_78;
            FUN_0025f2c0((QString *)local_38,(QString *)&local_28);
            cVar2 = QFile::exists((QString *)local_38);
            if (cVar2 != '\0') {
              pQVar7 = operator_new(0x30);
              FUN_0025f244();
              *(undefined ***)pQVar7 = &PTR_FUN_00481388;
              QIcon::QIcon((QIcon *)(pQVar7 + 0x28));
              QString::operator=(pQVar7 + 0x10,pQVar8);
              *(undefined2 *)(pQVar7 + 0x18) = *(undefined2 *)(pQVar8 + 8);
              *(undefined2 *)(pQVar7 + 0x1a) = *(undefined2 *)(pQVar8 + 10);
              *(undefined2 *)(pQVar7 + 0x1c) = *(undefined2 *)(pQVar8 + 0xc);
              *(undefined2 *)(pQVar7 + 0x1e) = *(undefined2 *)(pQVar8 + 0xe);
              *(undefined2 *)(pQVar7 + 0x20) = *(undefined2 *)(pQVar8 + 0x10);
              *(undefined4 *)(pQVar7 + 0x24) = *(undefined4 *)(pQVar8 + 0x14);
              QString::operator=(pQVar7 + 8,(QString *)local_38);
              local_28 = pQVar7;
              FUN_002603bc();
            }
            FUN_001f37ac((QString *)local_38);
          }
        }
        else {
          pvVar10 = operator_new(0x48);
          FUN_0025f290();
          QString::operator=((QString *)((long)pvVar10 + 0x10),pQVar8);
          *(undefined2 *)((long)pvVar10 + 0x18) = *(undefined2 *)(pQVar8 + 8);
          *(undefined2 *)((long)pvVar10 + 0x1a) = *(undefined2 *)(pQVar8 + 10);
          *(undefined2 *)((long)pvVar10 + 0x1c) = *(undefined2 *)(pQVar8 + 0xc);
          *(undefined2 *)((long)pvVar10 + 0x1e) = *(undefined2 *)(pQVar8 + 0xe);
          *(undefined2 *)((long)pvVar10 + 0x20) = *(undefined2 *)(pQVar8 + 0x10);
          *(undefined4 *)((long)pvVar10 + 0x24) = *(undefined4 *)(pQVar8 + 0x14);
          QString::operator=((QString *)((long)pvVar10 + 8),(QString *)&local_50);
          cVar2 = FUN_001f4c20(*in_x8);
          if (cVar2 == '\0') {
            puVar11 = (undefined8 *)QListData::prepend();
          }
          else {
            puVar11 = (undefined8 *)FUN_002602fc();
          }
          *puVar11 = pvVar10;
        }
        FUN_001f37ac((QString *)&local_50);
        FUN_001f37ac((QString *)&local_58);
        local_88 = local_88 + 1;
      }
      FUN_001f37ac((QString *)&local_60);
      if (lVar14 != 0) {
        FUN_0025c2f4(lVar14);
      }
      uVar13 = uVar13 + 1;
      FUN_0025f344(&local_68);
    }
    cVar2 = FUN_0020da00();
    if (cVar2 == '\0') {
      QStringRef::toString();
      pQVar8 = (QString *)in_x8[1];
      in_x8[1] = (long)local_28;
      local_28 = pQVar8;
      FUN_001f37ac((QString *)&local_28);
LAB_0025e608:
      FUN_001f37ac(aQStack_70);
      FUN_001f37ac(aQStack_78);
      break;
    }
    iVar3 = QStringRef::lastIndexOf((QString *)&local_48,0x2d,0xffffffff,1);
    if (iVar3 == -1) goto LAB_0025e608;
    if (iVar3 < local_3c) {
      local_3c = iVar3;
    }
    if (local_3c < 0) {
      local_3c = 0;
    }
    FUN_001f37ac(aQStack_70);
    FUN_001f37ac(aQStack_78);
  }
  cVar2 = FUN_0020da00();
  if (cVar2 != '\0') {
    FUN_00200494(&local_58,lVar5 + 0x10);
    for (iVar3 = 0; iVar4 = FUN_001fa21c(&local_58), iVar3 < iVar4; iVar3 = iVar3 + 1) {
      pQVar8 = (QString *)FUN_0020da18(&local_58,iVar3);
      QString::trimmed_helper(pQVar8);
      cVar2 = QtPrivate::QStringList_contains(in_x3,(QString *)&local_50,1);
      if (cVar2 == '\0') {
        findIconHelper(param_1,(QString *)&local_50,param_3);
        local_38[0] = *in_x8;
        *in_x8 = (long)local_28;
        local_28 = (QString *)&QListData::shared_null;
        FUN_0025f65c(local_38);
        pQVar8 = (QString *)in_x8[1];
        in_x8[1] = (long)local_20;
        local_20 = pQVar8;
        FUN_0025f698(&local_28);
      }
      cVar2 = FUN_0020da00();
      if (cVar2 == '\0') {
        FUN_001f37ac((QString *)&local_50);
        break;
      }
      FUN_001f37ac((QString *)&local_50);
    }
    FUN_001fdc70(&local_58);
  }
  FUN_001fdc70(auStack_80);
  return;
}

