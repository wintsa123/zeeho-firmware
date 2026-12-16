// 功能：QMetaPropertyBuilder：判断是否为 Constant。
// 名称：isConstant
// 地址：0x415a5f54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::isConstant() const */

uint QMetaPropertyBuilder::isConstant(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (*(uint *)(iVar1 + 8) & 0x7ff) >> 10;
  }
  return uVar2;
}
