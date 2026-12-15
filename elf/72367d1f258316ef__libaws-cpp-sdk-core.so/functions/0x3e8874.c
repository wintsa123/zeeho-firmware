// 功能：调用 aws_last_error 并返回其结果。
// 名称：GetLastError
// 地址：0x3e8874
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::GetLastError() const */

undefined4 Aws::Crt::DateTime::GetLastError(void)

{
  undefined4 uVar1;

  uVar1 = aws_last_error();
  return uVar1;
}
