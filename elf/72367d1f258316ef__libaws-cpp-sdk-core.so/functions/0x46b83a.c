// 功能：检查并相加两个 size_t，溢出时设置错误
// 名称：FUN_0046b83a
// 地址：0x46b83a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046b83a(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_0046b750(5);
  return uVar1;
}
