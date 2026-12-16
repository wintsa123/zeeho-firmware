// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb48、FUN_00026e48、FUN_000269c8、FUN_00028a1c、strcmp，操作全局量 LAB_0001cdd0、LAB_0001ce00，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001cd94
// 地址：0x1cd94
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

byte FUN_0001cd94(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 int *param_6,uint *param_7)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  byte bVar4;
  int iVar5;
  undefined1 auStack_38 [20];

  bVar4 = 0;
  *param_6 = 0;
  iVar1 = FUN_0002fb48(param_1 + 4);
  if (iVar1 == 0) {
    return 0;
  }
  do {
    while( true ) {
      iVar5 = *(int *)(iVar1 + 8);
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == *(int *)(param_1 + 4)) break;
      if (*(int *)(iVar5 + 4) == 0) goto LAB_0001cdd0;
joined_r0x0001cee4:
      if (iVar1 == 0) {
        return bVar4;
      }
    }
    if (*(int *)(iVar5 + 4) != 0) {
      return bVar4;
    }
    iVar1 = 0;
LAB_0001cdd0:
    if ((*(int *)(iVar5 + 0xc) != 0) &&
       (iVar2 = FUN_00026e48(param_5), iVar2 != *(int *)(iVar5 + 0xc))) goto joined_r0x0001cee4;
    iVar2 = FUN_000269c8(param_5);
    if (iVar2 == 0) {
LAB_0001ce00:
      if ((*(int *)(iVar5 + 0x10) != 0) && (iVar2 = FUN_00028a1c(param_5), iVar2 != 0)) {
        pcVar3 = (char *)FUN_00028a1c(param_5);
        iVar2 = strcmp(pcVar3,*(char **)(iVar5 + 0x10));
        if (iVar2 != 0) goto joined_r0x0001cee4;
      }
      if (*(int *)(iVar5 + 0x14) == 0) {
LAB_0001ce3a:
        if ((*(int *)(iVar5 + 0x18) != 0) && (iVar2 = FUN_00028d70(param_5), iVar2 != 0)) {
          pcVar3 = (char *)FUN_00028d70(param_5);
          iVar2 = strcmp(pcVar3,*(char **)(iVar5 + 0x18));
          if (iVar2 != 0) goto joined_r0x0001cee4;
        }
        if ((*(int *)(iVar5 + 0x1c) != 0) && (iVar2 = FUN_00028f04(param_5), iVar2 != 0)) {
          pcVar3 = (char *)FUN_00028f04(param_5);
          iVar2 = strcmp(pcVar3,*(char **)(iVar5 + 0x1c));
          if (iVar2 != 0) goto joined_r0x0001cee4;
        }
        if (*(int *)(iVar5 + 0x20) != 0) {
          if (param_4 == 0) {
            iVar2 = FUN_000296f4(param_5);
            if (iVar2 == 0) goto joined_r0x0001cef8;
          }
          else {
            FUN_00030994(auStack_38);
            iVar2 = FUN_0001d4d4(param_2,auStack_38);
            if ((iVar2 == 0) || (iVar2 = FUN_0001de9c(iVar2,param_4), iVar2 == 0))
            goto joined_r0x0001cee4;
          }
        }
        bVar4 = *(byte *)(iVar5 + 8);
        *param_7 = (*(byte *)(iVar5 + 0x24) & 7) >> 2;
        bVar4 = bVar4 & 1;
        *param_6 = *param_6 + 1;
      }
      else {
        iVar2 = FUN_00028c1c(param_5);
        if (iVar2 == 0) {
          if (-1 < (int)((uint)*(byte *)(iVar5 + 8) << 0x1f)) goto LAB_0001ce3a;
        }
        else {
          pcVar3 = (char *)FUN_00028c1c(param_5);
          iVar2 = strcmp(pcVar3,*(char **)(iVar5 + 0x14));
          if (iVar2 == 0) goto LAB_0001ce3a;
        }
      }
      goto joined_r0x0001cee4;
    }
    if (param_3 == 0) {
      if (((int)((uint)*(byte *)(iVar5 + 8) << 0x1f) < 0) && ((*(byte *)(iVar5 + 0x24) & 3) == 2))
      goto joined_r0x0001cee4;
      goto LAB_0001ce00;
    }
    if (((int)((uint)*(byte *)(iVar5 + 8) << 0x1f) < 0) ||
       ((int)((uint)*(byte *)(iVar5 + 0x24) << 0x1e) < 0)) goto LAB_0001ce00;
joined_r0x0001cef8:
    if (iVar1 == 0) {
      return bVar4;
    }
  } while( true );
}
