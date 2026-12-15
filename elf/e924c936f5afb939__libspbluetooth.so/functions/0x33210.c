// 功能：实现 BTSrv_userReset：清理、释放相关资源或注销对象；调用 spbt::SPBlueToothImpl::BTSrv_userReset、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTSrv_userReset"，根据条件分支处理，读写参数对象字段。
// 名称：BTSrv_userReset
// 地址：0x33210
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_userReset() */

undefined4 __thiscall spbt::SPBlueToothImpl::BTSrv_userReset(SPBlueToothImpl *this)

{
  undefined4 uVar1;
  AutoCheckApiTime aAStack_44 [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_44,"BTSrv_userReset",0x5b6,0,20000000);
  if (*(int **)(this + 8) == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSrv_userReset",0x5b9);
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 8) + 0xe0))();
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_44);
  return uVar1;
}
