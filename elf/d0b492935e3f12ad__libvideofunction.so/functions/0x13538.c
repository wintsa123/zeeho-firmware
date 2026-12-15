// 功能：VideoRender：设置 SrcWin。
// 名称：setSrcWin
// 地址：0x13538
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::setSrcWin(int, int, int, int) */

void video::VideoRender::setSrcWin(int param_1,int param_2,int param_3,int param_4)

{
  (*(code *)&LAB_00012fd0)(*(undefined4 *)(param_1 + 4));
  return;
}
