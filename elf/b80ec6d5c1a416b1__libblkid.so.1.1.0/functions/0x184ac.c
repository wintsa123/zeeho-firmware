// 功能：实现 blkid_devno_to_devname：处理相关业务逻辑；调用 FUN_00037200、strdup、FUN_000182cc、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f414，根据条件分支处理。
// 名称：blkid_devno_to_devname
// 地址：0x184ac
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

char * blkid_devno_to_devname(undefined4 param_1,undefined4 param_2)

{
  FILE *pFVar1;
  char *pcVar2;
  __pid_t _Var3;
  int iVar4;
  undefined4 *__ptr;
  int *piVar5;
  undefined4 *local_1034;
  undefined4 *local_1030;
  char *local_102c;
  undefined1 auStack_1028 [4100];

  pcVar2 = (char *)FUN_00037200(param_1,param_2,auStack_1028,0x1000);
  if ((pcVar2 == (char *)0x0) || (pcVar2 = strdup(pcVar2), pcVar2 == (char *)0x0)) {
    local_1034 = (undefined4 *)0x0;
    local_1030 = (undefined4 *)0x0;
    piVar5 = &DAT_0004f414;
    local_102c = (char *)0x0;
    iVar4 = DAT_0004f414;
    while (iVar4 != 0) {
      FUN_000182cc(iVar4,0,&local_1034);
      piVar5 = piVar5 + 1;
      iVar4 = *piVar5;
    }
    while (__ptr = local_1034, local_1034 != (undefined4 *)0x0) {
      do {
        pFVar1 = stderr;
        local_1034 = (undefined4 *)__ptr[1];
        if (DAT_0004f5b4 << 0x19 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","DEVNO");
          FUN_00018200("directory %s",*__ptr);
        }
        FUN_00018308(*__ptr,&local_1030,param_1,param_2,&local_1030,&local_102c);
        free((void *)*__ptr);
        free(__ptr);
        if (local_102c != (char *)0x0) goto LAB_000185e4;
        __ptr = local_1034;
      } while (local_1034 != (undefined4 *)0x0);
      local_1034 = local_1030;
      local_1030 = (undefined4 *)0x0;
    }
LAB_000185e4:
    FUN_00018238(&local_1034);
    FUN_00018238(&local_1030);
    pFVar1 = stderr;
    pcVar2 = local_102c;
    if (local_102c == (char *)0x0) {
      if (DAT_0004f5b4 << 0x19 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","DEVNO");
        FUN_00018200("blkid: couldn\'t find devno 0x%04lx",param_1);
        return (char *)0x0;
      }
      return (char *)0x0;
    }
  }
  pFVar1 = stderr;
  if (DAT_0004f5b4 << 0x19 < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","DEVNO");
    FUN_00018200("found devno 0x%04llx as %s");
    return pcVar2;
  }
  return pcVar2;
}
