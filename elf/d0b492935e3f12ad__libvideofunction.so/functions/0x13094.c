// 功能：通过过程链接表转发对 video::VideoDecoder::open 的调用。
// 名称：open
// 地址：0x13094
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

void __thiscall video::VideoDecoder::open(VideoDecoder *this,MediaParam_s *param_1)

{
  open(this,param_1);
  return;
}
