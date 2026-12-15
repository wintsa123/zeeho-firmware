// 功能：析构 String8 对象。
// 名称：~String8
// 地址：0x1c37c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::~String8() */

String8 * __thiscall android::String8::~String8(String8 *this)

{
  SharedBuffer *this_00;

  this_00 = *(SharedBuffer **)this;
  if (this_00 != (SharedBuffer *)0x0) {
    this_00 = this_00 + -0x10;
  }
  SharedBuffer::release(this_00,0);
  return this;
}
