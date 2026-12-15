// 功能：构造 ServerRender 对象。
// 名称：ServerRender
// 地址：0x13930
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* video::ServerRender::ServerRender(char const*, Notifier*, video::VppID_e, video::MemMode_e) */

ServerRender * __thiscall
video::ServerRender::ServerRender
          (ServerRender *this,undefined4 param_2_00,undefined4 param_2,undefined4 param_4,
          undefined4 param_5)

{
  video::VideoRender::VideoRender((VideoRender *)this,param_4,param_5,param_4,param_4);
  *(undefined4 *)(this + 0x28) = param_2;
  *(undefined ***)this = &PTR_getVersion_00024d8c;
  *(undefined ***)(this + 0x24) = &PTR__ServerRender_00024de0;
  return this;
}
