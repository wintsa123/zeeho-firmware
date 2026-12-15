// 功能：通过过程链接表转发对 video::SPVideoUiRender::create 的调用。
// 名称：create
// 地址：0x10f58
// 组件：libsspstubimpl.so.5.3.8
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void video::SPVideoUiRender::create(char *param_1,UiRenderStreamHeader_s *param_2)

{
  create(param_1,param_2);
  return;
}
