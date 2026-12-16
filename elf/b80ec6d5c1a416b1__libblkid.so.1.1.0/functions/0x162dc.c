// 功能：实现 blkid_get_cache：查询、读取或获取所需数据；调用 blkid_init_debug、calloc、getpid、fprintf、FUN_000161c4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_get_cache
// 地址：0x162dc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_get_cache(undefined4 *param_1,char *param_2)

{
  FILE *param0;
  void *pvVar1;
  undefined4 uVar2;
  char *pcVar3;
  __pid_t param2;

  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffea;
  }
  else {
    blkid_init_debug(0);
    pvVar1 = calloc(1,0x24);
    param0 = stderr;
    if (pvVar1 == (void *)0x0) {
      uVar2 = 0xfffffff4;
    }
    else {
      if (DAT_0004f5b4 << 0x1d < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","CACHE");
        pcVar3 = param_2;
        if (param_2 == (char *)0x0) {
          pcVar3 = "default cache";
        }
        FUN_000161c4(pvVar1,"alloc (from %s)",pcVar3);
      }
      *(void **)pvVar1 = pvVar1;
      *(void **)((int)pvVar1 + 4) = pvVar1;
      *(int *)((int)pvVar1 + 8) = (int)pvVar1 + 8;
      *(int *)((int)pvVar1 + 0xc) = (int)pvVar1 + 8;
      if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
        uVar2 = FUN_0001625c(0);
        *(undefined4 *)((int)pvVar1 + 0x1c) = uVar2;
      }
      else {
        pcVar3 = strdup(param_2);
        *(char **)((int)pvVar1 + 0x1c) = pcVar3;
      }
      FUN_0001be48(pvVar1);
      uVar2 = 0;
      *param_1 = pvVar1;
    }
  }
  return uVar2;
}
