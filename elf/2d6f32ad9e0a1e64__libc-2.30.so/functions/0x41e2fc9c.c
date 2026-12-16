// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41e2fcc8、free，操作全局量 DAT_41e624e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e2fc9c
// 地址：0x41e2fc9c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2fc9c(void)

{
  undefined4 *__ptr;
  undefined4 *puVar1;

  __ptr = DAT_41e624e4;
  while (__ptr != (undefined4 *)0x0) {
    if (__ptr[2] != 0) {
      FUN_41e2fcc8();
    }
    puVar1 = (undefined4 *)__ptr[3];
    free((void *)*__ptr);
    free(__ptr);
    __ptr = puVar1;
  }
  return;
}
