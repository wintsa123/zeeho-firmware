// 功能：Value：判断是否为 Array。
// 名称：isArray
// 地址：0x74e44
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::isArray() const */

bool __thiscall Json::Value::isArray(Value *this)

{
  int iVar1;

  iVar1 = type(this);
  return iVar1 == 6;
}
