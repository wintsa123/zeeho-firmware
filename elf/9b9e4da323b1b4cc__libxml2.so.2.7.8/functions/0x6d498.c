// 功能：实现 xmlDeregisterNodeDefault：处理相关业务逻辑；返回处理结果。
// 名称：xmlDeregisterNodeDefault
// 地址：0x6d498
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlDeregisterNodeDefault(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = xmlDeregisterNodeDefaultValue;
  xmlDeregisterNodeDefaultValue = param_1;
  __xmlRegisterCallbacks = 1;
  return uVar1;
}
