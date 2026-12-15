// 功能：QMetaPropertyBuilder：判断是否为 Resettable。
// 名称：isResettable
// 地址：0x415a5ed4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::isResettable() const */

uint QMetaPropertyBuilder::isResettable(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (*(uint *)(iVar1 + 8) & 7) >> 2;
  }
  return uVar2;
}
