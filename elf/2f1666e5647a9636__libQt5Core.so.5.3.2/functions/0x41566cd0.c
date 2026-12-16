// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::clear、QIPAddressUtils::parseIp4、QIPAddressUtils::toString、FUN_4156aa40、QString::indexOf，使用字符串 "!$&\'()*+,;=:-._~"，并访问全局量 LAB_41566f5e，根据条件分支处理。
// 名称：FUN_41566cd0
// 地址：0x41566cd0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41566cd0(int param_1,QString *param_2,int param_3,int param_4,int param_5)

{
  ushort uVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  ushort *puVar7;
  QChar *pQVar8;
  ushort *puVar9;
  QChar *pQVar10;
  QString *this;
  int iVar11;
  bool bVar12;
  bool bVar13;
  uint local_38;
  undefined1 *local_34;
  QChar aQStack_30 [4];
  undefined1 *local_2c [2];

  this = (QString *)(param_1 + 0x14);
  iVar11 = *(int *)param_2;
  iVar4 = *(int *)(iVar11 + 0xc) + param_3 * 2;
  pQVar10 = (QChar *)(iVar11 + iVar4);
  pQVar8 = (QChar *)(*(int *)(iVar11 + 0xc) + param_4 * 2 + iVar11);
  QString::clear();
  *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 8;
  if (pQVar10 == pQVar8) {
    return 1;
  }
  if (*(short *)(iVar11 + iVar4) != 0x5b) {
    uVar6 = QIPAddressUtils::parseIp4(&local_38,pQVar10,pQVar8);
    if (uVar6 != 0) {
      QIPAddressUtils::toString(this,local_38);
      return uVar6;
    }
    local_34 = QArrayData::shared_null;
    if ((param_5 == 0) &&
       (iVar4 = FUN_4156aa40((QString *)&local_34,pQVar10,pQVar8,0,0), iVar4 != 0)) {
      iVar4 = QString::indexOf((QString *)&local_34,0x25,0,1);
      if (iVar4 == -1) {
        uVar6 = FUN_41566cd0(param_1,(QString *)&local_34,0,*(undefined4 *)(local_34 + 4),1);
        goto LAB_41566f5e;
      }
      param_2 = (QString *)&local_34;
    }
    else {
      QString::fromRawData(aQStack_30,(int)pQVar10);
      FUN_41569074(local_2c,aQStack_30,1);
      puVar2 = local_2c[0];
      local_2c[0] = local_34;
      local_34 = puVar2;
      FUN_414d7bdc(local_2c);
      FUN_414d7bdc(aQStack_30);
      if (*(int *)(local_34 + 4) != 0) {
        iVar4 = QIPAddressUtils::parseIp4
                          (&local_38,local_34 + *(int *)(local_34 + 0xc),
                           local_34 + *(int *)(local_34 + 0xc) + *(int *)(local_34 + 4) * 2);
        if (iVar4 == 0) {
          QString::operator=(this,(QString *)&local_34);
        }
        else {
          QIPAddressUtils::toString(this,local_38);
        }
        uVar6 = 1;
        goto LAB_41566f5e;
      }
      iVar4 = -1;
    }
    FUN_41563cf0(param_1 + 0x24,0x800,param_2,iVar4);
    uVar6 = 0;
LAB_41566f5e:
    FUN_414d7bdc((QString *)&local_34);
    return uVar6;
  }
  if (*(short *)(pQVar8 + -2) != 0x5d) {
    param_3 = -1;
    uVar5 = 0x805;
    goto LAB_41566d46;
  }
  if ((param_4 - param_3) * 2 < 0xb) {
    if (*(short *)(pQVar10 + 2) == 0x76) {
      FUN_41563cf0(param_1 + 0x24,0x804,param_2,param_3);
    }
  }
  else if (*(short *)(pQVar10 + 2) == 0x76) {
    if (*(short *)(pQVar10 + 6) == 0x2e) {
      uVar6 = (uint)*(ushort *)(pQVar10 + 4);
      if (uVar6 < 0x41) {
        bVar13 = 8 < uVar6 - 0x30;
        bVar12 = uVar6 - 0x30 == 9;
LAB_41566d90:
        if (bVar13 && !bVar12) {
          puVar7 = (ushort *)(pQVar10 + 4);
          goto LAB_41566d66;
        }
      }
      else if (0x46 < uVar6) {
        bVar13 = 4 < uVar6 - 0x61;
        bVar12 = uVar6 - 0x61 == 5;
        goto LAB_41566d90;
      }
      QString::fromRawData((QString *)local_2c,(int)pQVar10);
      QString::append(this,(QString *)local_2c);
      FUN_414d7bdc((QString *)local_2c);
      uVar1 = *(ushort *)(pQVar10 + 4);
      if (0x60 < uVar1) {
        iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 4);
        FUN_414e76fe(this);
        *(ushort *)
         (*(int *)(param_1 + 0x14) + (iVar4 + -2) * 2 + *(int *)(*(int *)(param_1 + 0x14) + 0xc)) =
             uVar1 - 0x20;
      }
      puVar7 = (ushort *)(pQVar10 + 8);
      puVar9 = (ushort *)(pQVar8 + -2);
      local_2c[0] = QArrayData::shared_null;
      if ((param_5 == 0) &&
         (iVar4 = FUN_4156aa40((QString *)local_2c,puVar7,puVar9,0x7f00000,0), iVar4 != 0)) {
        puVar7 = (ushort *)(local_2c[0] + *(int *)(local_2c[0] + 0xc));
        puVar9 = (ushort *)
                 (local_2c[0] + *(int *)(local_2c[0] + 0xc) + *(int *)(local_2c[0] + 4) * 2);
      }
      while (puVar7 != puVar9) {
        uVar6 = (uint)*puVar7;
        if (uVar6 < 0x41) {
          if ((uVar6 < 0x30) || (0x39 < uVar6)) {
LAB_41566e5a:
            pcVar3 = strchr("!$&\'()*+,;=:-._~",uVar6);
            if (pcVar3 == (char *)0x0) goto LAB_41566e38;
          }
        }
        else if ((0x5a < uVar6) && (0x19 < uVar6 - 0x61)) {
          if (uVar6 < 0x80) goto LAB_41566e5a;
LAB_41566e38:
          if (*(int *)(local_2c[0] + 4) != 0) {
            puVar7 = (ushort *)(pQVar10 + 4);
          }
          goto LAB_41566e40;
        }
        FUN_414e76c0(this,*puVar7);
        puVar7 = puVar7 + 1;
      }
      FUN_414e76c0(this,0x5d);
      puVar7 = (ushort *)0x0;
LAB_41566e40:
      FUN_414d7bdc((QString *)local_2c);
      if (puVar7 == (ushort *)0x0) goto LAB_41566e4a;
    }
    else {
      puVar7 = (ushort *)(pQVar10 + 6);
    }
LAB_41566d66:
    FUN_41563cf0(param_1 + 0x24,0x804,param_2,
                 (int)puVar7 - (*(int *)param_2 + *(int *)(*(int *)param_2 + 0xc)) >> 1);
LAB_41566e4a:
    return (uint)(puVar7 == (ushort *)0x0);
  }
  pQVar10 = (QChar *)FUN_415669a8(this,pQVar10 + 2,pQVar8 + -2,param_5);
  if (pQVar10 == (QChar *)0x0) {
    return 1;
  }
  if (pQVar8 + -2 == pQVar10) {
    uVar5 = 0x802;
  }
  else {
    uVar5 = 0x803;
    param_3 = (int)pQVar10 - (*(int *)param_2 + *(int *)(*(int *)param_2 + 0xc)) >> 1;
  }
LAB_41566d46:
  FUN_41563cf0(param_1 + 0x24,uVar5,param_2,param_3);
  return 0;
}
