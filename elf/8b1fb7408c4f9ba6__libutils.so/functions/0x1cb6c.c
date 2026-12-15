// 功能：String16：设置 To。
// 名称：setTo
// 地址：0x1cb6c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::setTo(char16_t const*, unsigned int) */

undefined4 __thiscall android::String16::setTo(String16 *this,wchar16 *param_1,uint param_2)

{
  SharedBuffer *this_00;
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  size_t __n;

  this_00 = *(SharedBuffer **)this;
  if (this_00 != (SharedBuffer *)0x0) {
    this_00 = this_00 + -0x10;
  }
  uVar4 = (param_2 + 1) * 2;
  iVar1 = SharedBuffer::editResize(this_00,uVar4);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    __n = uVar4 - 2;
    pvVar2 = memmove((void *)(iVar1 + 0x10),param_1,__n);
    uVar3 = 0;
    *(undefined2 *)((int)pvVar2 + __n) = 0;
    *(void **)this = pvVar2;
  }
  return uVar3;
}
