// 功能：构造 DefaultContext 对象。
// 名称：DefaultContext
// 地址：0x33717a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::DefaultContext::DefaultContext() */

DefaultContext * __thiscall Aws::Monitoring::DefaultContext::DefaultContext(DefaultContext *this)

{
  Utils::DateTime::DateTime((DateTime *)this);
  Utils::DateTime::DateTime((DateTime *)(this + 0x10));
  *(undefined4 *)(this + 0x20) = 0;
  this[0x24] = (DefaultContext)0x0;
  this[0x25] = (DefaultContext)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  return this;
}
