// 功能：将调用转交给 direct_calloc。
// 名称：direct_tree_new
// 地址：0x1e668
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_tree_new(void)

{
  direct_calloc(1,0x204);
  return;
}
