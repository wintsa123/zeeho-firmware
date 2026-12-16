// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc，根据条件分支处理，返回处理结果。
// 名称：FUN_000120a8
// 地址：0x120a8
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_000120a8(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = malloc(0x10);
  pvVar2 = malloc(param_1 << 2);
  puVar1[2] = param_1;
  puVar1[1] = 0;
  if (0xfff < param_1) {
    param_1 = 0x1000;
  }
  puVar1[3] = param_1;
  *puVar1 = pvVar2;
  return puVar1;
}
