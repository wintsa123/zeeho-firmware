// 功能：通过过程链接表转发对 ShareMemory::flush 的调用。
// 名称：flush
// 地址：0x1d204
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall ShareMemory::flush(ShareMemory *this,uchar *param_1,int param_2)

{
  flush(this,param_1,param_2);
  return;
}
