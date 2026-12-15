// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055540、LAB_00028c54，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028bc4
// 地址：0x28bc4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00028bc4(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *local_20;
  int *local_1c;

  local_20 = (int *)0x0;
  DAT_00055540 = DAT_00055540 + 1;
  if (param_1 == 0) {
    iVar1 = gcoOS_GetTLS(&local_1c);
    if (iVar1 < 0) goto LAB_00028c54;
    iVar1 = *local_1c;
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c;
        goto LAB_00028c34;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c;
        goto LAB_00028c34;
      }
      param_1 = local_1c[3];
      if (param_1 == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_1c + 3);
        if (iVar1 < 0) goto LAB_00028c54;
        DAT_00055540 = DAT_00055540 + 1;
        param_1 = local_1c[3];
      }
    }
    else {
LAB_00028c34:
      if (iVar1 == 4) {
        iVar1 = -1;
        goto LAB_00028c54;
      }
      if (local_1c[2] == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_1c + 2);
        if ((iVar1 < 0) ||
           ((*local_1c != 2 &&
            ((iVar1 = FUN_00029c94(local_1c[2],0,0), iVar1 < 0 ||
             (iVar1 = FUN_00026b2c(local_1c[2],1), iVar1 < 0)))))) goto LAB_00028c54;
        DAT_00055540 = DAT_00055540 + 1;
      }
      param_1 = local_1c[1];
      if (param_1 == 0) {
        param_1 = local_1c[2];
        local_1c[1] = param_1;
      }
    }
    DAT_00055540 = DAT_00055540 + 1;
  }
  if (*(int *)(param_1 + 0x18) == 1) {
    uVar3 = 8;
  }
  else {
    uVar3 = 3;
  }
  if (param_2 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *puVar2 = 0x8010e03;
    puVar2[1] = uVar3;
    puVar2[2] = 0x8010e03;
    puVar2[3] = uVar3;
    *param_2 = puVar2 + 4;
LAB_00028c0e:
    DAT_00055540 = DAT_00055540 + 1;
    return 0;
  }
  iVar1 = gcoBUFFER_StartTEMPCMDBUF(*(undefined4 *)(param_1 + 0x14),&local_20);
  if (-1 < iVar1) {
    puVar2 = (undefined4 *)local_20[1];
    *puVar2 = 0x8010e03;
    puVar2[1] = uVar3;
    puVar2[2] = 0x8010e03;
    puVar2[3] = uVar3;
    *local_20 = (int)puVar2 + (0x10 - local_20[1]);
    iVar1 = gcoBUFFER_EndTEMPCMDBUF(*(undefined4 *)(param_1 + 0x14));
    if (-1 < iVar1) goto LAB_00028c0e;
  }
LAB_00028c54:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055540 = DAT_00055540 + 1;
  return iVar1;
}
