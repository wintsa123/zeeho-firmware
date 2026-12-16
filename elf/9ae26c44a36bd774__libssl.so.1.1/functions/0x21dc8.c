// 功能：通过过程链接表转发对 SCT_LIST_free 的调用。
// 名称：SCT_LIST_free
// 地址：0x21dc8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SCT_LIST_free(void)

{
  SCT_LIST_free();
  return;
}
