// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024624、FUN_00056fac、FUN_00057004、FUN_00019a6c、CARRY4，操作全局量 LAB_00057190、LAB_00057172，根据条件分支处理，包含循环遍历。
// 名称：FUN_000570a8
// 地址：0x570a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000570a8(char *param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  byte *local_34;
  uint local_30;
  int iStack_2c;

  local_34 = *(byte **)(param_2 + 0x50);
  if ((*param_1 != '\0') && (*(int *)(param_2 + 0x38) != 0)) {
    local_30 = local_30 & 0xffffff00;
    if (param_3 != (undefined4 *)0x0) {
      iVar2 = *(int *)(param_2 + 0x54);
      *param_3 = local_34;
      *param_4 = iVar2 + -1;
    }
    FUN_00024624(0,*(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x4c),&local_34,
                 param_2 + 0x58,param_2 + 0x54,&local_30);
    if ((char)local_30 != '\0') {
      local_34 = (byte *)0x0;
    }
    *(byte **)(param_2 + 0x50) = local_34;
    return 0;
  }
  iVar2 = *(int *)(param_2 + 0x48);
  bVar6 = 0;
  iVar5 = *(int *)(param_2 + 0x4c);
  do {
    bVar6 = bVar6 | *local_34;
    while (bVar6 == 0) {
      if ((*(int *)(param_2 + 0x34) == 0) ||
         (local_34 < (byte *)(*(int *)(param_2 + 0x28) + *(int *)(param_2 + 0x30)))) {
        local_34 = local_34 + 1;
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = *(undefined4 *)(param_2 + 0x50);
          *param_4 = (int)(local_34 + (-1 - *(int *)(param_2 + 0x50)));
        }
        pbVar4 = (byte *)(iVar2 + iVar5);
        if (pbVar4 <= local_34) goto LAB_00057190;
        goto LAB_00057172;
      }
      iVar1 = FUN_00056fac(param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
      bVar6 = *local_34;
    }
    bVar6 = *local_34 & 0x80;
    local_34 = local_34 + 1;
  } while( true );
  while (local_34 = pbVar3, pbVar3 != pbVar4) {
LAB_00057172:
    pbVar3 = local_34 + 1;
    if (*local_34 != 0) {
      if (local_34 < pbVar4) {
        iVar2 = FUN_00057004(param_2,local_34,10);
        pbVar4 = local_34;
        if (iVar2 != 0) {
          return 0;
        }
        iVar2 = FUN_00019a6c(local_34,&local_30);
        *(byte **)(param_2 + 0x50) = pbVar4 + iVar2;
        if (*param_1 == '\0') {
          iVar2 = *(uint *)(param_2 + 0x58) + local_30;
          iVar5 = *(int *)(param_2 + 0x5c) + iStack_2c +
                  (uint)CARRY4(*(uint *)(param_2 + 0x58),local_30);
        }
        else {
          iVar2 = *(uint *)(param_2 + 0x58) - local_30;
          iVar5 = (*(int *)(param_2 + 0x5c) - iStack_2c) -
                  (uint)(*(uint *)(param_2 + 0x58) < local_30);
        }
        *(int *)(param_2 + 0x58) = iVar2;
        *(int *)(param_2 + 0x5c) = iVar5;
        return 0;
      }
      break;
    }
  }
LAB_00057190:
  *(undefined4 *)(param_2 + 0x50) = 0;
  return 0;
}
