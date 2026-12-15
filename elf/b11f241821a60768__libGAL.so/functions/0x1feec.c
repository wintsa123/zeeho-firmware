// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_WaitSignal、FUN_0001fcf8、gcoOS_DebugStatus2Name，操作全局量 DAT_00055530、LAB_0001ff62，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001feec
// 地址：0x1feec
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0001feec(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c [2];

  iVar2 = *(int *)(param_1 + 0x2c);
  DAT_00055530 = DAT_00055530 + 1;
  if (iVar2 == 0) {
    iVar1 = *(int *)(param_1 + 0x24);
    *(int *)(param_1 + 0x28) = iVar1;
    *(int *)(param_1 + 0x2c) = iVar1;
    uVar3 = 0;
  }
  else {
    iVar1 = *(int *)(iVar2 + 100);
    uVar3 = *(undefined4 *)(iVar2 + 0x10);
    *(int *)(param_1 + 0x2c) = iVar1;
  }
  iVar2 = gcoOS_WaitSignal(0,*(undefined4 *)(iVar1 + 0x54));
  if (iVar2 == -0xf) {
    if ((*(uint *)(param_1 + 0x1c) == 0) || (*(uint *)(param_1 + 0x18) < *(uint *)(param_1 + 0x1c)))
    {
      local_1c[0] = 0;
      iVar2 = FUN_0001fcf8(0,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x14),
                           param_1 + 0x30,local_1c);
      if (iVar2 < 0) goto LAB_0001ff62;
      *(undefined4 *)(local_1c[0] + 0x60) = *(undefined4 *)(iVar1 + 0x60);
      *(int *)(local_1c[0] + 100) = iVar1;
      *(int *)(*(int *)(iVar1 + 0x60) + 100) = local_1c[0];
      *(int *)(iVar1 + 0x60) = local_1c[0];
      DAT_00055530 = DAT_00055530 + 1;
      *(int *)(param_1 + 0x2c) = local_1c[0];
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      iVar1 = local_1c[0];
    }
    iVar2 = gcoOS_WaitSignal(0,*(undefined4 *)(iVar1 + 0x54),0xffffffff);
  }
  if (-1 < iVar2) {
    *(undefined4 *)(iVar1 + 0x10) = uVar3;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 0x34);
    DAT_00055530 = DAT_00055530 + 1;
    *(int *)(iVar1 + 0x44) = *(int *)(iVar1 + 0x38) - *(int *)(param_1 + 0x40);
    return 0;
  }
LAB_0001ff62:
  gcoOS_DebugStatus2Name(iVar2);
  DAT_00055530 = DAT_00055530 + 1;
  return iVar2;
}
