// 功能：通过过程链接表转发对 video::VideoDecoder::close 的调用。
// 名称：close
// 地址：0x12d90
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

void __thiscall video::VideoDecoder::close(VideoDecoder *this)

{
  close(this);
  return;
}
