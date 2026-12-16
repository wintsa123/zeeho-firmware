// 功能：构造 QListWidgetItem 对象。
// 名称：QListWidgetItem
// 地址：0x41949cd6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidgetItem::QListWidgetItem(QListWidgetItem const&) */

QListWidgetItem * __thiscall
QListWidgetItem::QListWidgetItem(QListWidgetItem *this,QListWidgetItem *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  QListWidgetItem *pQVar3;
  undefined4 uVar4;
  QListWidgetItem *local_1c [2];

  *(undefined ***)this = &PTR__QListWidgetItem_41a2dbec;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0xc) = 0;
  local_1c[0] = param_1;
  puVar1 = operator_new(0xc);
  iVar2 = *(int *)(param_1 + 0x10);
  puVar1[2] = 0xffffffff;
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  *puVar1 = this;
  puVar1[1] = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x10) = puVar1;
  *(undefined4 *)(this + 0x14) = uVar4;
  if (*(undefined4 **)(iVar2 + 4) != &QArrayData::shared_null) {
    FUN_4194b50c(local_1c,iVar2 + 4);
    pQVar3 = (QListWidgetItem *)puVar1[1];
    puVar1[1] = local_1c[0];
    local_1c[0] = pQVar3;
    FUN_4194af7c(local_1c);
  }
  return this;
}
