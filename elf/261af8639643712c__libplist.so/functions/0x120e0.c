// 功能：通过过程链接表转发对 ptr_array_free 的调用。
// 名称：ptr_array_free
// 地址：0x120e0
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void ptr_array_free(void)

{
  ptr_array_free();
  return;
}
