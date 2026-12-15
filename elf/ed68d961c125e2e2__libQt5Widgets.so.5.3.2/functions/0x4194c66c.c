// 功能：构造 QTableWidgetSelectionRange 对象。
// 名称：QTableWidgetSelectionRange
// 地址：0x4194c66c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidgetSelectionRange::QTableWidgetSelectionRange(QTableWidgetSelectionRange const&) */

void __thiscall
QTableWidgetSelectionRange::QTableWidgetSelectionRange
          (QTableWidgetSelectionRange *this,QTableWidgetSelectionRange *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return;
}
