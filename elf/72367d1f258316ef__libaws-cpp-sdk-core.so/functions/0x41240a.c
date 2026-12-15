// 功能：带溢出检查的 32 位无符号加法：param_2==0 或 param_1<=~param_2 时写和，否则报错误码 5。
// 名称：FUN_0041240a
// 地址：0x41240a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041240a(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_00412320(5);
  return uVar1;
}
