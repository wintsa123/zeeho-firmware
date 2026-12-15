// 功能：实现 gco2D_SetTargetRect：设置、写入或发送数据；调用 gcoHAL_IsFeatureAvailable，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_SetTargetRect
// 地址：0x1c3c4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetTargetRect(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  DAT_00055520 = DAT_00055520 + 1;
  iVar1 = gcoHAL_IsFeatureAvailable(0,0x78,param_3,DAT_00055520,param_4);
  if (iVar1 == 1) {
    if ((((param_2 == (int *)0x0) || (0xffff < *param_2)) || (0xffff < param_2[2])) ||
       ((0xffff < param_2[1] || (0xffff < param_2[3])))) {
      uVar4 = 0xffffffff;
      DAT_00055520 = DAT_00055520 + 1;
    }
    else {
      uVar4 = 0;
      iVar1 = param_2[1];
      iVar2 = param_2[2];
      iVar3 = param_2[3];
      DAT_00055520 = DAT_00055520 + 1;
      param_1 = param_1 + *(int *)(param_1 + 0x20) * 0x2c0;
      *(int *)(param_1 + 0x2c4) = *param_2;
      *(int *)(param_1 + 0x2c8) = iVar1;
      *(int *)(param_1 + 0x2cc) = iVar2;
      *(int *)(param_1 + 0x2d0) = iVar3;
    }
  }
  else {
    uVar4 = 0xfffffff3;
    DAT_00055520 = DAT_00055520 + 1;
  }
  return uVar4;
}
