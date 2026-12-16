// 功能：QRect::moveTo：移动矩形左上角到指定坐标，同时保持宽高同步平移右下角。
// 名称：moveTo
// 地址：0x41e9cc50
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QRect::moveTo(int, int) */

void __thiscall QRect::moveTo(QRect *this,int param_1,int param_2)

{
  int iVar1;

  *(int *)(this + 8) = *(int *)(this + 8) + (param_1 - *(int *)this);
  iVar1 = *(int *)(this + 4);
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + (param_2 - iVar1);
  return;
}
