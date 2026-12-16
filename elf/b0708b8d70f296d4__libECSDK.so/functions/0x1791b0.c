// 功能：CZString：执行赋值操作。
// 名称：operator=
// 地址：0x1791b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString) */

CZString * __thiscall Json::Value::CZString::operator=(CZString *this,CZString *param_2)

{
  swap(this,param_2);
  return this;
}
