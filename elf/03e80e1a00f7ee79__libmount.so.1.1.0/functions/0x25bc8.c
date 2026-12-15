// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00025b84、getpid、fprintf、FUN_00024400、__lxstat64，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_00025bee，根据条件分支处理。
// 名称：FUN_00025bc8
// 地址：0x25bc8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00025bc8(int *param_1,uint *param_2)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  __pid_t _Var4;
  char *__filename;
  char *pcVar5;
  stat64 sStack_80;

  if (param_1 == (int *)0x0) {
    __filename = (char *)FUN_00025b84();
    if (param_2 != (uint *)0x0) {
      *param_2 = 0;
    }
  }
  else {
    pcVar5 = (char *)*param_1;
    if (pcVar5 == (char *)0x0) {
      __filename = (char *)FUN_00025b84();
      pcVar5 = (char *)*param_1;
      if (param_2 != (uint *)0x0) {
        *param_2 = 0;
      }
    }
    else {
      __filename = pcVar5;
      if (param_2 == (uint *)0x0) goto LAB_00025bee;
      *param_2 = 0;
    }
    if (pcVar5 == (char *)0x0) {
      *param_1 = (int)__filename;
    }
  }
LAB_00025bee:
  pFVar1 = stderr;
  if ((int)(DAT_00058808 << 0x17) < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
    FUN_00024400("utab: %s",__filename);
  }
  iVar2 = __lxstat64(3,__filename,&sStack_80);
  if (iVar2 == 0) {
    if ((sStack_80.st_mode & 0xf000) == 0x8000) {
      if (param_2 == (uint *)0x0) {
        return 1;
      }
      iVar2 = FUN_00024438(__filename,0);
      *param_2 = (uint)(iVar2 == 0);
      return 1;
    }
  }
  else if ((param_2 != (uint *)0x0) && (pcVar5 = strdup(__filename), pcVar5 != (char *)0x0)) {
    FUN_00033134();
    iVar2 = mkdir(pcVar5,0x1ed);
    if ((iVar2 == 0) || (piVar3 = __errno_location(), *piVar3 == 0x11)) {
      iVar2 = FUN_00024438(__filename,pcVar5);
      *param_2 = (uint)(iVar2 == 0);
      free(pcVar5);
      if (iVar2 == 0) {
        return 1;
      }
    }
    else {
      free(pcVar5);
    }
  }
  pFVar1 = stderr;
  if ((DAT_00058808 & 0x100) == 0) {
    return 0;
  }
  _Var4 = getpid();
  fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
  FUN_00024400("%s: irregular/non-writable file",__filename);
  return 0;
}
