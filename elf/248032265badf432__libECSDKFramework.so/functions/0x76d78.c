// 功能：调用 strlen 计算字符串长度。
// 名称：get
// 地址：0x76d78
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::get(char const*, Json::Value const&) const */

Value * __thiscall Json::Value::get(Value *this,char *param_1,Value *param_2)

{
  strlen((char *)param_2);
  get((char *)this,param_1,param_2);
  return this;
}
