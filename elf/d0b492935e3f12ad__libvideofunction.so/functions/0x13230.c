// 功能：VideoRender：读取 亮度。
// 名称：getBrightness
// 地址：0x13230
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::getBrightness(unsigned char*) */

undefined4 __thiscall video::VideoRender::getBrightness(VideoRender *this,uchar *param_1)

{
  *param_1 = (uchar)this[8];
  return 0;
}
