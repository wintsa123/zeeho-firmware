// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAccessibleObject::QAccessibleObject、FUN_0002192e、FUN_000240e8、FUN_00024108、QMetaObject::cast，操作全局量 DAT_00037abc、PTR_LAB_00022f2c_1_00037c60，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022110
// 地址：0x22110
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00022110(undefined4 *param_1,QObject *param_2)

{
  int iVar1;
  undefined4 uVar2;

  *param_1 = &DAT_00037abc;
  QAccessibleObject::QAccessibleObject((QAccessibleObject *)(param_1 + 1),param_2);
  param_1[1] = &PTR_LAB_00022f2c_1_00037c60;
  *param_1 = &PTR_FUN_00022eb2_1_00037bd4;
  param_1[3] = &QHashData::shared_null;
  FUN_0002192e(param_1);
  iVar1 = FUN_000240e8();
  if (iVar1 == 0) {
    FUN_0002192e(param_1);
    iVar1 = FUN_00024108();
    if (iVar1 != 0) {
      uVar2 = 0x23;
      goto LAB_00022158;
    }
    FUN_0002192e(param_1);
    iVar1 = QMetaObject::cast((QObject *)&QListView::staticMetaObject);
    if (iVar1 != 0) {
      uVar2 = 0x21;
      goto LAB_00022158;
    }
  }
  uVar2 = 0x18;
LAB_00022158:
  param_1[4] = uVar2;
  return param_1;
}
