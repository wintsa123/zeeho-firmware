// 功能：实现 gcoSURF_SetWindow：设置、写入或发送数据；调用 FUN_0002088c、FUN_0002ed74、FUN_000378e0、FUN_00020638、gcoOS_MapUserMemory，操作全局量 DAT_00055534、LAB_00022c42，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_SetWindow
// 地址：0x22ac4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_SetWindow(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  DAT_00055534 = DAT_00055534 + 1;
  iVar1 = FUN_0002088c();
  if (iVar1 < 0) goto LAB_00022c42;
  if ((*(int *)(param_1 + 0x208) == 0) && (*(int *)(param_1 + 0x20c) == -1)) {
    iVar1 = -8;
    goto LAB_00022c42;
  }
  *(uint *)(param_1 + 0x28) = param_4;
  *(undefined4 *)(param_1 + 0x2c) = param_5;
  if (*(int *)(param_1 + 0x204) == 0) {
    iVar1 = FUN_0002ed74(0,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),
                         param_1 + 0x28,param_1 + 0x2c,*(undefined4 *)(param_1 + 0x200),
                         param_1 + 0x14,0);
    if (iVar1 < 0) goto LAB_00022c42;
    uVar7 = *(uint *)(param_1 + 0x28);
    uVar5 = *(uint *)(param_1 + 0x4c);
  }
  else {
    uVar5 = *(int *)(param_1 + 0x34) * param_4 >> 3;
    *(uint *)(param_1 + 0x4c) = uVar5;
    uVar7 = param_4;
  }
  if (*(int *)(param_1 + 0x10) - 0x1f6U < 6) {
    uVar8 = 1;
  }
  else {
    uVar8 = *(uint *)(param_1 + 0x34) >> 3;
    iVar1 = FUN_000378e0(*(undefined4 *)(param_1 + 0x194),*(undefined1 *)(param_1 + 0x198));
    iVar2 = FUN_000378e0(uVar7,*(undefined4 *)(param_1 + 0x18c));
    uVar7 = (uint)(iVar2 * iVar1) >> 3;
  }
  if (uVar7 == uVar5) {
LAB_00022b68:
    FUN_00020638(param_1);
    if (*(uint *)(param_1 + 0x4c) != uVar5) {
      *(uint *)(param_1 + 0x4c) = uVar5;
    }
    uVar3 = FUN_000378e0(uVar7,uVar8);
    *(uint *)(param_1 + 0x20) = param_4;
    *(undefined4 *)(param_1 + 0x28) = uVar3;
    *(undefined4 *)(param_1 + 0x24) = param_5;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    iVar1 = FUN_000378e0(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 400));
    iVar4 = *(int *)(param_1 + 0x194);
    iVar6 = *(int *)(param_1 + 0x34);
    iVar2 = FUN_000378e0(uVar3,*(undefined4 *)(param_1 + 0x18c));
    uVar7 = (uint)(iVar2 * iVar4 * iVar1) >> 3;
    iVar1 = *(int *)(param_1 + 0x200) * uVar7;
    *(uint *)(param_1 + 0x50) = uVar7;
    iVar2 = iVar1 * (uint)*(byte *)(param_1 + 0x198);
    *(int *)(param_1 + 0x54) = iVar1;
    *(int *)(param_1 + 0x58) = iVar2;
    if (*(int *)(param_1 + 0x208) != 0) {
      iVar1 = *(int *)(param_1 + 0x208) + uVar5 * param_3;
      *(int *)(param_1 + 0x90) = iVar1;
      if (*(int *)(param_1 + 0x20c) == -1) {
        iVar1 = gcoOS_MapUserMemory(0,iVar1,iVar2,param_1 + 0xac,param_1 + 0x84);
      }
      else {
        iVar1 = gcoHAL_MapUserMemory
                          (iVar1,*(int *)(param_1 + 0x20c) + uVar5 * param_3,iVar2,param_1 + 0xac,
                           param_1 + 0x84);
      }
      if (-1 < iVar1) {
        gcoHAL_GetHardwareType(0,param_1 + 0xb0);
        uVar7 = (uint)(param_2 * iVar6) >> 3;
        *(undefined4 *)(param_1 + 0x70) = 1;
        *(uint *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + uVar7;
        DAT_00055534 = DAT_00055534 + 1;
        *(undefined4 *)(param_1 + 0x80) = 1;
        *(uint *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + uVar7;
        *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x58);
        return 0;
      }
      goto LAB_00022c42;
    }
  }
  else if (((*(int *)(param_1 + 8) == 6) && (param_4 * uVar8 <= uVar5)) &&
          ((uVar8 * 4 - 1 & uVar5) == 0)) {
    uVar3 = FUN_000378e0(uVar5,uVar8);
    *(undefined4 *)(param_1 + 0x28) = uVar3;
    goto LAB_00022b68;
  }
  iVar1 = -0xd;
LAB_00022c42:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar1;
}
