// 功能：QLayout：设置 Alignment。
// 名称：setAlignment
// 地址：0x4187cd4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::setAlignment(QLayout*, QFlags<Qt::AlignmentFlag>) */

undefined4 __thiscall QLayout::setAlignment(QLayout *this,int param_1,undefined4 param_3)

{
  QLayoutItem *pQVar1;
  int iVar2;
  int iVar3;

  pQVar1 = (QLayoutItem *)(**(code **)(*(int *)this + 0x4c))(this,0);
  iVar3 = 0;
  while( true ) {
    if (pQVar1 == (QLayoutItem *)0x0) {
      return 0;
    }
    iVar2 = (**(code **)(*(int *)pQVar1 + 0x38))(pQVar1);
    if (param_1 == iVar2) break;
    iVar3 = iVar3 + 1;
    pQVar1 = (QLayoutItem *)(**(code **)(*(int *)this + 0x4c))(this,iVar3);
  }
  QLayoutItem::setAlignment(pQVar1,param_3);
  (**(code **)(*(int *)this + 0x30))(this);
  return 1;
}
