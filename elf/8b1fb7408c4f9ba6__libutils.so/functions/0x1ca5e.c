// 功能：构造 String16 对象。
// 名称：String16
// 地址：0x1ca5e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::String16(android::String16::StaticLinkage) */

String16 * __thiscall android::String16::String16(String16 *this)

{
  int iVar1;

  *(undefined4 *)this = 0;
  iVar1 = SharedBuffer::alloc(2);
  *(undefined2 *)(iVar1 + 0x10) = 0;
  *(undefined2 **)this = (undefined2 *)(iVar1 + 0x10);
  return this;
}
