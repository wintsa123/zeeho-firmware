// 功能：通过过程链接表转发对 DirectFB::ICore_Real::ClipboardGet 的调用。
// 名称：ClipboardGet
// 地址：0x31528
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ICore_Real::ClipboardGet
          (ICore_Real *this,char *param_1,uint *param_2,char *param_3,uint *param_4)

{
  ClipboardGet(this,param_1,param_2,param_3,param_4);
  return;
}
