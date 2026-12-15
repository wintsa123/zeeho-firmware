// 功能：字符串构造/赋值辅助：由源字符串经 3a1524 取指针后调用 38401c 构造结果字符串。
// 名称：FUN_003a153a
// 地址：0x3a153a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a153a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a1524(param_2);
  FUN_0038401c(param_1,uVar1);
  return param_1;
}
