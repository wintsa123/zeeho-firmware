// 功能：将调用转交给 PE_VPP_GetVersion，不传入参数。
// 名称：getVersion
// 地址：0x1352c
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::getVersion() */

void video::VideoRender::getVersion(void)

{
  PE_VPP_GetVersion();
  return;
}
