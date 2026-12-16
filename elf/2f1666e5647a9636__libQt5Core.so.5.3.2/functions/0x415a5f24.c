// 功能：QMetaPropertyBuilder：判断是否为 User。
// 名称：isUser
// 地址：0x415a5f24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::isUser() const */

uint QMetaPropertyBuilder::isUser(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (*(uint *)(iVar1 + 8) & 0x1fffff) >> 0x14;
  }
  return uVar2;
}
