// 功能：64 位无符号加法的溢出检测版本：相加前比较上界，溢出返回哨兵 0xff，否则返回低高 32 位相加结果。
// 名称：FUN_0041a4b0
// 地址：0x41a4b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_0041a4b0(uint param_1,uint param_2,uint param_3,uint param_4)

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
      goto LAB_0041a4fa;
    }
  }
  iVar1 = param_1 + param_3;
  iVar2 = param_2 + param_4 + CARRY4(param_1,param_3);
LAB_0041a4fa:
  return CONCAT44(iVar2,iVar1);
}
