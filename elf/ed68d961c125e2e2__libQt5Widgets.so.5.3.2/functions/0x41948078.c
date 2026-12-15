// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate、QAbstractItemModelPrivate::defaultRoleNames、FUN_4186dff2、FUN_41920154、FUN_41948000，操作全局量 PTR_FUN_419200c0_1_41a2cc80、DAT_41a27f78，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41948078
// 地址：0x41948078
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41948078(QObjectPrivate *param_1)

{
  int *piVar1;
  int iVar2;

  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined ***)param_1 = &PTR_FUN_419200c0_1_41a2cc80;
  *(undefined4 **)(param_1 + 0x40) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x4c) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x44) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x48) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  piVar1 = (int *)QAbstractItemModelPrivate::defaultRoleNames();
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x54) = iVar2;
  FUN_4186dff2(iVar2 + 8);
  if (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x54) + 0x20) << 0x1f)) {
    FUN_41920154(param_1 + 0x54);
  }
  *(undefined **)param_1 = &DAT_41a27f78;
  FUN_41948000(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0x1000101;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(QFileIconProvider **)(param_1 + 0x7c) = (QFileIconProvider *)(param_1 + 0x80);
  *(undefined4 **)(param_1 + 0x78) = &QListData::shared_null;
  QFileIconProvider::QFileIconProvider((QFileIconProvider *)(param_1 + 0x80));
  *(undefined4 **)(param_1 + 0x88) = &QListData::shared_null;
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(param_1 + 0x8c));
  param_1[0x90] = (QObjectPrivate)0x1;
  return param_1;
}
