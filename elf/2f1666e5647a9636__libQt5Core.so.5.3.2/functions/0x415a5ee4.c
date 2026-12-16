// 功能：QMetaPropertyBuilder：判断是否为 Designable。
// 名称：isDesignable
// 地址：0x415a5ee4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::isDesignable() const */

uint QMetaPropertyBuilder::isDesignable(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (*(uint *)(iVar1 + 8) & 0x1fff) >> 0xc;
  }
  return uVar2;
}
