// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、ioctl、failed，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0003bcd4
// 地址：0x3bcd4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bcd4(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 uStack_14;

  if (*param_1 == '\0') {
    uVar2 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0x30) < 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","cache_clean",0x4a
                   ,"invalid gCachefd\n");
      return 0;
    }
    local_18 = param_2;
    uStack_14 = param_3;
    iVar1 = ioctl(*(int *)(param_1 + 0x30),0x40084303,&local_18);
    if (iVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/ShareMemory.cpp","cache_clean",0x52
                   ,"cache clean failed(%d)\n",iVar1);
    }
    uVar2 = 0;
  }
  return uVar2;
}
