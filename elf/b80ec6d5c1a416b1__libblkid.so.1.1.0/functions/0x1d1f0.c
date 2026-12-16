// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strndup、strcmp、FUN_0001d1a0、FUN_0001d110、FUN_0001d098，使用字符串 "TYPE"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0001d1f0
// 地址：0x1d1f0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d1f0(int param_1,char *param_2,char *param_3,size_t param_4)

{
  FILE *pFVar1;
  char *__s2;
  int iVar2;
  int iVar3;
  int *piVar4;
  __pid_t _Var5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 *puVar9;

  if (param_3 == (char *)0x0) {
    __s2 = (char *)0x0;
  }
  else {
    __s2 = strndup(param_3,param_4);
    if (__s2 == (char *)0x0) {
      return 0xfffffff4;
    }
  }
  puVar9 = (undefined4 *)(param_1 + 0x1c);
  iVar2 = strcmp(param_2,"TYPE");
  if (iVar2 != 0) {
    puVar9 = (undefined4 *)(param_1 + 0x3c);
    iVar2 = strcmp(param_2,"LABEL");
    if (iVar2 != 0) {
      puVar9 = (undefined4 *)(param_1 + 0x40);
      iVar2 = strcmp(param_2,"UUID");
      if (iVar2 != 0) {
        iVar2 = FUN_0001d1a0(param_1,param_2);
        puVar9 = (undefined4 *)0x0;
        goto joined_r0x0001d2b4;
      }
    }
  }
  iVar2 = FUN_0001d1a0(param_1,param_2);
joined_r0x0001d2b4:
  if (param_3 == (char *)0x0) {
    if (iVar2 != 0) {
      FUN_0001d110();
    }
    iVar3 = *(int *)(param_1 + 0x10);
  }
  else if (iVar2 == 0) {
    piVar4 = (int *)FUN_0001d098();
    if (piVar4 == (int *)0x0) {
      free(__s2);
      return 0xfffffff4;
    }
    pcVar8 = strdup(param_2);
    piVar4[6] = param_1;
    piVar4[4] = (int)pcVar8;
    piVar4[5] = (int)__s2;
    pFVar1 = stderr;
    if (DAT_0004f5b4 << 0x13 < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libblkid","TAG");
      FUN_0001cf6c(piVar4,"setting (%s) \'%s\'",piVar4[4],piVar4[5]);
    }
    piVar6 = *(int **)(param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 0x10);
    *(int **)(param_1 + 0xc) = piVar4;
    *piVar4 = param_1 + 8;
    piVar4[1] = (int)piVar6;
    *piVar6 = (int)piVar4;
    if (iVar2 == 0) {
      if (puVar9 == (undefined4 *)0x0) {
        return 0;
      }
      *puVar9 = __s2;
      return 0;
    }
    piVar6 = (int *)FUN_0001d000(iVar2,piVar4[4]);
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)FUN_0001d098();
      pFVar1 = stderr;
      if (piVar6 == (int *)0x0) {
        FUN_0001d110(piVar4);
        return 0xfffffff4;
      }
      if (DAT_0004f5b4 << 0x13 < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libblkid","TAG");
        FUN_0001cf6c(piVar6,"creating new cache tag head %s",param_2);
      }
      pcVar8 = strdup(param_2);
      piVar6[4] = (int)pcVar8;
      if (pcVar8 == (char *)0x0) {
        FUN_0001d110(piVar4);
        FUN_0001d110(piVar6);
        return 0xfffffff4;
      }
      iVar3 = *(int *)(param_1 + 0x10);
      piVar7 = *(int **)(iVar3 + 0xc);
      *(int **)(iVar3 + 0xc) = piVar6;
      *piVar6 = iVar3 + 8;
      piVar6[1] = (int)piVar7;
      *piVar7 = (int)piVar6;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x10);
    }
    piVar7 = (int *)piVar6[3];
    piVar6[3] = (int)(piVar4 + 2);
    piVar4[2] = (int)(piVar6 + 2);
    piVar4[3] = (int)piVar7;
    *piVar7 = (int)(piVar4 + 2);
  }
  else {
    pcVar8 = *(char **)(iVar2 + 0x14);
    iVar3 = strcmp(pcVar8,__s2);
    pFVar1 = stderr;
    if (iVar3 == 0) {
      free(__s2);
      return 0;
    }
    if (DAT_0004f5b4 << 0x13 < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libblkid","TAG");
      FUN_0001cf6c(iVar2,"update (%s) \'%s\' -> \'%s\'",*(undefined4 *)(iVar2 + 0x10),
                   *(undefined4 *)(iVar2 + 0x14),__s2);
      pcVar8 = *(char **)(iVar2 + 0x14);
    }
    free(pcVar8);
    iVar3 = *(int *)(param_1 + 0x10);
    *(char **)(iVar2 + 0x14) = __s2;
  }
  if (puVar9 != (undefined4 *)0x0) {
    *puVar9 = __s2;
  }
  if (iVar3 == 0) {
    return 0;
  }
  *(uint *)(iVar3 + 0x18) = *(uint *)(iVar3 + 0x18) | 4;
  return 0;
}
