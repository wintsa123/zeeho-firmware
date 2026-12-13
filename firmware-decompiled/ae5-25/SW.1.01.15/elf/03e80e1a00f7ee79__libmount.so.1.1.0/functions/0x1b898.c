// 功能：释放堆内存（free）。
// 名称：mnt_free_iter
// 地址：0x1b898
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_free_iter(void *param_1)

{
  free(param_1);
  return;
}
