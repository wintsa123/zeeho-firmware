// 功能：QMetaPropertyBuilder：判断是否为 Stored。
// 名称：isStored
// 地址：0x415a5f04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::isStored() const */

ushort QMetaPropertyBuilder::isStored(void)

{
  ushort uVar1;
  int iVar2;

  iVar2 = d_func();
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = *(ushort *)(iVar2 + 10) & 1;
  }
  return uVar1;
}
