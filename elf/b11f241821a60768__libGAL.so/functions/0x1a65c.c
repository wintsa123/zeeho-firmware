// 功能：实现 gcoHAL_Get2DEngine：查询、读取或获取所需数据；调用 gcoOS_GetTLS、gcoOS_DebugStatus2Name、gco2D_Construct、FUN_0002e8a4、FUN_0002f150，操作全局量 DAT_00055504、LAB_0001a6c0，根据条件分支处理，读写参数对象字段。
// 名称：gcoHAL_Get2DEngine
// 地址：0x1a65c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_Get2DEngine(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int local_4c;
  undefined1 auStack_48 [4];
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;
  undefined4 local_20;
  undefined4 local_1c;

  DAT_00055504 = DAT_00055504 + 1;
  iVar1 = gcoOS_GetTLS(&local_4c);
  if (iVar1 < 0) {
LAB_0001a6c0:
    gcoOS_DebugStatus2Name(iVar1);
    DAT_00055504 = DAT_00055504 + 1;
    return iVar1;
  }
  iVar2 = *(int *)(local_4c + 0x10);
  if (iVar2 != 0) goto LAB_0001a682;
  iVar1 = gco2D_Construct(param_1,local_4c + 0x10);
  if ((iVar1 < 0) || (iVar1 = FUN_0002e8a4(0,auStack_48,&local_44,0,0,0,0,0,0,0), iVar1 < 0))
  goto LAB_0001a6c0;
  iVar1 = FUN_0002f150(0);
  if ((iVar1 != 0) && (local_44 < 0x4401)) {
    local_40 = iVar2;
    local_3c = iVar2;
    iVar1 = gcoSURF_Construct(0,0x100,0x100,1,6,0xd4,1,&local_40);
    if ((-1 < iVar1) && (iVar1 = gcoSURF_Construct(0,0x100,0x100,1,6,0xd4,1,&local_3c), -1 < iVar1))
    {
      local_20 = 0x80;
      local_30 = 0x40;
      uStack_2c = 0x10;
      local_1c = 0x20;
      local_38 = iVar2;
      iStack_34 = iVar2;
      local_28 = iVar2;
      iStack_24 = iVar2;
      iVar1 = gcoSURF_FilterBlit(local_40,local_3c,&local_38,&local_28,0);
      if ((-1 < iVar1) && (iVar1 = gcoSURF_Destroy(local_40), -1 < iVar1)) {
        local_40 = 0;
        iVar1 = gcoSURF_Destroy(local_3c);
        if (-1 < iVar1) goto LAB_0001a6e8;
      }
    }
    DAT_00055504 = DAT_00055504 + 1;
    if (local_40 != 0) {
      gcoSURF_Destroy();
    }
    if (local_3c != 0) {
      gcoSURF_Destroy();
    }
  }
LAB_0001a6e8:
  iVar2 = *(int *)(local_4c + 0x10);
LAB_0001a682:
  *param_2 = iVar2;
  DAT_00055504 = DAT_00055504 + 1;
  return 0;
}
