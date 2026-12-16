// 功能：实现 gcoSURF_Lock：执行同步、等待或加解锁操作；调用 FUN_00020728、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534、LAB_000212c2，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_Lock
// 地址：0x21280
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_Lock(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  DAT_00055534 = DAT_00055534 + 1;
  iVar1 = FUN_00020728();
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055534 = DAT_00055534 + 1;
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x84);
  uVar4 = *(uint *)(param_1 + 0x10);
  if ((*(uint *)(param_1 + 0x1e8) & 0x20) == 0) {
    iVar2 = *(int *)(param_1 + 0x90);
    if (uVar4 < 0x1f8) {
      if (uVar4 < 0x1f6) goto LAB_000212c2;
      *(undefined4 *)(param_1 + 0x7c) = 3;
      iVar6 = *(int *)(param_1 + 0x5c) + iVar1;
      iVar3 = *(int *)(param_1 + 0x5c) + iVar2;
      iVar7 = *(int *)(param_1 + 0x60) + iVar1;
      piVar5 = (int *)(*(int *)(param_1 + 0x60) + iVar2);
      *(int *)(param_1 + 0x88) = iVar6;
      *(int *)(param_1 + 0x8c) = iVar7;
LAB_00021318:
      if (param_2 != (int *)0x0) {
        param_2[2] = iVar7;
        goto LAB_00021320;
      }
      goto LAB_000212d0;
    }
    if (3 < uVar4 - 0x1f8) goto LAB_000212c2;
    *(undefined4 *)(param_1 + 0x7c) = 2;
    piVar5 = (int *)0x0;
    iVar6 = *(int *)(param_1 + 0x5c) + iVar1;
    iVar3 = *(int *)(param_1 + 0x5c) + iVar2;
    *(int *)(param_1 + 0x88) = iVar6;
    if (param_2 == (int *)0x0) goto LAB_000212d2;
LAB_00021320:
    param_2[1] = iVar6;
    *param_2 = iVar1;
    param_2 = piVar5;
  }
  else {
    iVar6 = *(int *)(param_1 + 0xcc);
    iVar2 = *(int *)(param_1 + 0x90);
    if (uVar4 < 0x1f8) {
      if (0x1f5 < uVar4) {
        iVar7 = *(int *)(param_1 + 0x114);
        *(undefined4 *)(param_1 + 0x7c) = 3;
        iVar3 = *(int *)(param_1 + 0xd8);
        piVar5 = *(int **)(param_1 + 0x120);
        goto LAB_00021318;
      }
    }
    else if (uVar4 - 0x1f8 < 4) {
      iVar3 = *(int *)(param_1 + 0xd8);
      *(undefined4 *)(param_1 + 0x7c) = 2;
      piVar5 = (int *)0x0;
      if (param_2 != (int *)0x0) goto LAB_00021320;
      goto LAB_000212d2;
    }
LAB_000212c2:
    *(undefined4 *)(param_1 + 0x7c) = 1;
    iVar3 = 0;
    if (param_2 != (int *)0x0) {
      piVar5 = (int *)0x0;
      *param_2 = iVar1;
      iVar3 = 0;
LAB_000212d0:
      param_2 = piVar5;
    }
  }
LAB_000212d2:
  if (param_3 == (int *)0x0) goto LAB_000212e2;
  iVar1 = *(int *)(param_1 + 0x7c);
  if (iVar1 == 2) {
LAB_0002132a:
    param_3[1] = iVar3;
  }
  else {
    if (iVar1 == 3) {
      param_3[2] = (int)param_2;
      goto LAB_0002132a;
    }
    if (iVar1 != 1) goto LAB_000212e2;
  }
  *param_3 = iVar2;
LAB_000212e2:
  DAT_00055534 = DAT_00055534 + 1;
  return 0;
}
