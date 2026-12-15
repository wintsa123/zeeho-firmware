// 功能：实现 gcoSURF_MapUserSurface：处理相关业务逻辑；调用 gcoHAL_MapUserMemory、gcoHAL_GetHardwareType、FUN_00037b3c、FUN_000378e0、FUN_00020638，操作全局量 DAT_00055534、LAB_00020b22，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_MapUserSurface
// 地址：0x20b00
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_MapUserSurface(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  int local_28;
  undefined4 local_24 [2];

  local_28 = 0;
  local_24[0] = 0;
  DAT_00055534 = DAT_00055534 + 1;
  if (*(int *)(param_1 + 0x6c) != 8) {
LAB_00020b22:
    iVar3 = -0xd;
    goto LAB_00020b26;
  }
  if (0 < *(int *)(param_1 + 0x70)) {
    if ((param_3 == 0) || (*(int *)(param_1 + 0x90) == param_3)) {
      if (param_4 == -1) {
        iVar3 = 0;
      }
      else if (*(int *)(param_1 + 0x84) == param_4) {
        iVar3 = 0;
      }
      else {
        iVar3 = -1;
      }
    }
    else {
      iVar3 = -1;
    }
    goto LAB_00020b26;
  }
  if (param_2 == 0) {
    if (param_3 == 0) goto LAB_00020b22;
    iVar2 = *(int *)(param_1 + 0x58);
LAB_00020bfe:
    iVar3 = gcoHAL_MapUserMemory(param_3,param_4,iVar2,&local_28,local_24);
    if (-1 < iVar3) {
      *(undefined4 *)(param_1 + 0x80) = 1;
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
      *(int *)(param_1 + 0xac) = local_28;
      gcoHAL_GetHardwareType(0,param_1 + 0xb0);
      *(undefined4 *)(param_1 + 0x7c) = 1;
      *(int *)(param_1 + 0x90) = param_3;
      *(undefined4 *)(param_1 + 0x84) = local_24[0];
      goto LAB_00020b26;
    }
  }
  else {
    if (*(int *)(param_1 + 0x10) - 0x1f6U < 6) {
      uVar5 = 1;
      uVar4 = *(uint *)(param_1 + 0x28);
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x34) >> 3;
      uVar4 = *(uint *)(param_1 + 0x34) * *(int *)(param_1 + 0x28) >> 3;
    }
    uVar6 = FUN_00037b3c(uVar4);
    if ((int)((ulonglong)uVar6 >> 0x20) != 0) {
      uVar4 = (int)uVar6 * param_2 + param_2;
      uVar1 = FUN_000378e0(uVar4,uVar5);
      *(undefined4 *)(param_1 + 0x28) = uVar1;
    }
    FUN_00020638(param_1);
    if (*(uint *)(param_1 + 0x4c) == uVar4) {
      iVar3 = *(int *)(param_1 + 0x50);
    }
    else {
      *(uint *)(param_1 + 0x4c) = uVar4;
      iVar3 = FUN_000378e0(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 400));
      iVar3 = uVar4 * iVar3;
      *(int *)(param_1 + 0x50) = iVar3;
    }
    iVar3 = *(int *)(param_1 + 0x200) * iVar3;
    iVar2 = iVar3 * (uint)*(byte *)(param_1 + 0x198);
    *(int *)(param_1 + 0x54) = iVar3;
    *(int *)(param_1 + 0x58) = iVar2;
    iVar3 = -0xd;
    if (param_3 != 0) goto LAB_00020bfe;
  }
  if (local_28 != 0) {
    gcoOS_UnmapUserMemory(0,param_3,*(undefined4 *)(param_1 + 0x58),local_28,local_24[0]);
  }
LAB_00020b26:
  gcoOS_DebugStatus2Name(iVar3);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar3;
}
