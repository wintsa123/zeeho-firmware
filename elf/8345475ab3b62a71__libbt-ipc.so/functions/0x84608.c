// 功能：移动远端参考缓冲读指针：同步移动已加窗/未加窗缓冲并更新系统延迟计数。
// 名称：WebRtcAec_MoveFarReadPtr
// 地址：0x84608
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_MoveFarReadPtr(AecCore*, int) */

int WebRtcAec_MoveFarReadPtr(AecCore *param_1,int param_2)

{
  int iVar1;

  iVar1 = WebRtc_MoveReadPtr(*(RingBuffer **)(param_1 + 0xd690),param_2);
  WebRtc_MoveReadPtr(*(RingBuffer **)(param_1 + 0xd68c),param_2);
  *(int *)(param_1 + 0xd694) = *(int *)(param_1 + 0xd694) + iVar1 * -0x40;
  return iVar1;
}
