// 功能：通过过程链接表转发对 ZepRender::writeFrame 的调用。
// 名称：writeFrame
// 地址：0x12f78
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

void ZepRender::writeFrame(int param_1,uchar *param_2,int param_3,longlong param_4,longlong param_5)

{
  writeFrame(param_1,param_2,param_3,param_4,param_5);
  return;
}
