// 功能：实现 decodeFrame：解析输入并执行相应处理流程；调用 video::ClientDecoder::decodeFrame、XOSAL::RemoteCall::allocParameter、LogPrint、exit、Parameter::writeInt，使用字符串 "<4>[xxxxxxxxxx][%s %s %s %d] BUG:"，根据条件分支处理，返回处理结果。
// 名称：decodeFrame
// 地址：0x12b1c
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientDecoder::decodeFrame(video::InputStreamInfo_s*, video::OutputFrameInfo_s*) */

undefined4 __thiscall
video::ClientDecoder::decodeFrame
          (ClientDecoder *this,InputStreamInfo_s *param_1,OutputFrameInfo_s *param_2)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","ClientDecoder.cpp","decodeFrame",0xe1,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::write(ppPVar1,(int)param_1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    Parameter::read((void *)0x0,(int)param_1);
    Parameter::read((void *)0x0,(int)param_2);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  return 1;
}
