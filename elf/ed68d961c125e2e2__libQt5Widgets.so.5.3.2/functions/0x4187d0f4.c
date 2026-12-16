// 功能：QLayout：设置 Geometry。
// 名称：setGeometry
// 地址：0x4187d0f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::setGeometry(QRect const&) */

void __thiscall QLayout::setGeometry(QLayout *this,QRect *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar4 + 0x60) = uVar1;
  *(undefined4 *)(iVar4 + 100) = uVar2;
  *(undefined4 *)(iVar4 + 0x68) = uVar3;
  return;
}
