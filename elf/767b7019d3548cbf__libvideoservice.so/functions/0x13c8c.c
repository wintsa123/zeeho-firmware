// 功能：构造 ServerUiRender 对象。
// 名称：ServerUiRender
// 地址：0x13c8c
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* video::ServerUiRender::ServerUiRender(char const*, Notifier*,
   video::SPVideoUiRender::UiRenderStreamHeader_s*) */

ServerUiRender * __thiscall
video::ServerUiRender::ServerUiRender
          (ServerUiRender *this,char *param_1,Notifier *param_2,UiRenderStreamHeader_s *param_3)

{
  video::VideoUiRender::VideoUiRender((VideoUiRender *)this,param_3);
  *(Notifier **)(this + 0x1c) = param_2;
  *(undefined ***)this = &PTR_getFrameShareBuffer_00024e1c;
  *(undefined ***)(this + 0x18) = &PTR__ServerUiRender_00024e3c;
  return this;
}
