// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000180ac、FUN_0003a7c0、free，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，包含循环遍历。
// 名称：FUN_0001810c
// 地址：0x1810c
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0001810c(undefined4 param_1)

{
  undefined4 *__ptr;

  while (__ptr = (undefined4 *)FUN_000180ac(param_1), __ptr != (undefined4 *)0x0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "clearMessage",0x3c3,"drop message %d from 0x%x\n",__ptr[2],*__ptr);
    free(__ptr);
  }
  return;
}
