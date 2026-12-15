// 功能：QFrame：设置 LineWidth。
// 名称：setLineWidth
// 地址：0x418dd960
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::setLineWidth(int) */

void __thiscall QFrame::setLineWidth(QFrame *this,int param_1)

{
  if (*(short *)(*(int *)(this + 4) + 0x114) == (short)param_1) {
    return;
  }
  *(short *)(*(int *)(this + 4) + 0x114) = (short)param_1;
  FUN_418dd8b2();
  return;
}
