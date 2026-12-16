// 功能：QMetaPropertyBuilder：设置 Constant。
// 名称：setConstant
// 地址：0x415a6084
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::setConstant(bool) */

void __thiscall QMetaPropertyBuilder::setConstant(QMetaPropertyBuilder *this,bool param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  if (iVar1 == 0) {
    return;
  }
  uVar2 = *(uint *)(iVar1 + 8);
  if (param_1) {
    uVar2 = uVar2 | 0x400;
  }
  else {
    uVar2 = uVar2 & 0xfffffbff;
  }
  *(uint *)(iVar1 + 8) = uVar2;
  return;
}
