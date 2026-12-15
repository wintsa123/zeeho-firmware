// 功能：带溢出检查的 32 位无符号加法：无溢出写入和返回 0，溢出上报错误码 5。
// 名称：FUN_00420eb6
// 地址：0x420eb6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00420eb6(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_00420dcc(5);
  return uVar1;
}
