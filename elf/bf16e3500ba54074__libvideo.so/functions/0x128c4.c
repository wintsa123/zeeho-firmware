// 功能：ClientDecoder：读取 InputBuffer。
// 名称：getInputBuffer
// 地址：0x128c4
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientDecoder::getInputBuffer(unsigned char**, int*) */

undefined4 __thiscall
video::ClientDecoder::getInputBuffer(ClientDecoder *this,uchar **param_1,int *param_2)

{
  Parameter **ppPVar1;
  int iVar2;
  int iVar3;
  uchar *puVar4;
  uchar *local_28;
  int local_24;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","ClientDecoder.cpp","getInputBuffer",0x6a,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    Parameter::readInt((int *)0x0);
    *param_1 = local_28;
    Parameter::readInt((int *)0x0);
    puVar4 = *param_1;
    *param_2 = local_24;
    *(int *)(this + 0x10) = local_24;
    *(uchar **)(this + 8) = puVar4;
    if ((local_24 < 1) || (local_28 == (uchar *)0x0)) {
LAB_0001298c:
      XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
      XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
      return 0;
    }
    iVar2 = open64("/dev/mem",2);
    if (iVar2 < 0) {
      printf("open %s failed\n","/dev/mem");
    }
    else {
      iVar3 = getpagesize();
      puVar4 = mmap64((void *)0x0,local_24 + (iVar3 - 1U) + ((uint)local_28 & iVar3 - 1U) & -iVar3,3
                      ,1,iVar2,(ulonglong)((uint)local_28 & -iVar3));
      iVar2 = close(iVar2);
      if (iVar2 < 0) {
        LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","ClientDecoder.cpp","getInputBuffer",0x8c,
                 "close fd error\n");
      }
      printf("va: 0x%x\n",(uint)puVar4);
      if (puVar4 != (uchar *)0xffffffff) {
        *param_1 = puVar4;
        *(uchar **)(this + 0xc) = puVar4;
        goto LAB_0001298c;
      }
      printf("open %s failed\n","/dev/mem");
      puts("-");
    }
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  }
  return 1;
}
