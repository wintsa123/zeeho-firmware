// 功能：实现 gco2D_SetSourceColorKeyAdvanced：设置、写入或发送数据；调用 gco2D_SetSourceColorKeyRangeAdvanced、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520。
// 名称：gco2D_SetSourceColorKeyAdvanced
// 地址：0x1db38
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gco2D_SetSourceColorKeyAdvanced
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  DAT_00055520 = DAT_00055520 + 1;
  uVar1 = gco2D_SetSourceColorKeyRangeAdvanced(param_1,param_2,param_2,DAT_00055520,param_4);
  gcoOS_DebugStatus2Name();
  DAT_00055520 = DAT_00055520 + 1;
  return uVar1;
}
