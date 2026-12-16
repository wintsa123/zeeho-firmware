// 功能：读取并返回 param_1 偏移 0xd694 处的字段。
// 名称：WebRtcAec_system_delay
// 地址：0x84f14
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_system_delay(AecCore*) */

undefined4 WebRtcAec_system_delay(AecCore *param_1)

{
  return *(undefined4 *)(param_1 + 0xd694);
}
