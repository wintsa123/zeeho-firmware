// 功能：按指定日期格式把 DateTime 转为 UTC/GMT 字符串：调用 aws_date_time_to_utc_time_str 写入字节缓冲并返回成功布尔值。
// 名称：ToGmtString
// 地址：0x3e88b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::ToGmtString(Aws::Crt::DateFormat, aws_byte_buf&) const */

bool __thiscall
Aws::Crt::DateTime::ToGmtString(DateTime *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = aws_date_time_to_utc_time_str(this,param_2,param_3);
  return iVar1 == 0;
}
