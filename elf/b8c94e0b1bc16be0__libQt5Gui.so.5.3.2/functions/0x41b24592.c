// 功能：QTextBlockFormat：设置 TabPositions。
// 名称：setTabPositions
// 地址：0x41b24592
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlockFormat::setTabPositions(QList<QTextOption::Tab> const&) */

void __thiscall QTextBlockFormat::setTabPositions(QTextBlockFormat *this,QList *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_34;
  undefined4 local_30 [2];
  undefined4 local_28;

  local_34 = &QListData::shared_null;
  for (puVar1 = (undefined4 *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4);
      puVar1 != (undefined4 *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 0xc) * 4);
      puVar1 = puVar1 + 1) {
    local_30[0] = 0;
    local_28 = 0x80000000;
    FUN_41b250c0((QVariant *)local_30,*puVar1);
    FUN_41b251be((QList *)&local_34,(QVariant *)local_30);
    ::QVariant::~QVariant((QVariant *)local_30);
  }
  ::QVariant::QVariant((QVariant *)local_30,(QList *)&local_34);
  QTextFormat::setProperty((int)this,(QVariant *)0x1035);
  ::QVariant::~QVariant((QVariant *)local_30);
  FUN_41b24ebc((QList *)&local_34);
  return;
}
