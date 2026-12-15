// 功能：VideoRender：设置 DispWin。
// 名称：setDispWin
// 地址：0x13530
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::setDispWin(int, int, int, int) */

void video::VideoRender::setDispWin(int param_1,int param_2,int param_3,int param_4)

{
  (*(code *)&LAB_00012e10)(*(undefined4 *)(param_1 + 4));
  return;
}
