// 功能：构造 DateTime 对象。
// 名称：DateTime
// 地址：0x3e858e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::DateTime(double) */

DateTime * __thiscall Aws::Crt::DateTime::DateTime(DateTime *this,double param_1)

{
  this[0x68] = (DateTime)0x1;
  aws_date_time_init_epoch_secs(SUB84(param_1,0),this);
  return this;
}
