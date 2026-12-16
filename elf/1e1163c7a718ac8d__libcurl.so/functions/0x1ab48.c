// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023c48、thunk_FUN_00023ad8、FUN_00023c74、FUN_00023c6c、FUN_0001cb64，使用字符串 "PROXY %s %s %s %i %i\r "，并访问全局量 DAT_000584e4，根据条件分支处理。
// 名称：FUN_0001ab48
// 地址：0x1ab48
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001ab48(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  byte bVar8;
  int *piVar9;
  int *piVar10;
  int local_2c [2];

  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    *param_4 = 1;
    return 0;
  }
  piVar9 = *(int **)(param_1 + 8);
  local_2c[0] = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  if (local_2c[0] != 0) {
    return local_2c[0];
  }
  bVar8 = *param_4;
  if (bVar8 == 0) {
    return 0;
  }
  iVar2 = 0;
  if (*piVar9 == 0) {
    if (*(int *)(*(int *)(param_1 + 0xc) + 0x2ec) == 0) {
      if ((int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x1b1) << 0x1b) < 0) {
        puVar7 = &DAT_000584e4;
      }
      else {
        puVar7 = &DAT_000584ec;
      }
      local_2c[0] = FUN_00023c48(*(int *)(param_1 + 8) + 4,"PROXY %s %s %s %i %i\r\n",puVar7,
                                 param_2 + 0xc20,param_2 + 0xbe8,*(undefined4 *)(param_2 + 0xc50),
                                 *(undefined4 *)(param_2 + 0xc18));
    }
    else {
      local_2c[0] = thunk_FUN_00023ad8(*(int *)(param_1 + 8) + 4,"PROXY UNKNOWN\r\n",0xf);
    }
    if (local_2c[0] != 0) {
      bVar8 = 0;
      goto LAB_0001abb6;
    }
    *piVar9 = 1;
LAB_0001ab8a:
    piVar10 = piVar9 + 1;
    iVar3 = FUN_00023c74(piVar10);
    if (iVar3 == 0) {
LAB_0001ab98:
      *piVar9 = 2;
      goto LAB_0001ab9e;
    }
    uVar6 = *(undefined4 *)(param_1 + 0x10);
    uVar4 = FUN_00023c6c(piVar10);
    iVar5 = FUN_0001cb64(param_2,uVar6,uVar4,iVar3,local_2c);
    if (iVar5 < 0) goto LAB_0001aba4;
    FUN_00023be0(piVar10,iVar3 - iVar5);
    iVar3 = FUN_00023c74(piVar10);
    if (iVar3 == 0) goto LAB_0001ab98;
LAB_0001aba8:
    local_2c[0] = iVar2;
    if (*piVar9 == 2) goto LAB_0001abb6;
    local_2c[0] = 0;
  }
  else {
    local_2c[0] = iVar2;
    if (*piVar9 == 1) goto LAB_0001ab8a;
LAB_0001ab9e:
    FUN_00023bac(piVar9 + 1);
LAB_0001aba4:
    if (local_2c[0] == 0) goto LAB_0001aba8;
  }
  bVar8 = 0;
LAB_0001abb6:
  bVar1 = *(byte *)(param_1 + 0x14);
  *param_4 = bVar8;
  *(byte *)(param_1 + 0x14) = bVar1 & 0xfe | bVar8 & 1;
  return local_2c[0];
}
