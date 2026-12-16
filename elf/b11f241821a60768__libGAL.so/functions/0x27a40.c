// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055540、LAB_00027b2a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00027a40
// 地址：0x27a40
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00027a40(int param_1,uint param_2,int param_3,uint param_4,uint param_5,uint *param_6)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_38;
  int *local_2c [2];

  DAT_00055540 = DAT_00055540 + 1;
  if (param_1 == 0) {
    local_38 = gcoOS_GetTLS(local_2c);
    if (local_38 < 0) goto LAB_00027b2a;
    iVar7 = *local_2c[0];
    if (iVar7 == 2) {
      iVar7 = gcoHAL_QuerySeparated2D(0);
      if (iVar7 != 1) {
        iVar7 = *local_2c[0];
        goto LAB_00027b76;
      }
      iVar7 = FUN_0001f6e0(0);
      if (iVar7 != 1) {
        iVar7 = *local_2c[0];
        goto LAB_00027b76;
      }
      param_1 = local_2c[0][3];
      if (param_1 == 0) {
        local_38 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 3);
        if (local_38 < 0) goto LAB_00027b2a;
        DAT_00055540 = DAT_00055540 + 1;
        param_1 = local_2c[0][3];
      }
    }
    else {
LAB_00027b76:
      if (iVar7 == 4) {
        local_38 = -1;
        goto LAB_00027b2a;
      }
      if (local_2c[0][2] == 0) {
        local_38 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 2);
        if ((local_38 < 0) ||
           ((*local_2c[0] != 2 &&
            ((local_38 = FUN_00029c94(local_2c[0][2],0,0), local_38 < 0 ||
             (local_38 = FUN_00026b2c(local_2c[0][2],1), local_38 < 0)))))) goto LAB_00027b2a;
        DAT_00055540 = DAT_00055540 + 1;
      }
      param_1 = local_2c[0][1];
      if (param_1 == 0) {
        param_1 = local_2c[0][2];
        local_2c[0][1] = param_1;
      }
    }
    DAT_00055540 = DAT_00055540 + 1;
  }
  local_38 = gcoBUFFER_Reserve(*(undefined4 *)(param_1 + 0x14),(param_4 + 1) * 4 + 7 & 0xfffffff8,1,
                               2,local_2c);
  if (-1 < local_38) {
    piVar4 = *(int **)(param_1 + 0x20);
    puVar5 = (uint *)local_2c[0][0x12];
    *puVar5 = param_2 & 0xffff | (param_4 & 0x3ff) << 0x10 | param_3 << 0x1a | 0x8000000;
    puVar1 = param_6;
    do {
      while( true ) {
        puVar2 = puVar1 + 1;
        uVar6 = *puVar1;
        *(uint *)((int)puVar1 + (int)puVar5 + (4 - (int)param_6)) = uVar6;
        iVar7 = piVar4[4];
        iVar8 = piVar4[10];
        puVar1 = puVar2;
        if (*piVar4 == *(int *)(piVar4[6] + param_2 * 4)) break;
        *(int *)(piVar4[6] + param_2 * 4) = *piVar4;
        iVar3 = piVar4[3];
        *(int *)(iVar8 + param_2 * 4) = iVar3;
        iVar8 = iVar7 + iVar3 * 0xc;
        *(uint *)(iVar7 + iVar3 * 0xc) = param_2;
        *(uint *)(iVar8 + 4) = param_5;
        *(uint *)(iVar8 + 8) = uVar6;
        piVar4[3] = piVar4[3] + 1;
LAB_00027ae4:
        param_2 = param_2 + 1;
        if (param_6 + param_4 == puVar2) goto LAB_00027b2a;
      }
      iVar7 = iVar7 + *(int *)(iVar8 + param_2 * 4) * 0xc;
      if (param_5 != 0) {
        *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) | param_5;
        *(uint *)(iVar7 + 8) = (uVar6 ^ *(uint *)(iVar7 + 8)) & param_5 ^ *(uint *)(iVar7 + 8);
        goto LAB_00027ae4;
      }
      *(undefined4 *)(iVar7 + 4) = 0;
      *(uint *)(iVar7 + 8) = uVar6;
      param_2 = param_2 + 1;
    } while (param_6 + param_4 != puVar2);
  }
LAB_00027b2a:
  gcoOS_DebugStatus2Name(local_38);
  DAT_00055540 = DAT_00055540 + 1;
  return local_38;
}
