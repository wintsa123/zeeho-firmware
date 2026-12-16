// 功能：实现 operator<=：处理相关业务逻辑；调用 Json::Value::TEMPNAMEPLACEHOLDERVALUE。
// 名称：operator<=
// 地址：0x1795d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

byte __thiscall Json::Value::operator<=(Value *this,Value *param_1)

{
  byte bVar1;

  bVar1 = operator<(param_1,this);
  return bVar1 ^ 1;
}
