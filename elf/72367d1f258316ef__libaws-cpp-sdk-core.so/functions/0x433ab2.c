// 功能：32 位带检查加法：成功把和写入 *param_3 返回 0，溢出抛出错误码 5 返回 -1
// 名称：FUN_00433ab2
// 地址：0x433ab2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00433ab2(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_00432e88(5);
  return uVar1;
}
