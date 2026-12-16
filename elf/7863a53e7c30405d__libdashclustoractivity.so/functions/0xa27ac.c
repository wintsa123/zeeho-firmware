// 功能：通过过程链接表转发对 BitStream_free 的调用。
// 名称：BitStream_free
// 地址：0xa27ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void BitStream_free(void)

{
  BitStream_free();
  return;
}
