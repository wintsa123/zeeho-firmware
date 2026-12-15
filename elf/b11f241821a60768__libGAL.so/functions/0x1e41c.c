// 功能：实现 gco2D_SetSourceTileStatus：设置、写入或发送数据；调用 gcoHAL_IsFeatureAvailable、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520、LAB_0001e446，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_SetSourceTileStatus
// 地址：0x1e41c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gco2D_SetSourceTileStatus(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  DAT_00055520 = DAT_00055520 + 1;
  if (param_2 == 8) {
    iVar1 = gcoHAL_IsFeatureAvailable(0,0x80,param_3,DAT_00055520,param_4);
    if (iVar1 == 1) {
      if (param_3 - 0xd3U < 2) goto LAB_0001e446;
      uVar2 = 0xffffffff;
      goto LAB_0001e47e;
    }
  }
  else {
    if (param_2 == 0) {
      param_5 = 0xffffffff;
      param_3 = 0;
      param_4 = 0;
LAB_0001e446:
      param_1 = *(int *)(param_1 + 0x20) * 0x2c0 + param_1;
      DAT_00055520 = DAT_00055520 + 1;
      *(int *)(param_1 + 400) = param_2;
      *(int *)(param_1 + 0x194) = param_3;
      *(undefined4 *)(param_1 + 0x198) = param_4;
      *(undefined4 *)(param_1 + 0x19c) = param_5;
      return 0;
    }
    iVar1 = gcoHAL_IsFeatureAvailable(0,0x58,param_3,DAT_00055520,param_4);
    if (iVar1 == 1) goto LAB_0001e446;
  }
  uVar2 = 0xfffffff3;
LAB_0001e47e:
  gcoOS_DebugStatus2Name(uVar2);
  DAT_00055520 = DAT_00055520 + 1;
  return uVar2;
}
