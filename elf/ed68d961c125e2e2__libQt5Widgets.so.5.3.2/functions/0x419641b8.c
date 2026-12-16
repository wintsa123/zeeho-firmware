// 功能：QGraphicsLinearLayout：设置 Alignment。
// 名称：setAlignment
// 地址：0x419641b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLinearLayout::setAlignment(QGraphicsLayoutItem*, QFlags<Qt::AlignmentFlag>) */

void __thiscall
QGraphicsLinearLayout::setAlignment(QGraphicsLinearLayout *this,undefined4 param_1,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = alignment((QGraphicsLayoutItem *)this);
  if (iVar1 == param_3) {
    return;
  }
  FUN_41980dec(iVar2 + 0x90,param_1,param_3);
                    /* WARNING: Could not recover jumptable at 0x419641e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x18))(this);
  return;
}
