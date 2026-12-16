// 功能：QBoxLayout：设置 StretchFactor。
// 名称：setStretchFactor
// 地址：0x41877250
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::setStretchFactor(QLayout*, int) */

undefined4 __thiscall QBoxLayout::setStretchFactor(QBoxLayout *this,QLayout *param_1,int param_2)

{
  undefined4 *puVar1;
  QLayout *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(this + 4);
  iVar4 = 0;
  while( true ) {
    iVar3 = *(int *)(iVar5 + 0x70);
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar4) {
      return 0;
    }
    puVar1 = (undefined4 *)FUN_4187835a(iVar5 + 0x70,iVar4);
    puVar1 = (undefined4 *)*puVar1;
    pQVar2 = (QLayout *)(**(code **)(*(int *)*puVar1 + 0x38))();
    if (param_1 == pQVar2) break;
    iVar4 = iVar4 + 1;
  }
  if (puVar1[1] != param_2) {
    iVar4 = *(int *)this;
    puVar1[1] = param_2;
    (**(code **)(iVar4 + 0x30))(this);
  }
  return 1;
}
