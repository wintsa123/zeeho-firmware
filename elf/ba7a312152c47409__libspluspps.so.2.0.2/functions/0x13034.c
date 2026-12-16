// 功能：通过过程链接表转发对 splus_shared_ptr::sp::putRef 的调用。
// 名称：putRef
// 地址：0x13034
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall
splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::putRef
          (sp<splus_pps::Subscriber::Notifier> *this)

{
  putRef(this);
  return;
}
