// 功能：通过过程链接表转发对 ShareMemory::invalid 的调用。
// 名称：invalid
// 地址：0x1d35c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall ShareMemory::invalid(ShareMemory *this,uchar *param_1,int param_2)

{
  invalid(this,param_1,param_2);
  return;
}
