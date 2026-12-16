// 功能：构造 String8 对象。
// 名称：String8
// 地址：0x1c36a
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::String8(char32_t const*, unsigned int) */

String8 * __thiscall android::String8::String8(String8 *this,wchar32 *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0001c1e0(param_1,param_2);
  *(undefined4 *)this = uVar1;
  return this;
}
