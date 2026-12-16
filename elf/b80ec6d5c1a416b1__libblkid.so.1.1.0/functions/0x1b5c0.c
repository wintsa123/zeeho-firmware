// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 blkid_probe_is_wholedisk、blkid_probe_get_wholedisk_devno、blkid_free_probe、blkid_devno_to_devname、getpid，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0001b5c0
// 地址：0x1b5c0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0001b5c0(int param_1)

{
  FILE *param0;
  int iVar1;
  void *__ptr;
  undefined4 uVar2;
  __pid_t param2;
  longlong lVar3;

  while( true ) {
    iVar1 = blkid_probe_is_wholedisk(param_1);
    if (iVar1 != 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0xb4) == 0) break;
    param_1 = *(int *)(param_1 + 0xb4);
  }
  lVar3 = blkid_probe_get_wholedisk_devno(param_1);
  iVar1 = *(int *)(param_1 + 0xb8);
  if (iVar1 != 0) {
    if (lVar3 == *(longlong *)(iVar1 + 0x18)) {
      return iVar1;
    }
    blkid_free_probe();
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  __ptr = (void *)blkid_devno_to_devname((int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
  param0 = stderr;
  if (__ptr == (void *)0x0) {
    return 0;
  }
  if (DAT_0004f5b4 << 0x17 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
    FUN_00019368("allocate a wholedisk probe");
  }
  uVar2 = blkid_new_probe_from_filename(__ptr);
  *(undefined4 *)(param_1 + 0xb8) = uVar2;
  free(__ptr);
  if (*(int *)(param_1 + 0xb8) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0xb8);
}
