// 功能：DateTime：执行赋值操作。
// 名称：operator=
// 地址：0x3e881a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::TEMPNAMEPLACEHOLDERVALUE(char const*) */

DateTime * __thiscall Aws::Crt::DateTime::operator=(DateTime *this,char *param_1)

{
  int iVar1;
  undefined1 auStack_18 [16];

  aws_byte_buf_from_c_str(auStack_18,param_1);
  iVar1 = aws_date_time_init_from_str(this,auStack_18,3);
  this[0x68] = (DateTime)(iVar1 == 0);
  return this;
}
