// 功能：64 位无符号加法：低 32 位相加并把进位加到高 32 位，任一 32 位和溢出时返回低 32 位为 0xff、高 32 位为 0 的溢出错值，用于尺寸计算保护
// 名称：FUN_00428a54
// 地址：0x428a54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00428a54(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if (param_4 != 0 || param_3 != 0) {
    bVar3 = param_2 <= ~param_4;
    if (~param_4 == param_2) {
      bVar3 = param_1 <= ~param_3;
    }
    if (!bVar3) {
      iVar1 = 0xff;
      iVar2 = 0;
      goto LAB_00428a9e;
    }
  }
  iVar1 = param_1 + param_3;
  iVar2 = param_2 + param_4 + CARRY4(param_1,param_3);
LAB_00428a9e:
  return CONCAT44(iVar2,iVar1);
}
