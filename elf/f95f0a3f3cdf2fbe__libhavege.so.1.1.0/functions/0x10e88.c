// 功能：通过过程链接表转发对 havege_test 的调用。
// 名称：havege_test
// 地址：0x10e88
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

void havege_test(void)

{
  havege_test();
  return;
}
