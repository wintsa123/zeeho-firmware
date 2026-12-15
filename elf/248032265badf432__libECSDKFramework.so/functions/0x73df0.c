// 功能：Json::Value::operator<=：实现为 !(param_1 < this)，调用 operator< 后对布尔结果按位取反返回。
// 名称：operator<=
// 地址：0x73df0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

byte __thiscall Json::Value::operator<=(Value *this,Value *param_1)

{
  byte bVar1;

  bVar1 = operator<(param_1,this);
  return bVar1 ^ 1;
}
