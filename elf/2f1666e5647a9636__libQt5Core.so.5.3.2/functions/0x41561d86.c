// 功能：QResource：判断是否为 Compressed。
// 名称：isCompressed
// 地址：0x41561d86
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::isCompressed() const */

uint __thiscall QResource::isCompressed(QResource *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  FUN_41561984(iVar1);
  return (*(byte *)(iVar1 + 0x10) & 3) >> 1;
}
