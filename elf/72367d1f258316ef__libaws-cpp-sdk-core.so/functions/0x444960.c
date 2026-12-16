// 功能：带溢出检测的 32 位加法：无溢出时写出和并返回 0，溢出时抛出错误码 5 并返回 -1
// 名称：FUN_00444960
// 地址：0x444960
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00444960(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_00444914(5);
  return uVar1;
}
