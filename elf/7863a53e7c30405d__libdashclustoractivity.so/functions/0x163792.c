// 功能：设备项绘制尺寸计算：有效 index 时取出 DeviceListItemData 的尺寸字段计算宽高（+1），无效时返回 -1。
// 名称：sizeHint
// 地址：0x163792
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListDelegate::sizeHint(QStyleOptionViewItem const&, QModelIndex const&) const */

QStyleOptionViewItem *
DeviceListDelegate::sizeHint(QStyleOptionViewItem *param_1,QModelIndex *param_2)

{
  int iVar1;
  QVariant *extraout_r1;
  int iVar2;
  QModelIndex *in_r3;
  int iVar3;
  QVariantValueHelper<DeviceListItemData*> aQStack_28 [20];

  iVar1 = QModelIndex::isValid(in_r3);
  if (iVar1 == 0) {
    iVar1 = -1;
    *(undefined4 *)param_1 = 0xffffffff;
  }
  else {
    (**(code **)(**(int **)(in_r3 + 0xc) + 0x48))(aQStack_28);
    iVar1 = QtPrivate::QVariantValueHelper<DeviceListItemData*>::metaType(aQStack_28,extraout_r1);
    QVariant::~QVariant((QVariant *)aQStack_28);
    iVar1 = *(int *)(iVar1 + 0x24);
    iVar3 = *(int *)(iVar1 + 0x84);
    iVar2 = *(int *)(iVar1 + 0x7c);
    *(int *)param_1 = (*(int *)(iVar1 + 0x80) - *(int *)(iVar1 + 0x78)) + 1;
    iVar1 = (iVar3 - iVar2) + 1;
  }
  *(int *)(param_1 + 4) = iVar1;
  return param_1;
}
