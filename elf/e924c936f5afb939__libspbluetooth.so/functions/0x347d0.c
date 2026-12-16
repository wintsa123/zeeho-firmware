// 功能：实现 BTAudioMgr_allowAudioIn：处理相关业务逻辑；调用 spbt::SPBlueToothImpl::BTAudioMgr_allowAudioIn、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTAudioMgr_allowAudioIn"，根据条件分支处理，读写参数对象字段。
// 名称：BTAudioMgr_allowAudioIn
// 地址：0x347d0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTAudioMgr_allowAudioIn() */

undefined4 __thiscall spbt::SPBlueToothImpl::BTAudioMgr_allowAudioIn(SPBlueToothImpl *this)

{
  undefined4 uVar1;
  AutoCheckApiTime aAStack_44 [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_44,"BTAudioMgr_allowAudioIn",0x90c,0,20000000);
  if (*(int **)(this + 8) == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTAudioMgr_allowAudioIn",0x90f);
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 8) + 0x210))();
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_44);
  return uVar1;
}
