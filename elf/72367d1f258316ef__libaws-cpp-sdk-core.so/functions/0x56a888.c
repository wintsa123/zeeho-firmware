// 功能：64 位无符号加法：把两组高低 32 位参数相加并处理跨字进位，若高段相加溢出饱和返回 0xff，否则返回和的 64 位结果。
// 名称：FUN_0056a888
// 地址：0x56a888
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_0056a888(uint param_1,uint param_2,uint param_3,uint param_4)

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
      goto LAB_0056a8d2;
    }
  }
  iVar1 = param_1 + param_3;
  iVar2 = param_2 + param_4 + CARRY4(param_1,param_3);
LAB_0056a8d2:
  return CONCAT44(iVar2,iVar1);
}
