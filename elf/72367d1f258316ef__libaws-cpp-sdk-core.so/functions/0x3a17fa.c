// 功能：EndpointParameter 拷贝/赋值辅助：由源对象经 384380 侧构造写入目标。
// 名称：FUN_003a17fa
// 地址：0x3a17fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a17fa(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a17e4(param_2);
  FUN_003843c0(param_1,uVar1);
  return param_1;
}
