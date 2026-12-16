// 功能：DateTime：执行赋值操作。
// 名称：operator=
// 地址：0x3e8778
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::TEMPNAMEPLACEHOLDERVALUE(double) */

DateTime * __thiscall Aws::Crt::DateTime::operator=(DateTime *this,double param_1)

{
  aws_date_time_init_epoch_secs(SUB84(param_1,0),this);
  this[0x68] = (DateTime)0x1;
  return this;
}
