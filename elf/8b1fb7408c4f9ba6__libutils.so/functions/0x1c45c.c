// 功能：String8：设置 To。
// 名称：setTo
// 地址：0x1c45c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::setTo(char32_t const*, unsigned int) */

undefined4 android::String8::setTo(wchar32 *param_1,uint param_2)

{
  wchar32 wVar1;
  SharedBuffer *this;
  undefined4 uVar2;

  wVar1 = FUN_0001c1e0(param_2);
  this = (SharedBuffer *)*param_1;
  if (this != (SharedBuffer *)0x0) {
    this = this + -0x10;
  }
  SharedBuffer::release(this,0);
  *param_1 = wVar1;
  if (wVar1 == L'\0') {
    wVar1 = FUN_0001c160();
    *param_1 = wVar1;
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
