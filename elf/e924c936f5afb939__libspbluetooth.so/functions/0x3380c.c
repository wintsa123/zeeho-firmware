// 功能：实现 BTPhoneMgr_isHistoryDownloading：检查条件或比较数据并返回判断结果；调用 spbt::SPBlueToothImpl::BTPhoneMgr_isHistoryDownloading、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTPhoneMgr_isHistoryDownloading"，根据条件分支处理，读写参数对象字段。
// 名称：BTPhoneMgr_isHistoryDownloading
// 地址：0x3380c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTPhoneMgr_isHistoryDownloading(bool*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTPhoneMgr_isHistoryDownloading(SPBlueToothImpl *this,bool *param_1)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BTPhoneMgr_isHistoryDownloading",0x6fd,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTPhoneMgr_isHistoryDownloading",0x700);
    uVar3 = 1;
  }
  else {
    uVar3 = (**(code **)(*piVar1 + 0x174))(piVar1,param_1);
    if (*param_1 == false) {
      pcVar2 = "%s, is load history is false";
    }
    else {
      pcVar2 = "%s, is load history is true";
    }
    __android_log_print(6,"SPBlueTooth",pcVar2,"BTPhoneMgr_isHistoryDownloading");
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar3;
}
