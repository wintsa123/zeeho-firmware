// 功能：QGraphicsLayout：设置 ContentsMargins。
// 名称：setContentsMargins
// 地址：0x41962dc2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayout::setContentsMargins(float, float, float, float) */

void __thiscall
QGraphicsLayout::setContentsMargins
          (QGraphicsLayout *this,float param_1,float param_2,float param_3,float param_4)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((((*(float *)(iVar1 + 0x74) == param_1) && (*(float *)(iVar1 + 0x78) == param_2)) &&
      (*(float *)(iVar1 + 0x7c) == param_3)) && (*(float *)(iVar1 + 0x80) == param_4)) {
    return;
  }
  *(float *)(iVar1 + 0x74) = param_1;
  *(float *)(iVar1 + 0x7c) = param_3;
  *(float *)(iVar1 + 0x78) = param_2;
  *(float *)(iVar1 + 0x80) = param_4;
                    /* WARNING: Could not recover jumptable at 0x41962e10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x18))();
  return;
}
