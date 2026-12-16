// 功能：判断 AWSError 的 response code 是否可重试（错误码为 1 或 2 时返回真）
// 名称：ShouldRetry
// 地址：0x33722e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::ShouldRetry() const */

undefined4 __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::ShouldRetry(AWSError<Aws::Client::CoreErrors> *this)

{
  undefined4 uVar1;

  if ((*(int *)(this + 0xa8) == 1) || (*(int *)(this + 0xa8) == 2)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
