// 功能：QResource：判断是否为 Dir。
// 名称：isDir
// 地址：0x41561f2a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::isDir() const */

byte __thiscall QResource::isDir(QResource *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  FUN_41561984(iVar1);
  return *(byte *)(iVar1 + 0x10) & 1;
}
