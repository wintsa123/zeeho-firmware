// 功能：将调用转交给 compress2，不传入参数。
// 名称：compress
// 地址：0x1717c
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void compress(void)

{
  compress2();
  return;
}
