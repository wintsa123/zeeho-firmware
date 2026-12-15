// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、shmat，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0003ab1c
// 地址：0x3ab1c
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_0003ab1c(int param_1)

{
  void *pvVar1;

  if (param_1 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioSharedMem.cpp","shrMmap",0x7a,
                 "Can not mmap for %d\n",0xffffffff);
    return (void *)0x0;
  }
  pvVar1 = shmat(param_1,(void *)0x0,0);
  if (pvVar1 == (void *)0xffffffff) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioSharedMem.cpp","shrMmap",0x71,
                 "mmap for %d Failed\n",param_1);
    return (void *)0x0;
  }
  return pvVar1;
}
