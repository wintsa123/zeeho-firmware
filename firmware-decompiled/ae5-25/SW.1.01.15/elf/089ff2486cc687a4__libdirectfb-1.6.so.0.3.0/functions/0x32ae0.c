// 功能：通过过程链接表转发对 DirectFB::IPalette_Requestor::SetEntriesYUV 的调用。
// 名称：SetEntriesYUV
// 地址：0x32ae0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IPalette_Requestor::SetEntriesYUV
          (IPalette_Requestor *this,DFBColorYUV *param_1,uint param_2,uint param_3)

{
  SetEntriesYUV(this,param_1,param_2,param_3);
  return;
}
