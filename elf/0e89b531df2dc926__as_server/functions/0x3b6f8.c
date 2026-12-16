// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getpagesize、shmget、__errno_location、strerror、FUN_0003a7c0，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 LAB_0003b80e，根据条件分支处理。
// 名称：FUN_0003b6f8
// 地址：0x3b6f8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined1 * FUN_0003b6f8(undefined1 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;

  uVar1 = getpagesize();
  *param_1 = 0;
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar6 = 0x201;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  while (iVar2 = shmget(0,param_2 + -1 + uVar1 & ~uVar1,0x1b6), iVar2 == -1) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    if ((iVar2 != 0x11) || (iVar6 = iVar6 + -1, iVar6 == 0)) goto LAB_0003b80e;
    pcVar5 = strerror(0x11);
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/ShareMemory.cpp","ShareMemory",0xd2,
                 "sharedKey(%u) is exist.  (errno=%d/%s)\n",0,0x11,pcVar5);
  }
  pvVar3 = shmat(iVar2,(void *)0x0,0);
  if (pvVar3 != (void *)0xffffffff) {
    *(void **)(param_1 + 0x1c) = pvVar3;
    *(int *)(param_1 + 0x10) = param_2;
    *(int *)(param_1 + 0x18) = iVar2;
    *(int *)(param_1 + 0x20) = param_2;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x28] = 0;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x18;
    return param_1;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","ShareMemory",0xca,
               "mmap for %d Failed\n",iVar2);
  iVar6 = shmctl(iVar2,0,(shmid_ds *)0x0);
  if (iVar6 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","ShareMemory",0xcd,
                 "delete for %d failed\n",*(undefined4 *)(param_1 + 0x18));
    piVar4 = __errno_location();
    iVar2 = *piVar4;
  }
  else {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
  }
LAB_0003b80e:
  pcVar5 = strerror(iVar2);
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","ShareMemory",0xd5,
               "malloc for sharedKey(%u) failed(errno=%d/%s)\n",0,iVar2,pcVar5);
  return param_1;
}
