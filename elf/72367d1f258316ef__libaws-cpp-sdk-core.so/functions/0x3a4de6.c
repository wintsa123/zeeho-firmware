// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：GetMaxAttempts
// 地址：0x3a4de6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::StandardRetryStrategy::GetMaxAttempts() const */

undefined4 __thiscall
Aws::Client::StandardRetryStrategy::GetMaxAttempts(StandardRetryStrategy *this)

{
  return *(undefined4 *)(this + 0xc);
}
