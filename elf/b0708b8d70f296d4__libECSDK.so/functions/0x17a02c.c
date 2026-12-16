// 功能：Value：判断是否为 ValidIndex。
// 名称：isValidIndex
// 地址：0x17a02c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::isValidIndex(unsigned int) const */

bool __thiscall Json::Value::isValidIndex(Value *this,uint param_1)

{
  uint uVar1;

  uVar1 = size(this);
  return param_1 < uVar1;
}
