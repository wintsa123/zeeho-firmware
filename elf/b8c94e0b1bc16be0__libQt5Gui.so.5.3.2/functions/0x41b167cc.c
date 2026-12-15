// 功能：实现 load：查询、读取或获取所需数据；调用 QFontDatabase::load、FUN_41b0bd28、VectorSignedToFloat、floor、NAN，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：load
// 地址：0x41b167cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::load(QFontPrivate const*, int) */

void QFontDatabase::load(QFontPrivate *param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  undefined4 uVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  QString *pQVar10;
  QString *pQVar11;
  uint in_fpscr;
  double dVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  int *local_9c;
  int *local_98;
  int local_94;
  int *local_90;
  int *local_8c [2];
  int local_84 [2];
  int *local_7c;
  float local_78;
  float local_74;
  ushort local_70;
  byte local_6d;
  ushort local_6c;
  undefined1 auStack_5c [40];
  undefined1 local_34;
  undefined1 local_33;

  FUN_41b0bd28((QString *)local_84,param_1 + 4);
  fVar4 = local_78;
  in_fpscr = in_fpscr & 0xfffffff;
  if (local_74 == -1.0) {
    fVar14 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x30),(byte)(in_fpscr >> 0x16) & 3
                                       );
    dVar12 = floor((double)(((fVar14 * local_78) / 72.0) * 100.0) + 0.5);
    fVar14 = (float)(dVar12 / 100.0);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar14 < 0.0) << 0x1f;
    in_fpscr = uVar1 | (uint)NAN(fVar14) << 0x1c;
    if ((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
      iVar15 = (int)(fVar14 + 0.5);
    }
    else {
      fVar13 = (float)VectorSignedToFloat((int)(fVar14 - 1.0),(byte)(in_fpscr >> 0x16) & 3);
      iVar15 = (int)((fVar14 - fVar13) + 0.5) + (int)(fVar14 - 1.0);
    }
    local_74 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
  }
  if (fVar4 < 0.0) {
    dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x30),
                                         (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
    local_78 = (float)(((double)local_74 * 72.0) / dVar12);
  }
  if ((local_6d & 0x7f) == 0) {
    local_6d = local_6d & 0x80 | 0x32;
  }
  if ((local_6c & 0x3ffc) == 0) {
    local_6c = local_6c & 0xc003 | 400;
  }
  FUN_41b0bd28(auStack_5c,(QString *)local_84);
  local_34 = (undefined1)param_2;
  bVar3 = SUB41((~(uint)local_70 & 0xffff) >> 0xf,0);
  local_33 = bVar3;
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar5 = FUN_41b09c10();
    iVar15 = FUN_41b0b39c(uVar5,(QString *)local_84);
    *(int *)(param_1 + 0x2c) = iVar15;
    if (iVar15 == 0) {
      pvVar6 = operator_new(0x1a4);
      FUN_41b09c54();
      *(void **)(param_1 + 0x2c) = pvVar6;
      uVar5 = FUN_41b09c10();
      FUN_41b0b3b6(uVar5,(QString *)local_84,*(undefined4 *)(param_1 + 0x2c));
    }
    FUN_41ade9bc(*(undefined4 *)(param_1 + 0x2c));
  }
  if (*(int *)(*(int *)(param_1 + 0x2c) + (param_2 + 2) * 4) == 0) {
    uVar5 = FUN_41b09c10();
    piVar7 = (int *)FUN_41b0b90e(uVar5,auStack_5c);
    local_9c = &QListData::shared_null;
    if (*(int *)(local_84[0] + 4) != 0) {
      local_98 = &QListData::shared_null;
      QString::split(&local_94,(QString *)local_84,0x2c,0,1);
      for (iVar15 = 0; iVar15 < *(int *)(local_94 + 0xc) - *(int *)(local_94 + 8);
          iVar15 = iVar15 + 1) {
        QString::trimmed();
        iVar8 = QString::startsWith(&local_90,0x22,1);
        if (((iVar8 != 0) && (iVar8 = QString::endsWith(&local_90,0x22,1), iVar8 != 0)) ||
           ((iVar8 = QString::startsWith(&local_90,0x27,1), iVar8 != 0 &&
            (iVar8 = QString::endsWith(&local_90,0x27,1), iVar8 != 0)))) {
          QString::mid((int)local_8c,(int)&local_90);
          piVar9 = local_90;
          local_90 = local_8c[0];
          local_8c[0] = piVar9;
          FUN_41ad6ade(local_8c);
        }
        FUN_41ad6cfe(&local_98,&local_90);
        FUN_41ad6ade(&local_90);
      }
      pQVar11 = (QString *)(local_98 + local_98[3] + 4);
      local_90 = &QListData::shared_null;
      for (pQVar10 = (QString *)(local_98 + local_98[2] + 4); pQVar11 != pQVar10;
          pQVar10 = pQVar10 + 4) {
        QFont::substitutes((QFont *)local_8c,pQVar10);
        FUN_41adca04(&local_90,(QFont *)local_8c);
        FUN_41ada9e8((QFont *)local_8c);
      }
      FUN_41adca04(&local_98,&local_90);
      FUN_41ada9e8(&local_90);
      FUN_41ada9e8(&local_94);
      FUN_41adab00((QFont *)local_8c,&local_98);
      local_94 = *local_8c[0];
      FUN_41ad6a76();
      FUN_41adab00(&local_90,&local_98);
      FUN_41b174ee((QFont *)local_8c,&local_98,&local_90);
      FUN_41ad6cfe(&local_9c,&local_94);
      FUN_41ad6ade(&local_94);
      FUN_41adba9e(&local_7c,&local_98);
      QGuiApplication::font();
      QFont::family();
      QFont::~QFont((QFont *)local_8c);
      iVar15 = QtPrivate::QStringList_contains(&local_9c,&local_90,1);
      if (iVar15 == 0) {
        FUN_41ad6cfe(&local_9c,&local_90);
      }
      FUN_41ad6ade(&local_90);
      FUN_41ada9e8(&local_98);
    }
    local_8c[0] = &QArrayData::shared_null;
    FUN_41ad6cfe(&local_9c,local_8c);
    FUN_41ad6ade(local_8c);
    pQVar11 = (QString *)(local_9c + local_9c[3] + 4);
    pQVar10 = (QString *)(local_9c + local_9c[2] + 4);
    while (piVar7 == (int *)0x0) {
      if (pQVar10 == pQVar11) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)software_udf(0xff,0x41b16bd8);
        (*pcVar2)();
      }
      QString::operator=((QString *)local_84,pQVar10);
      piVar9 = (int *)findFont(param_2,param_1,(QFontDef *)local_84,bVar3,false);
      if (((piVar9 != (int *)0x0) && (piVar9[1] == 0)) && (*(int *)(local_84[0] + 4) != 0)) {
        if (piVar9[2] == 0) {
          (**(code **)(*piVar9 + 4))();
        }
        piVar9 = piVar7;
      }
      piVar7 = piVar9;
      pQVar10 = pQVar10 + 4;
      local_8c[0] = local_7c;
      local_7c = &QListData::shared_null;
      FUN_41ada9e8(local_8c);
    }
    if ((*(char *)((int)piVar7 + 0x52) == '\0') && (-1 < *(short *)(param_1 + 0x18))) {
      *(int **)(*(int *)(param_1 + 0x2c) + (param_2 + 2) * 4) = piVar7;
      FUN_41ade9bc(piVar7 + 2);
    }
    else {
      iVar15 = 0;
      do {
        iVar8 = *(int *)(param_1 + 0x2c) + iVar15 * 4;
        if (*(int *)(iVar8 + 8) == 0) {
          *(int **)(iVar8 + 8) = piVar7;
          FUN_41ade9bc(piVar7 + 2);
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 != 0x67);
    }
    FUN_41ada9e8(&local_9c);
  }
  FUN_41b0bdf4(auStack_5c);
  FUN_41b0bdf4((QString *)local_84);
  return;
}
