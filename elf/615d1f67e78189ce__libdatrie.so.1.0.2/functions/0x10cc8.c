// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、free，根据条件分支处理，返回处理结果。
// 名称：FUN_00010cc8
// 地址：0x10cc8
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00010cc8(void)

{
  undefined4 *__ptr;
  undefined4 *puVar1;

  __ptr = malloc(8);
  if (__ptr != (undefined4 *)0x0) {
    *__ptr = 3;
    puVar1 = malloc(0x18);
    __ptr[1] = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      free(__ptr);
      __ptr = (undefined4 *)0x0;
    }
    else {
      puVar1[1] = 3;
      puVar1[4] = 3;
      *puVar1 = 0xdafcdafc;
      puVar1[2] = 0xffffffff;
      puVar1[3] = 0xffffffff;
      puVar1[5] = 0;
    }
  }
  return __ptr;
}
