// 功能：带溢出检查的 32 位无符号加法，成功写和，溢出报错误码 5。
// 名称：FUN_0040be6e
// 地址：0x40be6e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040be6e(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_0040bd84(5);
  return uVar1;
}
