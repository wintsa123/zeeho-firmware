// 功能：String8：设置 To。
// 名称：setTo
// 地址：0x1c42e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::setTo(char16_t const*, unsigned int) */

undefined4 android::String8::setTo(wchar16 *param_1,uint param_2)

{
  int iVar1;
  SharedBuffer *this;
  undefined4 uVar2;

  iVar1 = FUN_0001c1ac(param_2);
  this = *(SharedBuffer **)param_1;
  if (this != (SharedBuffer *)0x0) {
    this = this + -0x10;
  }
  SharedBuffer::release(this,0);
  *(int *)param_1 = iVar1;
  if (iVar1 == 0) {
    uVar2 = FUN_0001c160();
    *(undefined4 *)param_1 = uVar2;
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
