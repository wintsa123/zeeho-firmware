// 功能：Json::Value::get(std::string const&) const：把 std::string 参数转发给区间键 get(char*,char*) 重载。
// 名称：get
// 地址：0x76da0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::get(std::__cxx11::string const&, Json::Value const&) const */

Value * __thiscall Json::Value::get(Value *this,string *param_1,Value *param_2)

{
  get((char *)this,(char *)param_1,*(Value **)param_2);
  return this;
}
