// 功能：调用 free 释放堆内存。
// 名称：FUN_00037708
// 地址：0x37708
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00037708(void *param_1)

{
  FUN_000376e8();
  free(param_1);
  return 0;
}
