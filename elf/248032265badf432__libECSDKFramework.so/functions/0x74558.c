// 功能：Value：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x74558
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::operator bool() const */

bool __thiscall Json::Value::operator_cast_to_bool(Value *this)

{
  byte bVar1;

  bVar1 = isNull(this);
  return (bool)(bVar1 ^ 1);
}
