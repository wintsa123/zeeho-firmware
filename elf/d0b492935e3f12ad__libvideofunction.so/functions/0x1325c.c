// 功能：VideoRender：设置 Contrast。
// 名称：setContrast
// 地址：0x1325c
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::setContrast(unsigned char) */

void __thiscall video::VideoRender::setContrast(VideoRender *this,uchar param_1)

{
  this[9] = (VideoRender)param_1;
  PE_VPP_AjustLuma(*(undefined4 *)(this + 4),this[8],param_1);
  return;
}
