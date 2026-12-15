// 功能：内部函数：作为内部辅助例程执行数据处理；调用 MPEG2_Get_Bits1、MPEG2_Flush_Buffer，包含循环遍历，返回处理结果。
// 名称：FUN_00012748
// 地址：0x12748
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

int FUN_00012748(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;

  iVar2 = 0;
  while (iVar1 = MPEG2_Get_Bits1(param_1), iVar1 != 0) {
    MPEG2_Flush_Buffer(param_1,8,extraout_r2,iVar1,param_4);
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
