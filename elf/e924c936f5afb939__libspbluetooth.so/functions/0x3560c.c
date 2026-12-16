// 功能：实现 BTHidMgr_unregDesc：清理、释放相关资源或注销对象；调用 spbt::SPBlueToothImpl::BTHidMgr_unregDesc、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTHidMgr_unregDesc"，根据条件分支处理，返回处理结果。
// 名称：BTHidMgr_unregDesc
// 地址：0x3560c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTHidMgr_unregDesc(unsigned int) */

undefined4 __thiscall spbt::SPBlueToothImpl::BTHidMgr_unregDesc(SPBlueToothImpl *this,uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTHidMgr_unregDesc",0xa68,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTHidMgr_unregDesc",0xa6b);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x284))(piVar1,param_1);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
