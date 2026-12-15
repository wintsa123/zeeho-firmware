// 功能：QTableWidgetItem：执行赋值操作。
// 名称：operator=
// 地址：0x4194d82e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidgetItem::TEMPNAMEPLACEHOLDERVALUE(QTableWidgetItem const&) */

QTableWidgetItem * __thiscall
QTableWidgetItem::operator=(QTableWidgetItem *this,QTableWidgetItem *param_1)

{
  QTableWidgetItem *pQVar1;
  QTableWidgetItem *local_14;

  if (*(int *)(param_1 + 8) != *(int *)(this + 8)) {
    local_14 = param_1;
    FUN_4194b50c(&local_14,param_1 + 8,*(int *)(param_1 + 8),*(int *)(this + 8),this);
    pQVar1 = *(QTableWidgetItem **)(this + 8);
    *(QTableWidgetItem **)(this + 8) = local_14;
    local_14 = pQVar1;
    FUN_4194af7c(&local_14);
  }
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  return this;
}
