// 功能：释放对象存储空间。
// 名称：operator.delete
// 地址：0x41c9cba8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* operator delete(void*, std::align_val_t) */

void operator_delete(void *param_1)

{
  free(param_1);
  return;
}
