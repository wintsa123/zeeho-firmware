// 功能：VideoDecoder：设置 EndOfStream。
// 名称：setEndOfStream
// 地址：0x148d4
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoDecoder::setEndOfStream(unsigned char) */

void video::VideoDecoder::setEndOfStream(uchar param_1)

{
  (*(code *)&LAB_00012ee0)(*(undefined4 *)(param_1 + 4));
  return;
}
