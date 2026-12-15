// 功能：通过过程链接表转发对 FS_Read 的调用。
// 名称：FS_Read
// 地址：0x17280
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void FS_Read(void)

{
  FS_Read();
  return;
}
