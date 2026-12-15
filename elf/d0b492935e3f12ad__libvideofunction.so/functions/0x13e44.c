// 功能：构造 VideoUiRender 对象。
// 名称：VideoUiRender
// 地址：0x13e44
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoUiRender::VideoUiRender(video::SPVideoUiRender::UiRenderStreamHeader_s*) */

VideoUiRender * __thiscall
video::VideoUiRender::VideoUiRender(VideoUiRender *this,UiRenderStreamHeader_s *param_1)

{
  Mutex *this_00;
  ZepRender *this_01;
  int iVar1;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  UiRenderStreamHeader_s *local_30;
  undefined4 uStack_2c;

  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined ***)this = &PTR_getFrameShareBuffer_00026e80;
  local_48 = 0;
  local_38 = 0;
  local_30 = (UiRenderStreamHeader_s *)0x0;
  uStack_34 = uStack_44;
  uStack_2c = uStack_44;
  LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoUiRender.cpp","VideoUiRender",0x11,"+");
  LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoUiRender.cpp","VideoUiRender",0x12,"%s 0x%x\n",
           &DAT_00015858,this);
  this_00 = operator_new(4);
  XOSAL::Mutex::Mutex(this_00);
  *(Mutex **)(this + 0x10) = this_00;
  this_01 = operator_new(0x30);
  ZepRender::ZepRender(this_01);
  *(ZepRender **)(this + 4) = this_01;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  this[0x14] = (VideoUiRender)0x0;
  LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoUiRender.cpp","VideoUiRender",0x17,"-");
  XOSAL::Mutex::lock();
  local_48 = *(undefined4 *)param_1;
  local_30 = param_1 + 0x18;
  local_3c = *(undefined4 *)(param_1 + 0xc);
  local_38 = CONCAT22(*(undefined2 *)(param_1 + 0x12),(undefined2)local_38);
  uStack_34 = *(undefined4 *)(param_1 + 0x14);
  uStack_2c = *(undefined4 *)(param_1 + 0x118);
  uStack_44 = CONCAT31(uStack_44._1_3_,param_1[4]);
  local_40 = CONCAT22(local_40._2_2_,*(undefined2 *)(param_1 + 8));
  local_38 = CONCAT31(local_38._1_3_,param_1[0x10]);
  uStack_44 = CONCAT22(*(undefined2 *)(param_1 + 6),(undefined2)uStack_44);
  if (*(ZepRender **)(this + 4) == (ZepRender *)0x0) {
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoUiRender.cpp","VideoUiRender",0x28,
             "render has been released.\n");
    XOSAL::Mutex::unlock();
    return this;
  }
  iVar1 = ZepRender::writeStreamHeader
                    (*(ZepRender **)(this + 4),(zepRenderStreamHeader_s *)&local_48);
  if (iVar1 == 0) {
    ZepRender::start(*(ZepRender **)(this + 4));
    this[0x14] = (VideoUiRender)0x1;
    XOSAL::Mutex::unlock();
    return this;
  }
  LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoUiRender.cpp","VideoUiRender",0x2c,
           "write stream header failed.\n");
  XOSAL::Mutex::unlock();
  return this;
}
