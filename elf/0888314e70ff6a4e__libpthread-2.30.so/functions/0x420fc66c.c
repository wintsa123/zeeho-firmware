// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __statfs、__setmntent、__getmntent_r、strcmp、strlen，使用字符串 "/dev/shm/"，并访问全局量 DAT_42114304，根据条件分支处理。
// 名称：FUN_420fc66c
// 地址：0x420fc66c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420fc66c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  void *__dest;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined1 auStack_280 [24];
  int local_268 [16];
  undefined1 auStack_228 [516];

  iVar1 = __statfs("/dev/shm/",local_268);
  if ((iVar1 == 0) && (local_268[0] == -0x7a7ba70a || local_268[0] == 0x1021994)) {
    DAT_42114304 = "/dev/shm/";
    DAT_42114308 = 9;
    return;
  }
  iVar1 = __setmntent("/proc/mounts",&DAT_421006dc);
  if ((iVar1 != 0) || (iVar1 = __setmntent("/etc/fstab",&DAT_421006dc), iVar1 != 0)) {
    do {
      do {
        iVar2 = __getmntent_r(iVar1,auStack_280,auStack_228,0x200);
        if (iVar2 == 0) goto LAB_420fc75a;
        pcVar6 = *(char **)(iVar2 + 8);
        iVar3 = strcmp(pcVar6,"tmpfs");
      } while ((((iVar3 != 0) && (iVar3 = strcmp(pcVar6,"shm"), iVar3 != 0)) ||
               (iVar3 = __statfs(*(undefined4 *)(iVar2 + 4),local_268), iVar3 != 0)) ||
              (local_268[0] != 0x1021994 && local_268[0] != -0x7a7ba70a));
      pcVar6 = *(char **)(iVar2 + 4);
      __n = strlen(pcVar6);
    } while (__n == 0);
    __dest = malloc(__n + 2);
    DAT_42114304 = __dest;
    if (__dest != (void *)0x0) {
      puVar4 = __mempcpy(__dest,pcVar6,__n);
      puVar5 = puVar4;
      if (puVar4[-1] != '/') {
        puVar5 = puVar4 + 1;
        *puVar4 = 0x2f;
      }
      DAT_42114308 = (int)puVar5 - (int)__dest;
      *puVar5 = 0;
    }
LAB_420fc75a:
    __endmntent(iVar1);
  }
  return;
}
