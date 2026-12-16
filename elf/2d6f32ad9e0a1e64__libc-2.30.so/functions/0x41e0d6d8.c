// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、free，根据条件分支处理。
// 名称：FUN_41e0d6d8
// 地址：0x41e0d6d8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41e0d6d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__ptr;
  void *pvVar1;

  __ptr = malloc(0x24);
  if (__ptr != (undefined4 *)0x0) {
    *__ptr = param_1;
    __ptr[1] = param_2;
    __ptr[4] = 0;
    __ptr[5] = 0;
    __ptr[2] = param_3;
    __ptr[3] = param_4;
    pvVar1 = malloc(200);
    __ptr[6] = pvVar1;
    if (pvVar1 == (void *)0x0) {
      free(__ptr);
      __ptr = (undefined4 *)0x0;
    }
    else {
      __ptr[7] = pvVar1;
      __ptr[8] = (int)pvVar1 + 200;
    }
  }
  return __ptr;
}
