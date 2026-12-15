// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate、QAbstractItemModelPrivate::defaultRoleNames、FUN_41ad6a76、FUN_41bba8aa、operator_new，操作全局量 PTR_FUN_41bbdc24_1_41bf2ea8、DAT_41bf06c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41bbaa22
// 地址：0x41bbaa22
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41bbaa22(QObjectPrivate *param_1)

{
  int *piVar1;
  int iVar2;
  QStandardItem *this;

  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined ***)param_1 = &PTR_FUN_41bbdc24_1_41bf2ea8;
  *(undefined4 **)(param_1 + 0x40) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x4c) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x44) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x48) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  piVar1 = (int *)QAbstractItemModelPrivate::defaultRoleNames();
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x54) = iVar2;
  FUN_41ad6a76(iVar2 + 8);
  if ((-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x54) + 0x20) << 0x1f)) &&
     (1 < *(uint *)(*(int *)(param_1 + 0x54) + 8))) {
    FUN_41bba8aa(param_1 + 0x54);
  }
  *(undefined4 **)(param_1 + 0x58) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x5c) = &QArrayData::shared_null;
  *(undefined **)param_1 = &DAT_41bf06c0;
  this = operator_new(8);
  QStandardItem::QStandardItem(this);
  *(QStandardItem **)(param_1 + 0x60) = this;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  QStandardItem::setFlags(this,8);
  return param_1;
}
