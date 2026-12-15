// 功能：计算 SBC 帧的头部/辅助长度并调用 internal_CalculateFramelen 获知完整帧长。
// 名称：OI_SBC_CalculateFrameAndHeaderlen
// 地址：0x7cdac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void OI_SBC_CalculateFrameAndHeaderlen(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = (int)(short)(ushort)*(byte *)(param_1 + 5) * (int)(short)(ushort)*(byte *)(param_1 + 8) >>
          1;
  if (*(char *)(param_1 + 7) == '\x03') {
    iVar1 = iVar1 + 5;
  }
  else {
    iVar1 = iVar1 + 4;
  }
  *param_2 = iVar1;
  internal_CalculateFramelen();
  return;
}
