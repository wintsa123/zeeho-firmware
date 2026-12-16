// 功能：实现 BTAudioMgr_SendCmd_doSearchSong：查询、读取或获取所需数据；调用 spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_doSearchSong、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTAudioMgr_SendCmd_doSearchSong"，根据条件分支处理，返回处理结果。
// 名称：BTAudioMgr_SendCmd_doSearchSong
// 地址：0x35300
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_doSearchSong(spbt::_BTAddr*, char*, unsigned short) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTAudioMgr_SendCmd_doSearchSong
          (SPBlueToothImpl *this,_BTAddr *param_1,char *param_2,ushort param_3)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BTAudioMgr_SendCmd_doSearchSong",0xa1f,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTAudioMgr_SendCmd_doSearchSong",0xa22);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x26c))(piVar1,param_1,param_2,param_3);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
  return uVar2;
}
