// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open、FUN_0003a7c0、close、getpagesize、mmap，使用字符串 "/dev/mem"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0003b568
// 地址：0x3b568
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined1 * FUN_0003b568(undefined1 *param_1,uint param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;

  *param_1 = 1;
  param_1[0x28] = 1;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar1 = open("/dev/mem",2);
  *(int *)(param_1 + 0x2c) = iVar1;
  if (iVar1 < 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","ShareMemory",0x80,
                 "open %s failed\n","/dev/mem");
    *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    return param_1;
  }
  iVar1 = open("/dev/cache",2);
  *(int *)(param_1 + 0x30) = iVar1;
  if (iVar1 < 0) {
    close(*(int *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","ShareMemory",0x89,
                 "open %s failed\n","/dev/cache");
    return param_1;
  }
  iVar1 = getpagesize();
  uVar3 = iVar1 - 1U & param_2;
  pvVar2 = mmap((void *)0x0,uVar3 + param_3 + (iVar1 - 1U) & -iVar1,3,0x2001,
                *(int *)(param_1 + 0x2c),param_2 & -iVar1);
  if (pvVar2 == (void *)0xffffffff) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  else {
    iVar1 = (int)pvVar2 + uVar3;
    *(int *)(param_1 + 0x1c) = iVar1;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x20) = param_3;
      *(undefined4 *)(param_1 + 4) = 1;
      *(uint *)(param_1 + 0xc) = param_2;
      *(int *)(param_1 + 0x10) = param_3;
      *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
      *(undefined4 *)(param_1 + 8) = 0x18;
      return param_1;
    }
  }
  close(*(int *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  close(*(int *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","ShareMemory",0x94,
               "map phys mem failed\n");
  return param_1;
}
