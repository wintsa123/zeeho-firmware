// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_00013408、FUN_000134dc、malloc、free，操作全局量 LAB_00013666、DAT_0002522c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013534
// 地址：0x13534
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00013534(int param_1,void *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,int *param_7,undefined4 param_8,int param_9,int *param_10)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  void *__ptr;
  size_t sVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_60;
  uint local_44;
  int local_40;
  void *local_3c;
  char *local_38 [2];
  undefined4 local_30;
  undefined1 auStack_2c [8];

  if (*(byte *)(param_1 + 2) != 0) {
LAB_00013666:
    do {
      iVar3 = (*DAT_0002522c)(local_38,param_2,param_3,param_10);
      pcVar2 = local_38[0];
      if (iVar3 != 1) {
        return iVar3;
      }
      sVar4 = strlen(local_38[0]);
      iVar3 = FUN_00013408(pcVar2,sVar4,param_1 + 8);
    } while (iVar3 != 0);
    FUN_000134dc(param_4,param_5,param_6,param_7,param_8,param_9,local_30,auStack_2c);
    return 1;
  }
  if (param_9 < 1) {
    local_40 = *param_7;
  }
  else {
    local_40 = param_9;
  }
  local_44 = (uint)*(byte *)(param_1 + 2);
  local_3c = malloc(local_40 << 2);
  if (local_3c == (void *)0x0) {
    return -2;
  }
  iVar3 = (*DAT_00025220)(param_4,param_5,&local_44,&local_40,&local_3c,param_9,param_10);
  if (iVar3 != 1) {
    free(local_3c);
    goto LAB_00013666;
  }
  if (*(int *)(param_1 + 0xc) < 2) {
    if (0 < (int)local_44) {
      iVar3 = 0;
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        FUN_000133bc(param_6,param_7,param_8,param_9,*(undefined4 *)((int)local_3c + iVar1));
      } while (iVar3 < (int)local_44);
    }
  }
  else if (0 < (int)local_44) {
    local_60 = 0;
    __ptr = param_2;
    uVar6 = param_3;
    do {
      while( true ) {
        iVar3 = (*DAT_00025224)(*(undefined4 *)((int)local_3c + local_60 * 4),local_38,__ptr,uVar6,
                                param_10);
        pcVar2 = local_38[0];
        sVar4 = uVar6 << 1;
        if (iVar3 != -2) break;
        if (*param_10 != 0x22) goto LAB_00013616;
        if (uVar6 * 2 < uVar6) {
          puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar5 = 0xc;
          goto LAB_00013616;
        }
        if (sVar4 < 0x400) {
          sVar4 = 0x400;
        }
        if (__ptr != param_2) {
          free(__ptr);
        }
        __ptr = malloc(sVar4);
        uVar6 = sVar4;
        if (__ptr == (void *)0x0) goto LAB_00013616;
      }
      if (iVar3 != 0) {
        if (iVar3 != 1) goto LAB_00013616;
        sVar4 = strlen(local_38[0]);
        iVar3 = FUN_00013408(pcVar2,sVar4,param_1 + 8);
        if ((iVar3 == 0) &&
           (iVar3 = FUN_000134dc(param_4,param_5,param_6,param_7,param_8,param_9,local_30,auStack_2c
                                ), iVar3 != 0)) {
          if (DAT_00025228 != (code *)0x0) {
            (*DAT_00025228)(1);
            *(undefined1 *)(param_1 + 1) = 1;
          }
          *(undefined1 *)(param_1 + 2) = 1;
          goto LAB_00013666;
        }
      }
      local_60 = local_60 + 1;
    } while (local_60 < (int)local_44);
    iVar3 = 0;
LAB_00013616:
    if (__ptr != param_2) {
      free(__ptr);
    }
    goto LAB_00013620;
  }
  iVar3 = 0;
LAB_00013620:
  free(local_3c);
  return iVar3;
}
