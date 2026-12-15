// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc，根据条件分支处理。
// 名称：FUN_0002c088
// 地址：0x2c088
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0002c088(void)

{
  void *pvVar1;

  pvVar1 = calloc(1,0xc);
  if (pvVar1 != (void *)0x0) {
    *(int *)((int)pvVar1 + 4) = (int)pvVar1 + 4;
    *(int *)((int)pvVar1 + 8) = (int)pvVar1 + 4;
  }
  return;
}
