// 功能：带溢出检测的 32 位加法：无溢出时写出和并返回 0，溢出时抛出错误 5 并返回 -1
// 名称：FUN_0044cd26
// 地址：0x44cd26
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044cd26(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_0044cc3c(5);
  return uVar1;
}
