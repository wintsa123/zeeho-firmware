// 功能：功能未能确认；可见对 QByteArray::QByteArray、QImage::size 的调用。
// rea decompile_all
// name: FUN_00266c68
// address: 0x266c68
// body: available
// range: 0x266c68-0x2677c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00266c68(char *param_1,undefined8 param_2,undefined8 param_3,long *param_4,uint param_5,
            int param_6,int param_7,int param_8,QImage *param_9)

{
  QByteArray *pQVar1;
  void *pvVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  char *pcVar9;
  void *pvVar10;
  undefined4 *puVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined1 uVar17;
  uint *puVar18;
  long lVar19;
  size_t sVar20;
  long local_90;
  uint local_6c;
  uint local_68;
  uint local_64;
  char *local_60;
  undefined8 *local_58;
  char *local_50;
  long local_48;
  undefined8 *local_40;
  QByteArray aQStack_38 [8];
  ulong local_30 [2];
  char *local_20 [4];
  
  QByteArray::QByteArray((QByteArray *)&local_60,200,'\0');
  if (0xf < param_5) {
LAB_00266cc0:
    uVar17 = 0;
    goto LAB_00266cc4;
  }
  if (param_6 < 0x101) {
    uVar8 = QImage::size(param_9);
    if (((param_7 != (int)uVar8) || (param_8 != (int)((ulong)uVar8 >> 0x20))) ||
       (iVar5 = QImage::format(param_9), iVar5 != 3)) {
      QImage::QImage((QImage *)local_20,param_7,param_8,3);
      pcVar9 = *(char **)(param_9 + 0x18);
      *(char **)(param_9 + 0x18) = local_20[3];
      local_20[3] = pcVar9;
      QImage::~QImage((QImage *)local_20);
      cVar3 = QImage::isNull(param_9);
      if (cVar3 != '\0') goto LAB_00266cc0;
    }
    QImage::setColorCount(param_9,param_6);
  }
  cVar3 = '\0';
  local_58 = &QMapDataBase::shared_null;
  for (local_6c = 0; (int)local_6c < param_6; local_6c = local_6c + 1) {
    cVar4 = FUN_00266868((QByteArray *)&local_60,param_1,param_2,param_3,param_4);
    if (cVar4 == '\0') {
      local_20[0] = (char *)0x2;
      local_20[1] = (char *)0x0;
      local_20[2] = (char *)0x0;
      local_20[3] = "default";
      QMessageLogger::warning((char *)local_20,"QImage: XPM color specification missing");
      goto LAB_00266dd0;
    }
    local_50 = (char *)&QArrayData::shared_null;
    iVar7 = (int)(QByteArray *)&local_60;
    QByteArray::left(iVar7);
    pcVar9 = local_50;
    local_50 = local_20[0];
    local_20[0] = pcVar9;
    FUN_002016dc((QByteArray *)local_20);
    QByteArray::mid(iVar7,param_5);
    QByteArray::simplified_helper((QByteArray *)&local_40);
    QByteArray::trimmed_helper(aQStack_38);
    QByteArray::toLower_helper((QByteArray *)local_30);
    pcVar9 = local_60;
    local_60 = local_20[0];
    local_20[0] = pcVar9;
    FUN_002016dc((QByteArray *)local_20);
    FUN_002016dc((QByteArray *)local_30);
    FUN_002016dc(aQStack_38);
    FUN_002016dc((QByteArray *)&local_40);
    QByteArray::split((char)(QByteArray *)&local_60);
    QByteArray::QByteArray((QByteArray *)local_20,"c",-1);
    iVar5 = FUN_0026825c(&local_48,(QByteArray *)local_20,0);
    FUN_002016dc((QByteArray *)local_20);
    if (iVar5 < 0) {
      QByteArray::QByteArray((QByteArray *)local_20,"g",-1);
      iVar5 = FUN_0026825c(&local_48,(QByteArray *)local_20,0);
      FUN_002016dc((QByteArray *)local_20);
      if (-1 < iVar5) goto LAB_00266fd0;
      QByteArray::QByteArray((QByteArray *)local_20,"g4",-1);
      iVar5 = FUN_0026825c(&local_48,(QByteArray *)local_20,0);
      FUN_002016dc((QByteArray *)local_20);
      if (-1 < iVar5) goto LAB_00266fd0;
      QByteArray::QByteArray((QByteArray *)local_20,"m",-1);
      iVar5 = FUN_0026825c(&local_48,(QByteArray *)local_20,0);
      FUN_002016dc((QByteArray *)local_20);
      if (-1 < iVar5) goto LAB_00266fd0;
      local_20[0] = (char *)0x2;
      local_20[1] = (char *)0x0;
      local_20[3] = "default";
      local_20[2] = (char *)0x0;
      QMessageLogger::warning
                ((char *)local_20,"QImage: XPM color specification is missing: %s",
                 local_60 + *(long *)(local_60 + 0x10));
LAB_00266fbc:
      FUN_0020df48(&local_48);
      FUN_002016dc(&local_50);
      goto LAB_00266dd0;
    }
LAB_00266fd0:
    local_90 = (long)iVar5;
    local_40 = &QArrayData::shared_null;
    while( true ) {
      local_90 = local_90 + 1;
      iVar5 = iVar5 + 1;
      if (*(int *)(local_48 + 0xc) - *(int *)(local_48 + 8) <= iVar5) break;
      pQVar1 = (QByteArray *)(local_48 + 0x10 + (local_90 + *(int *)(local_48 + 8)) * 8);
      iVar6 = qstrcmp(pQVar1,"c");
      if (((iVar6 == 0) || (iVar6 = qstrcmp(pQVar1,"g"), iVar6 == 0)) ||
         ((iVar6 = qstrcmp(pQVar1,"g4"), iVar6 == 0 ||
          ((iVar6 = qstrcmp(pQVar1,"m"), iVar6 == 0 || (iVar6 = qstrcmp(pQVar1,"s"), iVar6 == 0)))))
         ) break;
      QByteArray::append((QByteArray *)&local_40);
    }
    if (*(int *)((long)local_40 + 4) == 0) {
      local_20[0] = (char *)0x2;
      local_20[1] = (char *)0x0;
      local_20[3] = "default";
      local_20[2] = (char *)0x0;
      QMessageLogger::warning
                ((char *)local_20,"QImage: XPM color value is missing from specification: %s",
                 local_60 + *(long *)(local_60 + 0x10));
      FUN_002016dc((QByteArray *)&local_40);
      goto LAB_00266fbc;
    }
    QByteArray::operator=((QByteArray *)&local_60,(QByteArray *)&local_40);
    iVar5 = qstrcmp((QByteArray *)&local_60,"none");
    if (iVar5 == 0) {
      local_68 = local_6c;
      if (param_6 < 0x101) {
        QImage::setColor(param_9,local_6c,0);
        FUN_0021e650((QByteArray *)local_20,local_50 + *(long *)(local_50 + 0x10));
        FUN_001f3308(aQStack_38,local_20[0],local_20[1]);
        local_30[0] = FUN_002665f0(aQStack_38);
        puVar18 = &local_68;
      }
      else {
        FUN_0021e650((QByteArray *)local_20,local_50 + *(long *)(local_50 + 0x10));
        FUN_001f3308(aQStack_38,local_20[0],local_20[1]);
        local_30[0] = FUN_002665f0(aQStack_38);
        puVar18 = &local_64;
        local_64 = 0;
      }
      FUN_0026842c(&local_58,(QByteArray *)local_30,puVar18);
      FUN_001f37ac(aQStack_38);
      cVar3 = cVar4;
    }
    else {
      if ((*(int *)(local_60 + 4) + -1 != ((*(int *)(local_60 + 4) + -1) / 3) * 3) &&
         (local_60[*(long *)(local_60 + 0x10)] == '#')) {
        QByteArray::truncate(iVar7);
      }
      pcVar9 = local_60 + *(long *)(local_60 + 0x10);
      if (local_60[*(long *)(local_60 + 0x10)] == '#') {
        FUN_002f3808(pcVar9,&local_68);
      }
      else {
        puVar18 = (uint *)&UNK_00428f58;
        lVar14 = 0x291;
        do {
          lVar19 = lVar14 >> 1;
          iVar5 = qstrcmp((char *)(puVar18 + lVar19 * 7 + 1),pcVar9);
          if (iVar5 < 0) {
            puVar18 = puVar18 + lVar19 * 7 + 7;
            lVar19 = (lVar14 - lVar19) + -1;
          }
          lVar14 = lVar19;
        } while (0 < lVar14);
        if ((puVar18 != (uint *)"%d %d %d %d") &&
           (iVar5 = qstrcmp(pcVar9,(char *)(puVar18 + 1)), -1 < iVar5)) {
          local_68 = *puVar18;
        }
      }
      if (param_6 < 0x101) {
        QImage::setColor(param_9,local_6c,local_68 | 0xff000000);
        FUN_0021e650((QByteArray *)local_20,local_50 + *(long *)(local_50 + 0x10));
        FUN_001f3308(aQStack_38,local_20[0],local_20[1]);
        local_30[0] = FUN_002665f0(aQStack_38);
        puVar18 = &local_6c;
      }
      else {
        FUN_0021e650((QByteArray *)local_20,local_50 + *(long *)(local_50 + 0x10));
        FUN_001f3308(aQStack_38,local_20[0],local_20[1]);
        local_30[0] = FUN_002665f0(aQStack_38);
        local_64 = local_68 | 0xff000000;
        puVar18 = &local_64;
      }
      FUN_0026842c(&local_58,(QByteArray *)local_30,puVar18);
      FUN_001f37ac(aQStack_38);
    }
    FUN_002016dc((QByteArray *)&local_40);
    FUN_0020df48(&local_48);
    FUN_002016dc(&local_50);
  }
  if (param_6 < 0x101) {
LAB_002673e4:
    for (uVar16 = 0; (int)uVar16 < param_8; uVar16 = uVar16 + 1) {
      cVar3 = FUN_00266868((QByteArray *)&local_60,param_1,param_2,param_3,param_4);
      if (cVar3 == '\0') {
        local_20[0] = (char *)0x2;
        local_20[1] = (char *)0x0;
        local_20[2] = (char *)0x0;
        local_20[3] = "default";
        QMessageLogger::warning
                  ((char *)local_20,"QImage: XPM pixels missing on image line %d",(ulong)uVar16);
        uVar17 = 0;
        goto LAB_0026744c;
      }
      iVar5 = QImage::depth(param_9);
      if (iVar5 == 8) {
        lVar14 = QImage::scanLine(param_9,uVar16);
        pvVar10 = (void *)FUN_0021e5f0((QByteArray *)&local_60);
        pvVar2 = (void *)((long)pvVar10 + (long)*(int *)(local_60 + 4));
        if (param_5 == 1) {
          local_30[0]._0_2_ = (ushort)(byte)local_30[0]._0_1_;
          for (lVar19 = 0; iVar5 = (int)lVar19,
              iVar5 < param_7 && (void *)((long)pvVar10 + lVar19) < pvVar2; lVar19 = lVar19 + 1) {
            local_30[0] = CONCAT71(local_30[0]._1_7_,*(undefined1 *)((long)pvVar10 + lVar19));
            local_20[0] = (char *)0x0;
            lVar12 = 0;
            while( true ) {
              if (*(byte *)((long)local_30 + lVar12) == 0) break;
              local_20[0] = (char *)(ulong)((uint)*(byte *)((long)local_30 + lVar12) +
                                           (int)local_20[0] * 0x100);
              lVar12 = lVar12 + 1;
            }
            puVar15 = (undefined4 *)FUN_002684f8(&local_58,local_20);
            *(char *)(lVar14 + lVar19) = (char)*puVar15;
          }
        }
        else {
          sVar20 = (size_t)(int)param_5;
          *(char *)((long)local_20 + sVar20) = '\0';
          for (lVar19 = 0; iVar5 = (int)lVar19, iVar5 < param_7 && pvVar10 < pvVar2;
              lVar19 = lVar19 + 1) {
            memcpy(local_20,pvVar10,sVar20);
            local_30[0] = 0;
            lVar12 = 0;
            while( true ) {
              uVar13 = (uint)*(byte *)((long)local_30 + lVar12 + 0x10);
              if (uVar13 == 0) break;
              local_30[0] = (ulong)(uVar13 + (int)local_30[0] * 0x100);
              lVar12 = lVar12 + 1;
            }
            pvVar10 = (void *)((long)pvVar10 + sVar20);
            puVar15 = (undefined4 *)FUN_002684f8(&local_58,local_30);
            *(char *)(lVar14 + lVar19) = (char)*puVar15;
          }
        }
        puVar15 = (undefined4 *)(lVar14 + lVar19);
        if (iVar5 < param_7) {
          local_20[0] = (char *)0x2;
          local_20[1] = (char *)0x0;
          local_20[2] = (char *)0x0;
          local_20[3] = "default";
          QMessageLogger::warning
                    ((char *)local_20,
                     "QImage: XPM pixels missing on image line %d (possibly a C++ trigraph).",
                     (ulong)uVar16);
          iVar5 = param_7 - iVar5;
          goto LAB_0026762c;
        }
      }
      else {
        puVar15 = (undefined4 *)QImage::scanLine(param_9,uVar16);
        pvVar10 = (void *)FUN_0021e5f0((QByteArray *)&local_60);
        pvVar2 = (void *)((long)pvVar10 + (long)*(int *)(local_60 + 4));
        sVar20 = (size_t)(int)param_5;
        *(undefined1 *)((long)local_30 + sVar20) = 0;
        for (iVar5 = 0; iVar5 < param_7 && pvVar10 < pvVar2; iVar5 = iVar5 + 1) {
          memcpy(local_30,pvVar10,sVar20);
          local_20[0] = (char *)0x0;
          lVar14 = 0;
          while( true ) {
            if (*(byte *)((long)local_30 + lVar14) == 0) break;
            local_20[0] = (char *)(ulong)((uint)*(byte *)((long)local_30 + lVar14) +
                                         (int)local_20[0] * 0x100);
            lVar14 = lVar14 + 1;
          }
          puVar11 = (undefined4 *)FUN_002684f8(&local_58,local_20);
          *puVar15 = *puVar11;
          pvVar10 = (void *)((long)pvVar10 + sVar20);
          puVar15 = puVar15 + 1;
        }
        if (iVar5 < param_7) {
          local_20[0] = (char *)0x2;
          local_20[1] = (char *)0x0;
          local_20[2] = (char *)0x0;
          local_20[3] = "default";
          QMessageLogger::warning
                    ((char *)local_20,
                     "QImage: XPM pixels missing on image line %d (possibly a C++ trigraph).",
                     (ulong)uVar16);
          iVar5 = (param_7 - iVar5) * 4;
LAB_0026762c:
          memset(puVar15,0,(long)iVar5);
        }
      }
    }
    if (param_1 != (char *)0x0) {
      iVar5 = *(int *)(*param_4 + 4);
      while (iVar5 = iVar5 + -1, -1 < iVar5) {
        QIODevice::ungetChar((char)param_1);
      }
      do {
        cVar3 = QIODevice::getChar(param_1);
        if (cVar3 == '\0') break;
      } while (local_20[0]._0_1_ != (QImage)0x3b);
      do {
        cVar3 = QIODevice::getChar(param_1);
        if (cVar3 == '\0') break;
      } while (local_20[0]._0_1_ != (QImage)0xa);
    }
    uVar17 = 1;
  }
  else {
    iVar5 = (cVar3 != '\0') + 4;
    uVar8 = QImage::size(param_9);
    if (((param_7 == (int)uVar8) && (param_8 == (int)((ulong)uVar8 >> 0x20))) &&
       (iVar7 = QImage::format(param_9), iVar7 == iVar5)) goto LAB_002673e4;
    QImage::QImage((QImage *)local_20,param_7,param_8,iVar5);
    pcVar9 = *(char **)(param_9 + 0x18);
    *(char **)(param_9 + 0x18) = local_20[3];
    local_20[3] = pcVar9;
    QImage::~QImage((QImage *)local_20);
    cVar3 = QImage::isNull(param_9);
    if (cVar3 == '\0') goto LAB_002673e4;
LAB_00266dd0:
    uVar17 = 0;
  }
LAB_0026744c:
  cVar3 = FUN_001f3758(local_58);
  if (cVar3 == '\0') {
    FUN_001fb9b8(local_58);
  }
LAB_00266cc4:
  FUN_002016dc((QByteArray *)&local_60);
  return uVar17;
}

