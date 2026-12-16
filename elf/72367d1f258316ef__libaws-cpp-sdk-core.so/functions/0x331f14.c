// 功能：构造 DefaultRetryStrategy 对象。
// 名称：DefaultRetryStrategy
// 地址：0x331f14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::DefaultRetryStrategy::DefaultRetryStrategy(long, long) */

DefaultRetryStrategy * __thiscall
Aws::Client::DefaultRetryStrategy::DefaultRetryStrategy
          (DefaultRetryStrategy *this,long param_1,long param_2)

{
  RetryStrategy::RetryStrategy((RetryStrategy *)this);
  *(undefined ***)this = &PTR__DefaultRetryStrategy_0065ec94;
  *(long *)(this + 4) = param_2;
  *(long *)(this + 8) = param_1;
  return this;
}
