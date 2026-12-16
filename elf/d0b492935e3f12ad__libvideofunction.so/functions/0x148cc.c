// 功能：VideoDecoder：清除 DecFrame。
// 名称：clearDecFrame
// 地址：0x148cc
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoDecoder::clearDecFrame() */

void __thiscall video::VideoDecoder::clearDecFrame(VideoDecoder *this)

{
  (*(code *)&LAB_00012e70)(*(undefined4 *)(this + 4));
  return;
}
