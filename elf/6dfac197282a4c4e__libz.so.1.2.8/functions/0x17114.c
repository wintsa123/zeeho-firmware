// 功能：释放堆内存（free）。
// 名称：FUN_00017114
// 地址：0x17114
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_00017114(undefined4 param_1,void *param_2)

{
  free(param_2);
  return;
}
