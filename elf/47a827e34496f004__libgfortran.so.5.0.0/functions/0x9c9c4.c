// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009c9c4
// 地址：0x9c9c4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009c9c4(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x1b4) == (undefined4 *)0x0) {
    return;
  }
  free((void *)**(undefined4 **)(param_1 + 0x1b4));
  free(*(void **)(param_1 + 0x1b4));
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  return;
}
