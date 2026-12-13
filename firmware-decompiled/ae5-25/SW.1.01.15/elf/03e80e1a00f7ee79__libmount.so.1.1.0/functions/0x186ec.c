// 功能：通过过程链接表转发对 getmntent 的调用。
// 名称：getmntent
// 地址：0x186ec
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void getmntent(void)

{
  getmntent();
  return;
}
