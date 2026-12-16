// 功能：调用 aws_date_time_as_epoch_secs 并返回其结果。
// 名称：SecondsWithMSPrecision
// 地址：0x3e88e2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::SecondsWithMSPrecision() const */

undefined4 __thiscall Aws::Crt::DateTime::SecondsWithMSPrecision(DateTime *this)

{
  undefined4 uVar1;

  uVar1 = aws_date_time_as_epoch_secs(this);
  return uVar1;
}
