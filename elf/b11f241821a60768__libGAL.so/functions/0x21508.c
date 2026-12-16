// 功能：实现 gcoSURF_Line：处理相关业务逻辑；调用 gcoHAL_Get2DEngine、gcoSURF_Lock、gco2D_SetTargetEx、gco2D_SetTransparencyAdvanced、gco2D_Line，操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_Line
// 地址：0x21508
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_Line(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  undefined4 local_38;
  int local_34 [4];

  local_34[0] = 0;
  local_34[1] = 0;
  DAT_00055534 = DAT_00055534 + 1;
  local_34[2] = 0;
  iVar1 = gcoHAL_Get2DEngine(0,&local_38);
  if ((-1 < iVar1) && (iVar1 = gcoSURF_Lock(param_1,0,local_34), -1 < iVar1)) {
    iVar1 = gco2D_SetTargetEx(local_38,*(undefined4 *)(param_1 + 0x84),
                              *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x3c),
                              *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
    if ((-1 < iVar1) && (iVar1 = gco2D_SetTransparencyAdvanced(local_38,0,0,0), -1 < iVar1)) {
      iVar1 = gco2D_Line(local_38,param_2,param_3,param_4,param_5,param_6,
                         *(undefined4 *)(param_1 + 0x10));
    }
  }
  if (local_34[0] != 0) {
    gcoSURF_Unlock(param_1);
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar1;
}
