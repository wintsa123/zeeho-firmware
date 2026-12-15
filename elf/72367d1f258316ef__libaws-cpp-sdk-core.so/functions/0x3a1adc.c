// 功能：从 SubmitToThread 的 tuple 包装对象中取出元组首元素/函数对象指针。
// 名称：FUN_003a1adc
// 地址：0x3a1adc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a1adc(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_003a2ade(param_1);
  return *puVar1;
}
