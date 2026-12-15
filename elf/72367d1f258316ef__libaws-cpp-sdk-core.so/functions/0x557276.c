// 功能：无符号加法溢出检查：检查加数非零且和不超过 UINT_MAX，成功写出和并返回0，否则抛出错误码 5。
// 名称：FUN_00557276
// 地址：0x557276
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00557276(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_0055718c(5);
  return uVar1;
}
