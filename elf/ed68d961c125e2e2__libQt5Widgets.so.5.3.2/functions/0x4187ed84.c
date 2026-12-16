// 功能：QSpacerItem：设置 Geometry。
// 名称：setGeometry
// 地址：0x4187ed84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpacerItem::setGeometry(QRect const&) */

void __thiscall QSpacerItem::setGeometry(QSpacerItem *this,QRect *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0x1c) = uVar2;
  *(undefined4 *)(this + 0x20) = uVar3;
  return;
}
