// 功能：带溢出检查的 64 位无符号加法：用进位与高位比较验证不越界，输出低字和高字结果，溢出时报错误码 5
// 名称：FUN_0043ffa2
// 地址：0x43ffa2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0043ffa2(uint param_1,uint param_2,uint param_3,uint param_4,int *param_5)

{
  undefined4 uVar1;
  bool bVar2;

  if (param_4 != 0 || param_3 != 0) {
    bVar2 = param_2 <= ~param_4;
    if (~param_4 == param_2) {
      bVar2 = param_1 <= ~param_3;
    }
    if (!bVar2) {
      uVar1 = FUN_0043fe40(5);
      return uVar1;
    }
  }
  *param_5 = param_3 + param_1;
  param_5[1] = param_4 + param_2 + CARRY4(param_3,param_1);
  return 0;
}
