// 功能：构造 QTableWidgetSelectionRange 对象。
// 名称：QTableWidgetSelectionRange
// 地址：0x4194c65e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidgetSelectionRange::QTableWidgetSelectionRange(int, int, int, int) */

void __thiscall
QTableWidgetSelectionRange::QTableWidgetSelectionRange
          (QTableWidgetSelectionRange *this,int param_1,int param_2,int param_3,int param_4)

{
  *(int *)(this + 8) = param_3;
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  *(int *)(this + 0xc) = param_4;
  return;
}
