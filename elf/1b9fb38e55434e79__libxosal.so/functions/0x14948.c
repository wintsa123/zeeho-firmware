// 功能：构造 LibraryLoader 对象。
// 名称：LibraryLoader
// 地址：0x14948
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::LibraryLoader::LibraryLoader(char const*) */

LibraryLoader * __thiscall XOSAL::LibraryLoader::LibraryLoader(LibraryLoader *this,char *param_1)

{
  undefined4 uVar1;

  uVar1 = dlopen(param_1,2);
  *(undefined4 *)this = uVar1;
  return this;
}
