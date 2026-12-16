// 功能：通过过程链接表转发对 libutils.so::android::RefBase::~RefBase 的调用。
// 名称：~RefBase
// 地址：0x160a0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void __thiscall android::RefBase::~RefBase(RefBase *this)

{
  ~RefBase(this);
  return;
}
