// 功能：调用 RetryTokenBucket::Acquire 并返回其结果。
// 名称：HasSendToken
// 地址：0x37aff8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AdaptiveRetryStrategy::HasSendToken() */

undefined4 __thiscall Aws::Client::AdaptiveRetryStrategy::HasSendToken(AdaptiveRetryStrategy *this)

{
  undefined4 uVar1;

  uVar1 = RetryTokenBucket::Acquire((RetryTokenBucket *)(this + 0x10),1,(bool)this[0x80]);
  return uVar1;
}
