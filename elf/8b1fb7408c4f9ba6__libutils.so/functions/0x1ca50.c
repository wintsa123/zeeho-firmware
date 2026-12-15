// 功能：构造 String16 对象。
// 名称：String16
// 地址：0x1ca50
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::String16() */

String16 * __thiscall android::String16::String16(String16 *this)

{
  undefined4 uVar1;

  uVar1 = FUN_0001c99c();
  *(undefined4 *)this = uVar1;
  return this;
}
