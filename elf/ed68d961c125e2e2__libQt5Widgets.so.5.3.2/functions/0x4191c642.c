// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::compare、FUN_4191bf14、FUN_418f3ea2、FUN_4191f938、QChar::digitValue，操作全局量 LAB_4191c736，根据条件分支处理，包含循环遍历。
// 名称：FUN_4191c642
// 地址：0x4191c642
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4191c642(int *param_1,int *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int local_44;
  QString aQStack_30 [4];
  QString aQStack_2c [8];

  iVar9 = 0;
  iVar10 = 0;
  do {
    if ((*(int *)(*param_1 + 4) < iVar10) || (*(int *)(*param_2 + 4) < iVar9)) {
      uVar8 = QString::compare(param_1,param_2,param_3);
      return uVar8;
    }
    while( true ) {
      uVar1 = FUN_4191bf14(param_1,iVar10);
      uVar8 = (uint)uVar1;
      iVar2 = FUN_418f3ea2(uVar8);
      if (iVar2 == 0) break;
      iVar10 = iVar10 + 1;
    }
    while( true ) {
      uVar1 = FUN_4191bf14(param_2,iVar9);
      uVar7 = (uint)uVar1;
      iVar2 = FUN_418f3ea2(uVar7);
      if (iVar2 == 0) break;
      iVar9 = iVar9 + 1;
    }
    iVar2 = FUN_4191f938(uVar8);
    if ((iVar2 != 0) && (iVar2 = FUN_4191f938(uVar7), iVar2 != 0)) {
      while (iVar2 = QChar::digitValue(uVar8), iVar2 == 0) {
        iVar10 = iVar10 + 1;
        uVar1 = FUN_4191bf14(param_1,iVar10);
        uVar8 = (uint)uVar1;
      }
      while (iVar2 = QChar::digitValue(uVar7), iVar2 == 0) {
        iVar9 = iVar9 + 1;
        uVar1 = FUN_4191bf14(param_2,iVar9);
        uVar7 = (uint)uVar1;
      }
      uVar11 = 0;
      uVar5 = uVar7;
      uVar6 = uVar8;
      iVar2 = iVar9;
      local_44 = iVar10;
      while( true ) {
        if ((*(int *)(*param_1 + 4) < local_44) || (*(int *)(*param_2 + 4) < iVar2))
        goto LAB_4191c736;
        if (uVar6 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_4191f938(uVar6);
        }
        if ((uVar5 == 0) || (iVar4 = FUN_4191f938(uVar5), iVar4 == 0)) break;
        if (iVar3 == 0) {
          return 0xffffffff;
        }
        if (uVar11 == 0) {
          if (uVar6 < uVar5) {
            uVar11 = 0xffffffff;
          }
          else {
            uVar11 = (uint)(uVar5 < uVar6);
          }
        }
        iVar2 = iVar2 + 1;
        local_44 = local_44 + 1;
        uVar1 = FUN_4191bf14(param_1,local_44);
        uVar6 = (uint)uVar1;
        uVar1 = FUN_4191bf14(param_2,iVar2);
        uVar5 = (uint)uVar1;
      }
      if (iVar3 != 0) {
        return 1;
      }
LAB_4191c736:
      if (uVar11 != 0) {
        return uVar11;
      }
    }
    if (param_3 == 0) {
      iVar2 = FUN_4191f95a(uVar8);
      if (iVar2 == 0) {
        uVar1 = QChar::toLower(uVar8);
        uVar8 = (uint)uVar1;
      }
      iVar2 = FUN_4191f95a(uVar7);
      if (iVar2 == 0) {
        uVar1 = QChar::toLower(uVar7);
        uVar7 = (uint)uVar1;
      }
    }
    QString::QString(aQStack_30,uVar8);
    QString::QString(aQStack_2c,uVar7);
    iVar2 = QString::localeAwareCompare(aQStack_30);
    FUN_4186e0ca(aQStack_2c);
    FUN_4186e0ca(aQStack_30);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    if (iVar2 != 0) {
      return 1;
    }
    iVar10 = iVar10 + 1;
    iVar9 = iVar9 + 1;
  } while( true );
}
