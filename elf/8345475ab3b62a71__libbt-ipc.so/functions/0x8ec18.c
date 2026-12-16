// 功能：生成 16 位均匀伪随机数：推进种子并取高 16 位。
// 名称：WebRtcSpl_RandU
// 地址：0x8ec18
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_RandU(void)

{
  int iVar1;

  iVar1 = WebRtcSpl_IncreaseSeed();
  return iVar1 >> 0x10;
}
