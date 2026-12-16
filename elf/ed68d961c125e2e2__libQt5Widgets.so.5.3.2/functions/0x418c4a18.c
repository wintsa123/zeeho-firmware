// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractItemView::model、QMetaObject::cast、FUN_4187385a、FUN_418c4530、FUN_418c80c8，操作全局量 PTR_staticMetaObject_41a293e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c4a18
// 地址：0x418c4a18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_418c4a18(uint *param_1,QAbstractItemView *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  uint local_38;
  uint uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  QAbstractItemView::model(param_2);
  iVar1 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a293e0);
  if (iVar1 != 0) {
    uVar2 = FUN_4187385a(*(undefined4 *)(param_3 + 0x14));
    uStack_2c = FUN_4187385a(*(undefined4 *)(param_3 + 0x18));
    local_30 = uVar2;
    (**(code **)(*(int *)param_2 + 0xec))(&local_28,param_2,&local_30);
    FUN_418c4530(&local_38,iVar1,local_28,uStack_24);
    iVar3 = FUN_418c80c8(&local_38);
    if (((iVar3 != 0) &&
        (iVar3 = *(int *)(iVar1 + 0x1c), bVar4 = local_38 < *(uint *)(iVar1 + 0x18),
        (int)((uStack_34 - iVar3) - (uint)bVar4) < 0 ==
        (SBORROW4(uStack_34,iVar3) != SBORROW4(uStack_34 - iVar3,(uint)bVar4)))) &&
       (iVar3 = *(int *)(iVar1 + 0x24), bVar4 = *(uint *)(iVar1 + 0x20) < local_38,
       (int)((iVar3 - uStack_34) - (uint)bVar4) < 0 ==
       (SBORROW4(iVar3,uStack_34) != SBORROW4(iVar3 - uStack_34,(uint)bVar4)))) {
      *param_1 = local_38;
      param_1[1] = uStack_34;
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[1] = 0x80000000;
  return param_1;
}
