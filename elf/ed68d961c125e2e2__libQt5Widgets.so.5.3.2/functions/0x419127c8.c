// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419113d2、FUN_41876a52、FUN_4191342a、FUN_4191380c、FUN_41911276，操作全局量 PTR_staticMetaObject_41a32a70，根据条件分支处理，包含循环遍历。
// 名称：FUN_419127c8
// 地址：0x419127c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419127c8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  QWidget *this;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_30;
  int local_2c;

  iVar5 = *(int *)(param_1 + 0x10);
  FUN_419113d2(&local_30,param_1);
  if (iVar5 == 1) {
    iVar5 = local_30;
  }
  else {
    iVar5 = local_2c;
  }
  iVar1 = param_1 + 0x14;
  iVar8 = 0;
  iVar7 = *(int *)(param_1 + 0x10);
  FUN_41876a52(&local_30,param_1);
  iVar9 = -1;
  if (iVar7 == 1) {
    iVar7 = local_30;
  }
  else {
    iVar7 = local_2c;
  }
  uVar6 = iVar7 - iVar5 & ~(iVar7 - iVar5 >> 0x1f);
  for (; iVar5 = FUN_4191342a(iVar1), iVar8 < iVar5; iVar8 = iVar8 + 1) {
    puVar2 = (undefined4 *)FUN_4191380c(iVar1,iVar8);
    iVar5 = FUN_41911276();
    if (iVar5 == 0) {
      this = (QWidget *)(**(code **)(*(int *)*puVar2 + 0x34))();
      QWidget::layout(this);
      iVar5 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a32a70);
      if (iVar5 != 0) {
        FUN_419023f4();
      }
      iVar5 = *(int *)(param_1 + 0x10);
      FUN_4191128c(&local_30,puVar2);
      if (iVar5 == 1) {
        iVar5 = local_30;
      }
      else {
        iVar5 = local_2c;
      }
      iVar9 = puVar2[3];
      if ((int)puVar2[3] < 1) {
        iVar9 = *(int *)(param_1 + 0x10);
        FUN_419112ae(&local_30,puVar2);
        if (iVar9 == 1) {
          iVar9 = local_30;
        }
        else {
          iVar9 = local_2c;
        }
      }
      uVar4 = iVar9 - iVar5;
      if ((int)uVar6 <= iVar9 - iVar5) {
        uVar4 = uVar6;
      }
      uVar6 = uVar6 - uVar4;
      puVar2[2] = uVar4 + iVar5;
      iVar9 = iVar8;
    }
  }
  iVar7 = 0;
  for (iVar5 = 0; iVar8 = FUN_4191342a(iVar1), iVar5 < iVar8; iVar5 = iVar5 + 1) {
    iVar8 = FUN_4191380c(iVar1,iVar5);
    iVar3 = FUN_41911276();
    if (iVar3 == 0) {
      *(int *)(iVar8 + 4) = iVar7;
      if (iVar9 == iVar5) {
        iVar3 = *(int *)(param_1 + 0x10);
        FUN_41876a52(&local_30,param_1);
        if (iVar3 == 1) {
          iVar3 = local_30;
        }
        else {
          iVar3 = local_2c;
        }
        uVar6 = iVar3 - *(int *)(iVar8 + 4);
        *(uint *)(iVar8 + 8) = uVar6 & ~((int)uVar6 >> 0x1f);
      }
      iVar7 = iVar7 + *(int *)(iVar8 + 8);
    }
  }
  return;
}
