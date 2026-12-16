// 功能：String8：设置 To。
// 名称：setTo
// 地址：0x1c3a8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::setTo(android::String8 const&) */

void __thiscall android::String8::setTo(String8 *this,String8 *param_1)

{
  SharedBuffer *this_00;

  SharedBuffer::acquire();
  this_00 = *(SharedBuffer **)this;
  if (this_00 != (SharedBuffer *)0x0) {
    this_00 = this_00 + -0x10;
  }
  SharedBuffer::release(this_00,0);
  *(undefined4 *)this = *(undefined4 *)param_1;
  return;
}
