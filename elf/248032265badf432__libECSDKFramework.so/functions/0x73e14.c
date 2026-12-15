// 功能：Json::Value::operator>：定义为 param_1 < this，调用 operator< 并直接返回结果。
// 名称：operator>
// 地址：0x73e14
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

void __thiscall Json::Value::operator>(Value *this,Value *param_1)

{
  operator<(param_1,this);
  return;
}
