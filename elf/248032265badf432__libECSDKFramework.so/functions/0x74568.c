// 功能：Value：判断是否为 Bool。
// 名称：isBool
// 地址：0x74568
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::isBool() const */

bool __thiscall Json::Value::isBool(Value *this)

{
  int iVar1;

  iVar1 = type(this);
  return iVar1 == 5;
}
