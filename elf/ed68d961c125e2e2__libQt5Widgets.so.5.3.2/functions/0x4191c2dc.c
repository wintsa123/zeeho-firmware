// 功能：读取 QFileSystemModel 的尺寸。
// 名称：size
// 地址：0x4191c2dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::size(QModelIndex const&) const */

undefined4 QFileSystemModel::size(QModelIndex *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar3;

  iVar1 = FUN_418cd85a();
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = FUN_4191c288(*(undefined4 *)(param_1 + 4));
  uVar2 = FUN_4191c26a((int)uVar3 + 0x18,(int)((ulonglong)uVar3 >> 0x20),extraout_r2,in_r3);
  return uVar2;
}
