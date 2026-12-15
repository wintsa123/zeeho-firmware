// 功能：通过过程链接表转发对 WebRtcNs_Free 的调用。
// 名称：WebRtcNs_Free
// 地址：0x304b4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcNs_Free(void)

{
  WebRtcNs_Free();
  return;
}
