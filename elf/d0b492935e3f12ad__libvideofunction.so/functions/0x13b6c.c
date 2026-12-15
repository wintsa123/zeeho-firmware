// 功能：VideoUiRender：写入 Frame。
// 名称：writeFrame
// 地址：0x13b6c
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoUiRender::writeFrame(int, unsigned char*, int, long long, long long) */

undefined4
video::VideoUiRender::writeFrame
          (int param_1,uchar *param_2,int param_3,longlong param_4,longlong param_5)

{
  int iVar1;
  undefined4 uVar2;

  XOSAL::Mutex::lock();
  if (*(int *)(param_1 + 4) == 0) {
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoUiRender.cpp","writeFrame",0x9e,"%s\n",
             "render has been released");
LAB_00013ca8:
    uVar2 = 2;
  }
  else {
    if (*(int *)(param_1 + 8) == param_3) {
      iVar1 = ZepRender::writeFrame
                        (*(int *)(param_1 + 4),param_2,*(int *)(param_1 + 8),param_4,param_5);
      if (iVar1 != 0) {
        if (iVar1 != 2) {
          if (iVar1 != 3) {
            LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoUiRender.cpp","writeFrame",0xb9,
                     "%s %d\n","write frame failed, ret=",iVar1);
            XOSAL::Mutex::unlock();
            return 1;
          }
          LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoUiRender.cpp","writeFrame",0xb4,
                   "%s %d\n","write frame failed, ret=",3);
          uVar2 = 3;
          goto LAB_00013bf0;
        }
        LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoUiRender.cpp","writeFrame",0xae,"%s %d\n",
                 "write frame failed, ret=",2);
        goto LAB_00013ca8;
      }
    }
    else {
      LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoUiRender.cpp","writeFrame",0xa3,"%s",
               "bad input param, plz check it.");
      LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoUiRender.cpp","writeFrame",0xa4,
               "idx=%d addr=0x%x size=%d pts=%lld, dts=%lld\n",param_2,param_3);
    }
    uVar2 = 0;
  }
LAB_00013bf0:
  XOSAL::Mutex::unlock();
  return uVar2;
}
