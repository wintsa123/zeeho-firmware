// 功能：实现 btPhoneMgr_isCallProgressing：检查条件或比较数据并返回判断结果；调用 spbt::RG440_BlueTooth::btPhoneMgr_isCallProgressing、__android_log_print、BTPhoneMgr_isCallProgressing，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btPhoneMgr_isCallProgressing
// 地址：0x1ff50
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_isCallProgressing(bool*) */

void __thiscall
spbt::RG440_BlueTooth::btPhoneMgr_isCallProgressing(RG440_BlueTooth *this,bool *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btPhoneMgr_isCallProgressing",0x15d,param_1);
  BTPhoneMgr_isCallProgressing(param_1);
  return;
}
