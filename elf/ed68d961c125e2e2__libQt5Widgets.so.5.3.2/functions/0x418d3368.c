// 功能：QDial：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418d3368
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::initStyleOption(QStyleOptionSlider*) const */

void __thiscall QDial::initStyleOption(QDial *this,QStyleOptionSlider *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;

  if (param_1 != (QStyleOptionSlider *)0x0) {
    iVar3 = *(int *)(this + 4);
    QStyleOption::init((QStyleOption *)param_1,(QWidget *)this);
    bVar1 = *(byte *)(iVar3 + 0x138);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar3 + 0x100);
    bVar4 = -1 < (int)((uint)bVar1 << 0x1f);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar3 + 0x104);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(iVar3 + 0x110);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(iVar3 + 0x10c);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(iVar3 + 0x118);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar3 + 0x108);
    param_1[0x4c] = SUB41(((*(byte *)(iVar3 + 0x120) ^ 8) & 0xf) >> 3,0);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar3 + 0x134);
    param_1[100] = SUB41((bVar1 & 3) >> 1,0);
    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (bVar4) {
      *(undefined4 *)(param_1 + 0x30) = 0xfffffffb;
    }
    *(uint *)(param_1 + 0x44) = (uint)bVar4;
    uVar2 = notchSize(this);
    *(undefined4 *)(param_1 + 0x48) = uVar2;
  }
  return;
}
