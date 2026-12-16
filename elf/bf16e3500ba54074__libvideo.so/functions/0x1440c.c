// 功能：构造 ClientUiRender 对象。
// 名称：ClientUiRender
// 地址：0x1440c
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientUiRender::ClientUiRender(char const*,
   video::SPVideoUiRender::UiRenderStreamHeader_s*) */

ClientUiRender * __thiscall
video::ClientUiRender::ClientUiRender
          (ClientUiRender *this,char *param_1,UiRenderStreamHeader_s *param_2)

{
  Parameter *this_00;
  RemoteCall *this_01;
  Mutex *this_02;
  int iVar1;

  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  this[0x18] = (ClientUiRender)0x0;
  *(undefined ***)this = &PTR_getFrameShareBuffer_00025ebc;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  this_00 = operator_new(0x18);
  Parameter::Parameter(this_00,0x200);
  Parameter::write(this_00,(int)param_2);
  this_01 = operator_new(0x1c);
  XOSAL::RemoteCall::RemoteCall
            (this_01,"VideoUiRenderService","VideoUiRender",param_1,(Notifier *)0x0,false,this_00,
             (Parameter **)0x0);
  iVar1 = *(int *)this_00;
  *(RemoteCall **)(this + 0x10) = this_01;
  (**(code **)(iVar1 + 4))(this_00);
  if (*(int *)(this + 0x10) == 0) {
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientUiRender.cpp","ClientUiRender",0x25,
             "NULL != mRc\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  iVar1 = XOSAL::RemoteCall::initCheck();
  if (iVar1 == 0) {
    this_02 = operator_new(4);
    XOSAL::Mutex::Mutex(this_02);
    *(Mutex **)(this + 0x14) = this_02;
    this[0x18] = (ClientUiRender)0x1;
    return this;
  }
  return this;
}
