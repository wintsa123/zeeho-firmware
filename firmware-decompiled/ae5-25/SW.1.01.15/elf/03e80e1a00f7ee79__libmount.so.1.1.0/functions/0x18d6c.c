// 功能：通过过程链接表转发对 endmntent 的调用。
// 名称：endmntent
// 地址：0x18d6c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void endmntent(void)

{
  endmntent();
  return;
}
