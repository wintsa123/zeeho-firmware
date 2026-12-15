// 功能：RetryTokenBucket 的 Enable 实现：启用重试令牌桶速率控制，重置时间与启用标志。
// 名称：Enable
// 地址：0x37adec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::RetryTokenBucket::Enable() */

void __thiscall Aws::Client::RetryTokenBucket::Enable(RetryTokenBucket *this)

{
  lock_guard<std::recursive_mutex> alStack_c [4];

  std::lock_guard<std::recursive_mutex>::lock_guard(alStack_c,(recursive_mutex *)(this + 0x58));
  this[0x3c] = (RetryTokenBucket)0x1;
  std::lock_guard<std::recursive_mutex>::~lock_guard(alStack_c);
  return;
}
