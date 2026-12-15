// 功能：通过过程链接表转发对 MD5Init 的调用。
// 名称：MD5Init
// 地址：0x161e4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void MD5Init(void)

{
  MD5Init();
  return;
}
