// 功能：调用 aws_last_error() 获取线程最后错误码，结果为 0 时返回 AWS_ERROR_UNKNOWN（3）。
// 名称：LastErrorOrUnknown
// 地址：0x3e7ef2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::LastErrorOrUnknown() */

int Aws::Crt::LastErrorOrUnknown(void)

{
  int local_c;

  local_c = aws_last_error();
  if (local_c == 0) {
    local_c = 3;
  }
  return local_c;
}
