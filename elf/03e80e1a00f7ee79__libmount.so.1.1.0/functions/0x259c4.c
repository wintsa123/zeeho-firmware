// 功能：实现 mnt_has_regular_mtab：检查条件或比较数据并返回判断结果；调用 mnt_get_mtab_path、getpid、fprintf、FUN_00024400、__lxstat64，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_000259ea，根据条件分支处理。
// 名称：mnt_has_regular_mtab
// 地址：0x259c4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_has_regular_mtab(int *param_1,uint *param_2)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  char *__filename;
  char *pcVar4;
  stat64 sStack_80;

  if (param_1 == (int *)0x0) {
    __filename = (char *)mnt_get_mtab_path();
    if (param_2 != (uint *)0x0) {
      *param_2 = 0;
    }
  }
  else {
    pcVar4 = (char *)*param_1;
    if (pcVar4 == (char *)0x0) {
      __filename = (char *)mnt_get_mtab_path();
      pcVar4 = (char *)*param_1;
      if (param_2 != (uint *)0x0) {
        *param_2 = 0;
      }
    }
    else {
      __filename = pcVar4;
      if (param_2 == (uint *)0x0) goto LAB_000259ea;
      *param_2 = 0;
    }
    if (pcVar4 == (char *)0x0) {
      *param_1 = (int)__filename;
    }
  }
LAB_000259ea:
  pFVar1 = stderr;
  if ((int)(DAT_00058808 << 0x17) < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
    FUN_00024400("mtab: %s",__filename);
  }
  iVar2 = __lxstat64(3,__filename,&sStack_80);
  if (iVar2 == 0) {
    if ((sStack_80.st_mode & 0xf000) == 0x8000) {
      if (param_2 != (uint *)0x0) {
        iVar2 = FUN_00024438(__filename,0);
        *param_2 = (uint)(iVar2 == 0);
      }
      pFVar1 = stderr;
      if ((int)(DAT_00058808 << 0x17) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
        FUN_00024400("%s: writable",__filename);
        return 1;
      }
      return 1;
    }
  }
  else if (param_2 != (uint *)0x0) {
    iVar2 = FUN_00024438(__filename,0);
    *param_2 = (uint)(iVar2 == 0);
    pFVar1 = stderr;
    if (iVar2 == 0) {
      if ((int)(DAT_00058808 << 0x17) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
        FUN_00024400("%s: writable",__filename);
        return 1;
      }
      return 1;
    }
  }
  pFVar1 = stderr;
  if ((DAT_00058808 & 0x100) == 0) {
    return 0;
  }
  _Var3 = getpid();
  fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","UTILS");
  FUN_00024400("%s: irregular/non-writable",__filename);
  return 0;
}
