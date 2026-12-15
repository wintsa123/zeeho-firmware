// 功能：析构 String16 对象。
// 名称：~String16
// 地址：0x1cb36
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::~String16() */

String16 * __thiscall android::String16::~String16(String16 *this)

{
  SharedBuffer *this_00;

  this_00 = *(SharedBuffer **)this;
  if (this_00 != (SharedBuffer *)0x0) {
    this_00 = this_00 + -0x10;
  }
  SharedBuffer::release(this_00,0);
  return this;
}
