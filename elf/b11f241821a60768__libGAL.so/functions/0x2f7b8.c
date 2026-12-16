// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055550、LAB_0002f7e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f7b8
// 地址：0x2f7b8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002f7b8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_stack_00000000;
  int in_stack_00000004;
  int *local_1c;

  iVar3 = 0;
  DAT_00055550 = DAT_00055550 + 1;
  if (param_1 == 0) {
    iVar3 = gcoOS_GetTLS(&local_1c);
    if (iVar3 < 0) goto LAB_0002f7e8;
    iVar2 = *local_1c;
    if (iVar2 == 2) {
      iVar2 = gcoHAL_QuerySeparated2D(0);
      if (iVar2 != 1) {
        iVar2 = *local_1c;
        goto LAB_0002f828;
      }
      iVar2 = FUN_0001f6e0(0);
      if (iVar2 != 1) {
        iVar2 = *local_1c;
        goto LAB_0002f828;
      }
      param_1 = local_1c[3];
      if (param_1 == 0) {
        iVar3 = FUN_0002700c(DAT_0005549c,1,local_1c + 3);
        if (iVar3 < 0) goto LAB_0002f7e8;
        DAT_00055550 = DAT_00055550 + 1;
        param_1 = local_1c[3];
      }
    }
    else {
LAB_0002f828:
      if (iVar2 == 4) {
        iVar3 = -1;
        goto LAB_0002f7e8;
      }
      if (local_1c[2] == 0) {
        iVar3 = FUN_0002700c(DAT_0005549c,1,local_1c + 2);
        if ((iVar3 < 0) ||
           ((*local_1c != 2 &&
            ((iVar3 = FUN_00029c94(local_1c[2],0,0), iVar3 < 0 ||
             (iVar3 = FUN_00026b2c(local_1c[2],1), iVar3 < 0)))))) goto LAB_0002f7e8;
        DAT_00055550 = DAT_00055550 + 1;
      }
      param_1 = local_1c[1];
      if (param_1 == 0) {
        param_1 = local_1c[2];
        local_1c[1] = param_1;
      }
    }
    DAT_00055550 = DAT_00055550 + 1;
  }
  if (*(int *)(param_1 + 0x270) != 0 && in_stack_00000000 != 7) {
    if (in_stack_00000004 == 0) {
      uVar1 = 0xffffffdf;
    }
    else {
      uVar1 = 0xffffffcf;
    }
    iVar3 = FUN_00029818(param_1,0x1328,uVar1);
    if (iVar3 < 0) goto LAB_0002f7e8;
  }
  *(int *)(param_1 + 0x85c) = in_stack_00000004;
LAB_0002f7e8:
  DAT_00055550 = DAT_00055550 + 1;
  return iVar3;
}
