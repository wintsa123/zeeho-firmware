// 功能：实现 gco2D_SetSourceColorKeyRangeAdvanced：设置、写入或发送数据；调用 gcoHAL_IsFeatureAvailable，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_SetSourceColorKeyRangeAdvanced
// 地址：0x1dad8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gco2D_SetSourceColorKeyRangeAdvanced(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = DAT_00055520 + 1;
  if (param_3 < param_2) {
    DAT_00055520 = DAT_00055520 + 2;
    return 0xffffffff;
  }
  DAT_00055520 = iVar1;
  iVar1 = gcoHAL_IsFeatureAvailable(0,0xe,iVar1,param_4,param_4);
  if (iVar1 == 1) {
    param_1 = *(int *)(param_1 + 0x20) * 0x2c0 + param_1;
    DAT_00055520 = DAT_00055520 + 1;
    *(uint *)(param_1 + 0x23c) = param_2;
    *(uint *)(param_1 + 0x22c) = param_2;
    *(uint *)(param_1 + 0x240) = param_3;
    return 0;
  }
  DAT_00055520 = DAT_00055520 + 1;
  return 0xfffffff3;
}
