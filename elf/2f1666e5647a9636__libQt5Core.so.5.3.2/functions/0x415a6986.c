// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415a57a2、FUN_415a5718、FUN_415a7e88、FUN_415a7e6a、FUN_415a57ce，操作全局量 LAB_415a705c、LAB_415a69d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_415a6986
// 地址：0x415a6986
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415a6986(QByteArray *param_1,undefined4 *param_2,int param_3)

{
  QByteArray QVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  QByteArray *pQVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  QByteArray *pQVar15;
  QByteArray *pQVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  QtPrivate *pQVar19;
  int iVar20;
  QByteArray *pQVar21;
  QByteArray *pQVar22;
  QByteArray *pQVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  int local_7c;
  int local_78;
  int local_70;
  int local_60;
  int local_40;
  int local_3c;
  undefined1 *local_38;
  QMetaStringTable aQStack_34 [8];
  undefined1 auStack_2c [8];

  iVar4 = FUN_415a57a2();
  iVar5 = FUN_415a5718(param_1);
  if (param_3 == 0) {
    if (param_2 == (undefined4 *)0x0) goto LAB_415a705c;
    *param_2 = *(undefined4 *)(param_1 + 4);
  }
  else {
    iVar6 = FUN_415a7e88(param_1 + 0x24);
    if ((0 < iVar6) || (*(int *)(param_1 + 8) != 0)) {
      return 0xffffffff;
    }
    if (param_2 == (undefined4 *)0x0) goto LAB_415a705c;
  }
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[3] = *(undefined4 *)(param_1 + 8);
LAB_415a705c:
  puVar13 = param_2 + 6;
  iVar6 = 0;
  pQVar22 = param_1 + 0x14;
  do {
    iVar14 = FUN_415a7e6a(pQVar22);
    if (iVar14 <= iVar6) {
      bVar3 = false;
LAB_415a69d0:
      pQVar23 = param_1 + 0xc;
      iVar6 = FUN_415a57ce(pQVar23);
      pQVar15 = param_1 + 0x10;
      iVar14 = FUN_415a57ce(pQVar15);
      iVar7 = FUN_415a7e74(pQVar23);
      iVar8 = FUN_415a7e74(pQVar15);
      pQVar21 = param_1 + 0x18;
      local_70 = ((iVar14 + iVar6) * 2 - iVar7) - iVar8;
      if (param_2 == (undefined4 *)0x0) {
        iVar6 = FUN_415a7dcc(pQVar21);
        local_7c = iVar7 * 5 + iVar6 * 2 + 0xe;
        if (iVar4 != 0) {
          local_7c = local_7c + iVar7;
        }
        iVar6 = FUN_415a7e6a(pQVar22);
        iVar14 = iVar6 * 3 + local_70 + local_7c;
        if (bVar3) {
          iVar14 = iVar14 + iVar6;
        }
        if (iVar5 != 0) {
          iVar14 = iVar14 + iVar6;
        }
        iVar6 = FUN_415a7e7e(param_1 + 0x20);
        local_70 = iVar8 * 5 + iVar14 + iVar6 * 4;
      }
      else {
        param_2[6] = 7;
        param_2[0x12] = *(undefined4 *)(param_1 + 0x28);
        param_2[7] = 0;
        uVar9 = FUN_415a7dcc(pQVar21);
        param_2[9] = 0xe;
        param_2[8] = uVar9;
        iVar6 = FUN_415a7dcc(pQVar21);
        uVar9 = FUN_415a7e74(pQVar23);
        local_7c = iVar6 * 2 + 0xe;
        param_2[10] = uVar9;
        param_2[0xb] = local_7c;
        iVar6 = FUN_415a7e74(pQVar23);
        local_7c = iVar6 * 5 + local_7c;
        if (iVar4 != 0) {
          local_7c = local_7c + iVar6;
        }
        local_70 = local_70 + local_7c;
        uVar9 = FUN_415a7e6a(pQVar22);
        param_2[0xc] = uVar9;
        param_2[0xd] = local_70;
        iVar6 = FUN_415a7e6a(pQVar22);
        local_70 = local_70 + iVar6 * 3;
        if (bVar3) {
          local_70 = local_70 + iVar6;
        }
        if (iVar5 != 0) {
          local_70 = local_70 + iVar6;
        }
        uVar9 = FUN_415a7e7e(param_1 + 0x20);
        param_2[0xe] = uVar9;
        param_2[0xf] = local_70;
        iVar6 = FUN_415a7e7e(param_1 + 0x20);
        local_70 = local_70 + iVar6 * 4;
        uVar9 = FUN_415a7e74(pQVar15);
        param_2[0x10] = uVar9;
        param_2[0x11] = local_70;
        iVar6 = FUN_415a7e74(pQVar15);
        local_70 = iVar6 * 5 + local_70;
      }
      pQVar16 = param_1 + 0x20;
      iVar6 = local_70;
      for (iVar14 = 0; iVar7 = FUN_415a7e7e(pQVar16), iVar14 < iVar7; iVar14 = iVar14 + 1) {
        iVar7 = FUN_415a89e4(pQVar16,iVar14);
        iVar7 = FUN_415a7dcc(iVar7 + 8);
        iVar6 = iVar6 + iVar7 * 2;
      }
      iVar14 = iVar6 * 4 + 0x1c;
      if (param_2 != (undefined4 *)0x0) {
        if (param_3 == 0) {
          param_2[1] = param_2 + iVar6 + 7;
          puVar17 = puVar13;
        }
        else {
          param_2[1] = iVar14;
          puVar17 = (undefined4 *)0x18;
        }
        param_2[2] = puVar17;
      }
      iVar6 = 0;
      QMetaStringTable::QMetaStringTable(aQStack_34,param_1);
      puVar17 = param_2;
      while( true ) {
        iVar8 = iVar6 * 2 + 0xe;
        iVar7 = FUN_415a7dcc(pQVar21);
        if (iVar7 <= iVar6) break;
        pQVar10 = (QByteArray *)FUN_4155669e(pQVar21,iVar6);
        uVar9 = QMetaStringTable::enter(aQStack_34,pQVar10);
        pQVar10 = (QByteArray *)FUN_4155669e(param_1 + 0x1c,iVar6);
        uVar11 = QMetaStringTable::enter(aQStack_34,pQVar10);
        if (param_2 != (undefined4 *)0x0) {
          puVar17[0x14] = uVar9;
          puVar17[0x15] = uVar11;
        }
        iVar6 = iVar6 + 1;
        puVar17 = puVar17 + 2;
      }
      iVar6 = 0;
      puVar17 = param_2 + iVar8;
      while( true ) {
        iVar20 = iVar6 * 5 + iVar8;
        iVar7 = FUN_415a7e74(pQVar23);
        if (iVar7 <= iVar6) break;
        iVar7 = FUN_415a8960(pQVar23,iVar6);
        FUN_415a7d76((QByteArray *)&local_38,iVar7);
        uVar9 = QMetaStringTable::enter(aQStack_34,(QByteArray *)&local_38);
        FUN_414d7bbc((QByteArray *)&local_38);
        iVar20 = FUN_415a7dd6(iVar7);
        uVar11 = QMetaStringTable::enter(aQStack_34,(QByteArray *)(iVar7 + 0xc));
        if (param_2 != (undefined4 *)0x0) {
          uVar18 = *(undefined4 *)(iVar7 + 0x10);
          puVar17[6] = uVar9;
          puVar17[7] = iVar20;
          puVar17[10] = uVar18;
          puVar17[8] = local_7c;
          puVar17[9] = uVar11;
          if ((*(uint *)(iVar7 + 0x10) & 0xf) >> 2 == 1) {
            param_2[0x13] = param_2[0x13] + 1;
          }
        }
        iVar6 = iVar6 + 1;
        puVar17 = puVar17 + 5;
        local_7c = local_7c + iVar20 * 2 + 1;
      }
      local_78 = iVar20;
      if (iVar4 != 0) {
        iVar4 = 0;
        while( true ) {
          local_78 = iVar4 + iVar20;
          iVar6 = FUN_415a7e74(pQVar23);
          if (iVar6 <= iVar4) break;
          iVar6 = FUN_415a8960(pQVar23,iVar4);
          if (param_2 != (undefined4 *)0x0) {
            param_2[iVar20 + iVar4 + 6] = *(undefined4 *)(iVar6 + 0x14);
          }
          iVar4 = iVar4 + 1;
        }
      }
      bVar2 = false;
      while( true ) {
        for (local_60 = 0; iVar4 = FUN_415a7e74(pQVar23), local_60 < iVar4; local_60 = local_60 + 1)
        {
          iVar4 = FUN_415a8960(pQVar23,local_60);
          FUN_415a7d64(&local_40,iVar4);
          iVar6 = FUN_415a7dcc(&local_40);
          for (iVar7 = -1; iVar7 < iVar6; iVar7 = iVar7 + 1) {
            if ((QByteArray *)(iVar7 + 1) == (QByteArray *)0x0) {
              pQVar19 = (QtPrivate *)(iVar4 + 4);
            }
            else {
              pQVar19 = (QtPrivate *)(local_40 + 0x10 + (*(int *)(local_40 + 8) + iVar7) * 4);
            }
            uVar24 = QtPrivate::isBuiltinType(pQVar19,(QByteArray *)(iVar7 + 1));
            if ((int)uVar24 == 0) {
              uVar12 = QMetaStringTable::enter(aQStack_34,(QByteArray *)pQVar19);
              uVar12 = uVar12 | 0x80000000;
            }
            else {
              uVar12 = QMetaType::type((QMetaType *)
                                       (*(int *)(*(int *)pQVar19 + 0xc) + *(int *)pQVar19),
                                       (char *)((ulonglong)uVar24 >> 0x20));
            }
            if (param_2 != (undefined4 *)0x0) {
              puVar13[local_78] = uVar12;
            }
            local_78 = local_78 + 1;
          }
          FUN_41517740(&local_3c,iVar4 + 8);
          while (iVar4 = FUN_415a7dcc(&local_3c), iVar4 < iVar6) {
            local_38 = QArrayData::shared_null;
            FUN_414e5288(&local_3c,&local_38);
            FUN_414d7bbc(&local_38);
          }
          for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
            uVar9 = QMetaStringTable::enter
                              (aQStack_34,
                               (QByteArray *)
                               (local_3c + 0x10 + (*(int *)(local_3c + 8) + iVar4) * 4));
            if (param_2 != (undefined4 *)0x0) {
              param_2[local_78 + iVar4 + 6] = uVar9;
            }
          }
          FUN_415155e0(&local_3c);
          FUN_415155e0(&local_40);
          local_78 = local_78 + iVar4;
        }
        if (bVar2) break;
        bVar2 = true;
        pQVar23 = pQVar15;
      }
      iVar4 = 0;
      puVar17 = param_2 + local_78;
      while( true ) {
        iVar7 = iVar4 * 3 + local_78;
        iVar6 = FUN_415a7e6a(pQVar22);
        if (iVar6 <= iVar4) break;
        pQVar23 = (QByteArray *)FUN_415a889c(pQVar22,iVar4);
        uVar24 = QMetaStringTable::enter(aQStack_34,pQVar23);
        pQVar19 = (QtPrivate *)(pQVar23 + 4);
        uVar25 = QtPrivate::isBuiltinType(pQVar19,(QByteArray *)((ulonglong)uVar24 >> 0x20));
        if ((int)uVar25 == 0) {
          uVar26 = QMetaStringTable::enter(aQStack_34,(QByteArray *)pQVar19);
          uVar26 = uVar26 | 0x80000000;
        }
        else {
          uVar26 = QMetaType::type((QMetaType *)
                                   (*(int *)(*(int *)(pQVar23 + 4) + 0xc) + *(int *)(pQVar23 + 4)),
                                   (char *)((ulonglong)uVar25 >> 0x20));
        }
        uVar12 = *(uint *)(pQVar23 + 8);
        iVar6 = QtPrivate::isBuiltinType(pQVar19,(QByteArray *)(uVar26 >> 0x20));
        if (iVar6 == 0) {
          uVar12 = uVar12 | 8;
        }
        if (param_2 != (undefined4 *)0x0) {
          puVar17[8] = uVar12;
          puVar17[6] = (int)uVar24;
          puVar17[7] = (int)uVar26;
        }
        iVar4 = iVar4 + 1;
        puVar17 = puVar17 + 3;
      }
      iVar4 = iVar7;
      if (bVar3) {
        iVar6 = 0;
        puVar17 = param_2 + iVar7;
        while( true ) {
          iVar4 = iVar6 + iVar7;
          iVar8 = FUN_415a7e6a(pQVar22);
          if (iVar8 <= iVar6) break;
          iVar4 = FUN_415a889c(pQVar22,iVar6);
          if (param_2 != (undefined4 *)0x0) {
            if (*(int *)(iVar4 + 0xc) == -1) {
              puVar17[6] = 0;
            }
            else {
              puVar17[6] = *(int *)(iVar4 + 0xc);
            }
          }
          iVar6 = iVar6 + 1;
          puVar17 = puVar17 + 1;
        }
      }
      iVar6 = iVar4;
      if (iVar5 != 0) {
        iVar5 = 0;
        while( true ) {
          iVar6 = iVar4 + iVar5;
          iVar7 = FUN_415a7e6a(pQVar22);
          if (iVar7 <= iVar5) break;
          iVar6 = FUN_415a889c(pQVar22,iVar5);
          if (param_2 != (undefined4 *)0x0) {
            param_2[iVar4 + iVar5 + 6] = *(undefined4 *)(iVar6 + 0x10);
          }
          iVar5 = iVar5 + 1;
        }
      }
      puVar17 = param_2 + iVar6;
      iVar4 = 0;
      while( true ) {
        iVar5 = FUN_415a7e7e(pQVar16);
        if (iVar5 <= iVar4) break;
        pQVar22 = (QByteArray *)FUN_415a89e4(pQVar16,iVar4);
        uVar9 = QMetaStringTable::enter(aQStack_34,pQVar22);
        iVar5 = FUN_415a7dcc(pQVar22 + 8);
        if (param_2 != (undefined4 *)0x0) {
          QVar1 = pQVar22[4];
          puVar17[8] = iVar5;
          puVar17[6] = uVar9;
          puVar17[7] = (uint)(byte)QVar1;
          puVar17[9] = local_70;
        }
        iVar7 = local_70;
        for (iVar8 = 0; iVar8 < iVar5; iVar8 = iVar8 + 1) {
          pQVar23 = (QByteArray *)FUN_4155669e(pQVar22 + 8,iVar8);
          uVar9 = QMetaStringTable::enter(aQStack_34,pQVar23);
          iVar20 = iVar7;
          if (param_2 != (undefined4 *)0x0) {
            puVar13[iVar7] = uVar9;
            FUN_414d902c(pQVar22 + 0xc);
            iVar20 = iVar7 + 2;
            puVar13[iVar7 + 1] =
                 *(undefined4 *)
                  (*(int *)(pQVar22 + 0xc) + (*(int *)(*(int *)(pQVar22 + 0xc) + 8) + iVar8) * 4 +
                  0x10);
          }
          iVar7 = iVar20;
        }
        iVar4 = iVar4 + 1;
        puVar17 = puVar17 + 4;
        local_70 = local_70 + iVar5 * 2;
      }
      puVar17 = param_2 + iVar6 + iVar4 * 4;
      for (iVar4 = 0; iVar5 = FUN_415a7e74(pQVar15), iVar4 < iVar5; iVar4 = iVar4 + 1) {
        iVar5 = FUN_415a8960(pQVar15,iVar4);
        FUN_415a7d76((QByteArray *)&local_38,iVar5);
        uVar9 = QMetaStringTable::enter(aQStack_34,(QByteArray *)&local_38);
        FUN_414d7bbc((QByteArray *)&local_38);
        iVar6 = FUN_415a7dd6(iVar5);
        uVar11 = QMetaStringTable::enter(aQStack_34,(QByteArray *)(iVar5 + 0xc));
        if (param_2 != (undefined4 *)0x0) {
          uVar18 = *(undefined4 *)(iVar5 + 0x10);
          puVar17[6] = uVar9;
          puVar17[7] = iVar6;
          puVar17[10] = uVar18;
          puVar17[8] = local_7c;
          puVar17[9] = uVar11;
        }
        puVar17 = puVar17 + 5;
        local_7c = local_7c + iVar6 * 2 + 1;
      }
      iVar4 = QMetaStringTable::blobSize(aQStack_34);
      iVar14 = iVar14 + iVar4;
      if (param_2 != (undefined4 *)0x0) {
        QMetaStringTable::writeBlob((char *)aQStack_34);
        puVar13[local_70] = 0;
      }
      param_1 = param_1 + 0x24;
      iVar4 = FUN_415a7e88(param_1);
      if (0 < iVar4) {
        uVar12 = iVar14 + 3U & 0xfffffffc;
        if (param_2 != (undefined4 *)0x0) {
          iVar5 = (int)param_2 + uVar12;
          param_2[4] = iVar5;
          for (iVar4 = 0; iVar6 = FUN_415a7e88(param_1), iVar4 < iVar6; iVar4 = iVar4 + 1) {
            puVar13 = (undefined4 *)FUN_415a802c(param_1,iVar4);
            *(undefined4 *)(iVar5 + iVar4 * 4) = *puVar13;
          }
          *(undefined4 *)(iVar5 + iVar4 * 4) = 0;
        }
        iVar4 = FUN_415a7e88(param_1);
        iVar14 = uVar12 + (iVar4 + 1) * 4;
      }
      FUN_414d7bbc(auStack_2c);
      FUN_415a7e94(aQStack_34);
      return iVar14 + 3U & 0xfffffffc;
    }
    iVar14 = FUN_415a889c(pQVar22,iVar6);
    if (*(int *)(iVar14 + 0xc) != -1) {
      bVar3 = true;
      goto LAB_415a69d0;
    }
    iVar6 = iVar6 + 1;
  } while( true );
}
