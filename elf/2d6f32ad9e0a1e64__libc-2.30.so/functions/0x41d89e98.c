// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41d8a9c8、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e644a0、LAB_41d89ec8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d89e98
// 地址：0x41d89e98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41d89e98(char *param_1,char *param_2,int *param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint extraout_r2;
  char *__s1;
  char *__s2;
  bool bVar4;
  char *local_28 [2];

  FUN_41d8a9c8();
  do {
    ExclusiveAccess(0x41e644a0);
    bVar4 = DAT_41e644a0 == 0;
    if (!bVar4) goto LAB_41d89ec8;
    bVar4 = (bool)hasExclusiveAccess(0x41e644a0);
  } while (!bVar4);
  DAT_41e644a0 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_41d89ec8:
  if (!bVar4) {
    FUN_41dc3328();
  }
  uVar1 = FUN_41d902f0(param_1,param_2,param_3,param_4,param_5);
  iVar3 = DAT_41e644a0;
  if (uVar1 == 2) {
    if (DAT_41e644a4 == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x41e644a0);
        bVar4 = (bool)hasExclusiveAccess(0x41e644a0);
      } while (!bVar4);
      DAT_41e644a0 = DAT_41e644a4;
      if (iVar3 < 2) {
        uVar1 = 1;
      }
      else {
        FUN_41d88d10(&DAT_41e644a0,0x81,1);
        uVar1 = extraout_r2;
      }
    }
    else {
      local_28[0] = param_2;
      piVar2 = tfind(local_28,(void **)&DAT_41e6449c,(__compar_fn_t)&LAB_41d896dc_1);
      __s2 = (char *)0x0;
      if (piVar2 != (int *)0x0) {
        __s2 = *(char **)(*piVar2 + 4);
      }
      local_28[0] = param_1;
      piVar2 = tfind(local_28,(void **)&DAT_41e6449c,(__compar_fn_t)&LAB_41d896dc_1);
      __s1 = (char *)0x0;
      if (piVar2 != (int *)0x0) {
        __s1 = *(char **)(*piVar2 + 4);
      }
      if (((param_5 & 1) == 0) ||
         (((iVar3 = strcmp(param_1,param_2), iVar3 != 0 &&
           ((__s1 == (char *)0x0 || (iVar3 = strcmp(__s1,param_2), iVar3 != 0)))) &&
          ((__s2 == (char *)0x0 ||
           ((iVar3 = strcmp(param_1,__s2), iVar3 != 0 &&
            ((__s1 == (char *)0x0 || (iVar3 = strcmp(__s1,__s2), iVar3 != 0)))))))))) {
        uVar1 = FUN_41d89788(param_1,__s1,param_2,__s2,param_3,param_4);
        iVar3 = DAT_41e644a0;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(0x41e644a0);
          bVar4 = (bool)hasExclusiveAccess(0x41e644a0);
        } while (!bVar4);
        DAT_41e644a0 = 0;
        if (1 < iVar3) {
          FUN_41d88d10(&DAT_41e644a0,0x81,1);
        }
        if (uVar1 == 0) {
          uVar1 = (uint)(*param_3 == 0);
        }
      }
      else {
        iVar3 = DAT_41e644a0;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(0x41e644a0);
          bVar4 = (bool)hasExclusiveAccess(0x41e644a0);
        } while (!bVar4);
        DAT_41e644a0 = 0;
        if (iVar3 < 2) {
          uVar1 = 0xffffffff;
        }
        else {
          FUN_41d88d10(&DAT_41e644a0,0x81,1);
          uVar1 = 0xffffffff;
        }
      }
    }
  }
  else {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e644a0);
      bVar4 = (bool)hasExclusiveAccess(0x41e644a0);
    } while (!bVar4);
    DAT_41e644a0 = 0;
    if (1 < iVar3) {
      FUN_41d88d10(&DAT_41e644a0,0x81,1);
    }
  }
  return uVar1;
}
