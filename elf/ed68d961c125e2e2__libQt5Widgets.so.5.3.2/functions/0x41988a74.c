// 功能：QGraphicsAnchorLayout：设置 HorizontalSpacing。
// 名称：setHorizontalSpacing
// 地址：0x41988a74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchorLayout::setHorizontalSpacing(float) */

void __thiscall
QGraphicsAnchorLayout::setHorizontalSpacing(QGraphicsAnchorLayout *this,float param_1)

{
  int iVar1;

  iVar1 = *(int *)this;
  *(float *)(*(int *)(this + 4) + 0x88) = param_1;
                    /* WARNING: Could not recover jumptable at 0x41988a7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x18))();
  return;
}
