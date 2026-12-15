// 功能：通过过程链接表转发对 video::VideoDecoder::initCheck 的调用。
// 名称：initCheck
// 地址：0x12e10
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void video::VideoDecoder::initCheck(void)

{
  initCheck();
  return;
}
