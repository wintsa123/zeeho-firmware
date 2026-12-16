// 功能：按字节填充内存（memset）。
// 名称：WebRtcSpl_ResetResample8khzTo22khz
// 地址：0x8fa10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_ResetResample8khzTo22khz(void *param_1)

{
  memset(param_1,0,0x60);
  return;
}
