// 功能：校验 a+b 的 64 位加法是否溢出，正常写回结果，溢出以错误码 5 报错
// 名称：FUN_0046f856
// 地址：0x46f856
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046f856(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_0046f76c(5);
  return uVar1;
}
