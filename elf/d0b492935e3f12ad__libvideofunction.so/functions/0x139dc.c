// 功能：VideoUiRender：读取 FrameShareBuffer。
// 名称：getFrameShareBuffer
// 地址：0x139dc
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoUiRender::getFrameShareBuffer(unsigned char**, int*) */

undefined4 __thiscall
video::VideoUiRender::getFrameShareBuffer(VideoUiRender *this,uchar **param_1,int *param_2)

{
  int iVar1;
  uchar *local_28;
  int local_24;
  uchar *local_20;
  int local_1c;

  local_28 = (uchar *)0x0;
  local_24 = 0;
  local_20 = (uchar *)0x0;
  local_1c = 0;
  XOSAL::Mutex::lock();
  if (*(ZepRender **)(this + 4) == (ZepRender *)0x0) {
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoUiRender.cpp","getFrameShareBuffer",0x78,
             "%s\n","render has been released");
    XOSAL::Mutex::unlock();
    return 2;
  }
  iVar1 = ZepRender::getFrameShareBuffer(*(ZepRender **)(this + 4),&local_20,&local_1c,0);
  if (iVar1 == 0) {
    *(uchar **)(this + 8) = local_20;
    iVar1 = ZepRender::getFrameShareBuffer(*(ZepRender **)(this + 4),&local_28,&local_24,1);
    if (iVar1 == 0) {
      *(uchar **)(this + 0xc) = local_28;
      *param_2 = local_1c;
      *param_1 = local_20;
      LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoUiRender.cpp","getFrameShareBuffer",0x93,
               "%s addr=0x%x/0x%x/0x%x, size=%d\n",&DAT_00015a6c,*(undefined4 *)(this + 0xc),
               *(undefined4 *)(this + 8),local_20,local_1c);
      XOSAL::Mutex::unlock();
      return 0;
    }
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoUiRender.cpp","getFrameShareBuffer",0x88,
             "%s\n","get virt addr failed");
  }
  else {
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoUiRender.cpp","getFrameShareBuffer",0x7d,
             "%s\n","get phys addr failed");
  }
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  XOSAL::Mutex::unlock();
  return 1;
}
