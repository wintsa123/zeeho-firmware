// 功能：通过过程链接表转发对 ZepRender::getFrameShareBuffer 的调用。
// 名称：getFrameShareBuffer
// 地址：0x12eac
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

void __thiscall
ZepRender::getFrameShareBuffer(ZepRender *this,uchar **param_1,int *param_2,int param_3)

{
  getFrameShareBuffer(this,param_1,param_2,param_3);
  return;
}
