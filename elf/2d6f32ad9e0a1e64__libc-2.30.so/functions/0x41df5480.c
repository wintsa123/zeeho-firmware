// 功能：实现 regexec：处理相关业务逻辑；调用 strlen、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41df54c2，根据条件分支处理，包含循环遍历。
// 名称：regexec
// 地址：0x41df5480
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int regexec(regex_t *__preg,char *__string,size_t __nmatch,regmatch_t *__pmatch,int __eflags)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  regoff_t rVar5;
  bool bVar6;

  if ((__eflags & 0xfffffff8U) == 0) {
    if ((__eflags & 4U) == 0) {
      sVar2 = strlen(__string);
      rVar5 = 0;
    }
    else {
      rVar5 = __pmatch->rm_so;
      sVar2 = __pmatch->rm_eo;
    }
    piVar4 = (int *)(__preg->buffer + 0x88);
    do {
      ExclusiveAccess(piVar4);
      bVar6 = *piVar4 == 0;
      if (!bVar6) goto LAB_41df54c2;
      bVar6 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar6);
    *piVar4 = 1;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_41df54c2:
    if (!bVar6) {
      FUN_41dc3328(piVar4);
    }
    if (__preg->no_sub == 0) {
      iVar3 = FUN_41df129c(__preg,__string,sVar2,rVar5,sVar2,sVar2,__nmatch,__pmatch,__eflags);
    }
    else {
      iVar3 = FUN_41df129c(__preg,__string,sVar2,rVar5,sVar2,sVar2,0,0,__eflags);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar1 = *piVar4;
      bVar6 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar6);
    *piVar4 = 0;
    if (1 < iVar1) {
      FUN_41d88d10(piVar4,0x81,1);
    }
    iVar1 = 0;
    if (iVar3 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 2;
  }
  return iVar1;
}
