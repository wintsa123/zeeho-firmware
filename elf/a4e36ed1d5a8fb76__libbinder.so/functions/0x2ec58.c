// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x2ec58
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::sp<android::BufferedTextOutput::BufferState>::~sp() */

sp<android::BufferedTextOutput::BufferState> * __thiscall
android::sp<android::BufferedTextOutput::BufferState>::~sp
          (sp<android::BufferedTextOutput::BufferState> *this)

{
  if (*(void **)this != (void *)0x0) {
    android::RefBase::decStrong(*(void **)this);
  }
  return this;
}
