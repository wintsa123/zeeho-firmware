// 功能：32位无符号加法溢出检查：param_2为0或不发生上溢时写出和并返回0，否则上报错误码5并返回 -1。
// 名称：FUN_00564766
// 地址：0x564766
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00564766(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_00564700(5);
  return uVar1;
}
