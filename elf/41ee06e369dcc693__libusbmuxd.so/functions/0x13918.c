// 功能：调用 malloc 分配堆内存。
// 名称：collection_init
// 地址：0x13918
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

void collection_init(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = malloc(4);
  *param_1 = puVar1;
  *puVar1 = 0;
  param_1[1] = 1;
  return;
}
