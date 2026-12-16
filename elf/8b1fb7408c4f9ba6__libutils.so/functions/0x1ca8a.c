// 功能：构造 String16 对象。
// 名称：String16
// 地址：0x1ca8a
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::String16(char16_t const*) */

String16 * __thiscall android::String16::String16(String16 *this,wchar16 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strlen16(param_1);
  iVar1 = SharedBuffer::alloc((iVar1 + 1) * 2);
  if (iVar1 == 0) {
    uVar2 = FUN_0001c99c();
    *(undefined4 *)this = uVar2;
  }
  else {
    strcpy16(iVar1 + 0x10,param_1);
    *(int *)this = iVar1 + 0x10;
  }
  return this;
}
