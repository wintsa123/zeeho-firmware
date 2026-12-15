// 功能：通过过程链接表转发对 android::SharedBuffer::release 的调用。
// 名称：release
// 地址：0x1b72c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::SharedBuffer::release(SharedBuffer *this,uint param_1)

{
  release(this,param_1);
  return;
}
