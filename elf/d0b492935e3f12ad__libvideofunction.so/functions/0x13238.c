// 功能：VideoRender：读取 Contrast。
// 名称：getContrast
// 地址：0x13238
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::getContrast(unsigned char*) */

undefined4 __thiscall video::VideoRender::getContrast(VideoRender *this,uchar *param_1)

{
  *param_1 = (uchar)this[9];
  return 0;
}
