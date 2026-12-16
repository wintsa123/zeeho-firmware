// 功能：Value：判断是否为 Object。
// 名称：isObject
// 地址：0x74e58
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::isObject() const */

bool __thiscall Json::Value::isObject(Value *this)

{
  int iVar1;

  iVar1 = type(this);
  return iVar1 == 7;
}
