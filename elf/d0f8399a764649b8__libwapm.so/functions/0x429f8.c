// 功能：实现 CpuUsage：处理相关业务逻辑；调用 webrtc::CpuLinux::CpuUsage，返回处理结果，反编译提示：通过 *in_r0 + 0x14 处的函数指针间接调用。
// 名称：CpuUsage
// 地址：0x429f8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::CpuLinux::CpuUsage() */

void webrtc::CpuLinux::CpuUsage(void)

{
  int *in_r0;

  (**(code **)(*in_r0 + 0x14))();
  return;
}
