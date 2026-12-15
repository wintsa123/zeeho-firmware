// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::toLatin1_helper、FUN_00034b94、FUN_00022f3c、QMapDataBase::createData、FUN_00036c16，操作全局量 DAT_00044a49，根据条件分支处理，包含循环遍历。
// 名称：FUN_00035828
// 地址：0x35828
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00035828(int param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  QString aQStack_48 [4];
  undefined4 *local_44;
  int local_40;
  QByteArray aQStack_3c [4];
  undefined4 *local_38;
  undefined4 *local_34;
  int local_30;
  uint local_2c;

  iVar6 = *(int *)(*(int *)(param_1 + 0xc) + 0x18);
  iVar5 = iVar6 + 8;
  if (*(int *)(iVar6 + 0xc) != 0) {
    iVar6 = *(int *)(iVar6 + 0x14);
    while (iVar5 != iVar6) {
      local_38 = &QArrayData::shared_null;
      local_34 = &QArrayData::shared_null;
      iVar7 = iVar6 + 0x10;
      QString::toLatin1_helper((QString *)&local_44);
      FUN_00034b94(&local_40,param_1,(QString *)&local_44,iVar6 + 0x1c,&DAT_00044a49,0xffffffff,
                   iVar5,iVar7);
      FUN_00022f3c((QString *)&local_44);
      if (local_40 == 0) {
        FUN_00022f3c(aQStack_3c);
      }
      else {
        QString::toLatin1_helper(aQStack_48);
        QString::toLatin1_helper((QString *)&local_44);
        puVar1 = local_44;
        local_44 = local_34;
        local_34 = puVar1;
        FUN_00022f3c((QString *)&local_44);
        local_30 = local_40;
        QByteArray::operator=((QByteArray *)&local_38,aQStack_3c);
        local_2c = 0x15100;
        if ((*(int *)(iVar6 + 0x18) == 1) || (local_2c = 0x15101, *(int *)(iVar6 + 0x18) != 0)) {
          local_2c = local_2c | 2;
        }
        if (1 < **(uint **)(param_1 + 8)) {
          iVar6 = QMapDataBase::createData();
          iVar7 = *(int *)(*(int *)(param_1 + 8) + 0xc);
          if (iVar7 != 0) {
            puVar2 = (uint *)FUN_00036c16(iVar7,iVar6);
            uVar8 = *puVar2;
            *(uint **)(iVar6 + 0xc) = puVar2;
            *puVar2 = uVar8 & 3 | iVar6 + 8U;
          }
          iVar7 = FUN_00022ef4(*(undefined4 *)(param_1 + 8));
          if (iVar7 == 0) {
            FUN_00036504(*(undefined4 *)(param_1 + 8));
          }
          *(int *)(param_1 + 8) = iVar6;
          QMapDataBase::recalcMostLeftNode();
        }
        bVar9 = true;
        iVar6 = 0;
        iVar7 = *(int *)(param_1 + 8) + 8;
        iVar3 = *(int *)(*(int *)(param_1 + 8) + 0xc);
        while (iVar3 != 0) {
          iVar7 = qstrcmp((QByteArray *)(iVar3 + 0xc),(QByteArray *)aQStack_48);
          bVar9 = -1 < iVar7;
          if (bVar9) {
            iVar4 = *(int *)(iVar3 + 4);
            iVar6 = iVar3;
          }
          else {
            iVar4 = *(int *)(iVar3 + 8);
          }
          iVar7 = iVar3;
          iVar3 = iVar4;
        }
        if ((iVar6 == 0) ||
           (iVar3 = qstrcmp((QByteArray *)aQStack_48,(QByteArray *)(iVar6 + 0xc)), iVar3 < 0)) {
          FUN_000349fe(*(undefined4 *)(param_1 + 8),aQStack_48,(QByteArray *)&local_38,iVar7,bVar9);
        }
        else {
          QByteArray::operator=((QByteArray *)(iVar6 + 0x10),(QByteArray *)&local_38);
          QByteArray::operator=((QByteArray *)(iVar6 + 0x14),(QByteArray *)&local_34);
          *(int *)(iVar6 + 0x18) = local_30;
          *(uint *)(iVar6 + 0x1c) = local_2c;
        }
        FUN_00022f3c(aQStack_48);
        FUN_00022f3c(aQStack_3c);
      }
      FUN_00022f3c(&local_34);
      FUN_00022f3c((QByteArray *)&local_38);
      iVar6 = QMapNodeBase::nextNode();
    }
  }
  return;
}
