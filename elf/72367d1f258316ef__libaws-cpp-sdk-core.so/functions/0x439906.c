// 功能：带溢出检查的无符号整数加法：当加数为零或被加数不超过按位取反后的加数时写出和并返回 0，否则报错误码 5 并返回 -1
// 名称：FUN_00439906
// 地址：0x439906
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00439906(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_0043981c(5);
  return uVar1;
}
