// 功能：ClientDecoder：设置 EndOfStream。
// 名称：setEndOfStream
// 地址：0x12824
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientDecoder::setEndOfStream(unsigned char) */

undefined4 video::ClientDecoder::setEndOfStream(uchar param_1)

{
  uint uVar1;
  Parameter **ppPVar2;
  int iVar3;

  uVar1 = (uint)param_1;
  ppPVar2 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(uVar1 + 4));
  if (ppPVar2 == (Parameter **)0x0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","ClientDecoder.cpp","setEndOfStream",0x130,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar2);
  Parameter::writeInt((int)ppPVar2);
  iVar3 = XOSAL::RemoteCall::trigger(*(Parameter **)(uVar1 + 4),ppPVar2,true);
  if (iVar3 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(uVar1 + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(uVar1 + 4));
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(uVar1 + 4));
  return 1;
}
