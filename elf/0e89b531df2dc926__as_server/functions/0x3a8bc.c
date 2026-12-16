// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0003a8bc
// 地址：0x3a8bc
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_0003a8bc(size_t param_1)

{
  void *pvVar1;

  pvVar1 = malloc(param_1);
  if (pvVar1 == (void *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioNormMem.cpp","AudioNormalMalloc"
                 ,0x17,"AudioNormalMalloc fail!\n");
  }
  return pvVar1;
}
