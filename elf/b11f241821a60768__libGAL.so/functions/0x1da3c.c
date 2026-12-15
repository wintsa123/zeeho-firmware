// 功能：实现 gco2D_SetTransparencyAdvanced：设置、写入或发送数据；调用 gcoHAL_IsFeatureAvailable，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_SetTransparencyAdvanced
// 地址：0x1da3c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetTransparencyAdvanced(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  DAT_00055520 = DAT_00055520 + 1;
  iVar1 = gcoHAL_IsFeatureAvailable(0,0xbb,param_3,param_4,param_4);
  if ((iVar1 == 1) && ((param_3 != 0 || param_4 != 0) || param_2 != 0)) {
    uVar2 = 0xfffffff3;
    DAT_00055520 = DAT_00055520 + 1;
  }
  else {
    uVar2 = 0;
    param_1 = *(int *)(param_1 + 0x20) * 0x2c0 + param_1;
    DAT_00055520 = DAT_00055520 + 1;
    *(int *)(param_1 + 0x264) = param_2;
    *(int *)(param_1 + 0x268) = param_3;
    *(int *)(param_1 + 0x26c) = param_4;
  }
  return uVar2;
}
