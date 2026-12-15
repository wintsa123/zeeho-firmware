// 功能：SetupFilterArea::getTouchPos：根据控件位置与所属区域宽高计算滤波曲线触摸点的 X/Y 坐标并写入两个出参。
// 名称：getTouchPos
// 地址：0x8fa76
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::getTouchPos(int&, int&) */

void __thiscall SetupFilterArea::getTouchPos(SetupFilterArea *this,int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  QWidget::pos();
  iVar1 = *(int *)(this + 0x14);
  iVar3 = *(int *)(*(int *)(*(int *)(this + 0x18) + 0x14) + 0x18);
  iVar2 = *(int *)(*(int *)(*(int *)(this + 0x18) + 0x14) + 0x10);
  *param_1 = (int)(this + ((iVar3 - iVar2) + 1) / 2);
  *param_2 = ((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1) -
             (int)(this + ((iVar3 - iVar2) + 1) / 2);
  return;
}
