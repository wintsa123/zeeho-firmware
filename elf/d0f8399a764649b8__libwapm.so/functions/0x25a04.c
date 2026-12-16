// 功能：通过过程链接表转发对 webrtc::CriticalSectionScoped::CriticalSectionScoped 的调用。
// 名称：CriticalSectionScoped
// 地址：0x25a04
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall
webrtc::CriticalSectionScoped::CriticalSectionScoped
          (CriticalSectionScoped *this,CriticalSectionWrapper *param_1)

{
  CriticalSectionScoped(this,param_1);
  return;
}
