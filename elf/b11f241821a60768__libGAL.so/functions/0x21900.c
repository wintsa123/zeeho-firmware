// 功能：实现 gcoSURF_Set2DSource：设置、写入或发送数据；调用 gcoHAL_Get2DEngine、gco2D_SetGenericSource、gco2D_SetSourceTileStatus、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534、LAB_0002198a，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_Set2DSource
// 地址：0x21900
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_Set2DSource(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (param_1 == 0) {
    DAT_00055534 = DAT_00055534 + 2;
    return -1;
  }
  DAT_00055534 = DAT_00055534 + 1;
  iVar1 = gcoHAL_Get2DEngine(0,&local_34);
  if (iVar1 < 0) goto LAB_0002198a;
  iVar1 = *(int *)(param_1 + 0x7c);
  if (iVar1 == 2) {
LAB_000219aa:
    local_2c = *(undefined4 *)(param_1 + 0x88);
    local_20 = *(undefined4 *)(param_1 + 100);
LAB_000219b4:
    local_30 = *(undefined4 *)(param_1 + 0x84);
    local_24 = *(undefined4 *)(param_1 + 0x4c);
    iVar2 = *(int *)(param_1 + 0x14);
  }
  else {
    if (iVar1 == 3) {
      local_28 = *(undefined4 *)(param_1 + 0x8c);
      local_1c = *(undefined4 *)(param_1 + 0x68);
      goto LAB_000219aa;
    }
    if (iVar1 == 1) goto LAB_000219b4;
    iVar2 = *(int *)(param_1 + 0x14);
  }
  if (iVar2 << 0x17 < 0) {
    local_2c = *(undefined4 *)(param_1 + 0x94);
    iVar1 = 2;
    local_20 = *(undefined4 *)(param_1 + 0x4c);
  }
  iVar1 = gco2D_SetGenericSource
                    (local_34,&local_30,iVar1,&local_24,iVar1,iVar2,*(undefined4 *)(param_1 + 0x10),
                     param_2,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  if ((-1 < iVar1) && (iVar1 = gco2D_SetSourceTileStatus(local_34,0,0,0,0xffffffff), -1 < iVar1)) {
    DAT_00055534 = DAT_00055534 + 1;
    return 0;
  }
LAB_0002198a:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar1;
}
