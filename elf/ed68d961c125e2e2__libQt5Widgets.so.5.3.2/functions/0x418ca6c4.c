// 功能：实现 itemIcon：处理相关业务逻辑；调用 QComboBox::itemIcon、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_418ca3a4，返回处理结果。
// 名称：itemIcon
// 地址：0x418ca6c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::itemIcon(int) const */

int QComboBox::itemIcon(int param_1)

{
  int in_r1;
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 auStack_30 [20];

  iVar1 = *(int *)(in_r1 + 4);
  piVar2 = *(int **)(iVar1 + 0x100);
  pcVar3 = *(code **)(*piVar2 + 0x30);
  QPersistentModelIndex::operator_cast_to_QModelIndex_((QPersistentModelIndex *)(iVar1 + 0x160));
  (*pcVar3)(auStack_30,piVar2);
  FUN_418ca3a4(param_1,iVar1,auStack_30);
  return param_1;
}
