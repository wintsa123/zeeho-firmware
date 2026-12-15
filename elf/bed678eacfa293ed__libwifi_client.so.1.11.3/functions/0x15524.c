// 功能：通过过程链接表转发对 android::RefBase::~RefBase 的调用。
// 名称：~RefBase
// 地址：0x15524
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

void __thiscall android::RefBase::~RefBase(RefBase *this)

{
  ~RefBase(this);
  return;
}
