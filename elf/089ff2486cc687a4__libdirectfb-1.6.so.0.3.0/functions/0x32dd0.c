// 功能：通过过程链接表转发对 DirectFB::IPalette_Requestor::SetEntries 的调用。
// 名称：SetEntries
// 地址：0x32dd0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IPalette_Requestor::SetEntries
          (IPalette_Requestor *this,DFBColor *param_1,uint param_2,uint param_3)

{
  SetEntries(this,param_1,param_2,param_3);
  return;
}
