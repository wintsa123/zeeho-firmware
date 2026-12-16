// 功能：通过过程链接表转发对 video::VideoRender::deInit 的调用。
// 名称：deInit
// 地址：0x12d38
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void video::VideoRender::deInit(void)

{
  deInit();
  return;
}
