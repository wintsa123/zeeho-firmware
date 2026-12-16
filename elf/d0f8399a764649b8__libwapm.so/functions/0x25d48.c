// 功能：通过过程链接表转发对 webrtc::CpuLinux::GetData 的调用。
// 名称：GetData
// 地址：0x25d48
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall
webrtc::CpuLinux::GetData
          (CpuLinux *this,longlong *param_1,longlong *param_2,longlong **param_3,longlong **param_4)

{
  GetData(this,param_1,param_2,param_3,param_4);
  return;
}
