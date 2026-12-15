// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d844、FUN_000256e4、FUN_00022b60、FUN_0001c430、FUN_0001c5ac，操作全局量 DAT_0009932c、LAB_00022c88_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025714
// 地址：0x25714
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00025714(int param_1)

{
  int extraout_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_2c [2];

  *(undefined1 *)(param_1 + 0x38) = 1;
  iVar5 = *(byte *)(param_1 + 0x3b) - 1;
  if (iVar5 < 1) {
    iVar4 = 0;
    iVar3 = 0;
  }
  else {
    iVar4 = 0;
    do {
      FUN_0007d844((uint)*(byte *)(param_1 + 0x3a) + iVar4 + 1,iVar5);
      iVar6 = extraout_r1 * 0x48 + 0x40;
      iVar3 = param_1 + iVar6;
      if ((*(int *)(param_1 + extraout_r1 * 0x48 + 0x44) != 0) && (*(int *)(param_1 + iVar6) != 0))
      {
        local_2c[0] = 1;
        FUN_000256e4(*(int *)(param_1 + iVar6),local_2c);
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(param_1 + iVar6) = 0;
        if (local_2c[0] != 0) {
          return local_2c[0];
        }
      }
    } while ((*(int *)(extraout_r1 * 0x48 + param_1 + 0x40) != 0) &&
            (iVar4 = iVar4 + 1, iVar4 != iVar5));
  }
  if (iVar5 == iVar4) {
    iVar5 = FUN_00022b60(iVar5 * 0x48 + param_1 + 0x40,param_1 + 0x24);
    return iVar5;
  }
  iVar5 = *(int *)(iVar3 + 0x14);
  *(char *)(param_1 + 0x3a) = (char)(iVar3 - (param_1 + 0x40) >> 3) * '9';
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar3 + 0x14) = uVar1;
  *(undefined4 *)(iVar3 + 0x18) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (iVar5 == 0) {
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar5 = FUN_0001c430(*(int *)(param_1 + 0x34),*(int *)(param_1 + 0x34) >> 0x1f);
      *(int *)(param_1 + 0x28) = iVar5;
      if (iVar5 == 0) {
        return 7;
      }
    }
  }
  else {
    *(int *)(param_1 + 0x28) = iVar5;
    uVar1 = (*DAT_0009932c)(iVar5);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
  }
  iVar5 = FUN_0001c5ac(iVar3,&LAB_00022c88_1,iVar3);
  return iVar5;
}
