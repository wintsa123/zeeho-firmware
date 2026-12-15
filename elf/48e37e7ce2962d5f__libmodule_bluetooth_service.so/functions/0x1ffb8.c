// 功能：实现 btPhoneMgr_isHistoryDownloading：检查条件或比较数据并返回判断结果；调用 spbt::RG440_BlueTooth::btPhoneMgr_isHistoryDownloading、__android_log_print、BTPhoneMgr_isHistoryDownloading，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btPhoneMgr_isHistoryDownloading
// 地址：0x1ffb8
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_isHistoryDownloading(bool*) */

void __thiscall
spbt::RG440_BlueTooth::btPhoneMgr_isHistoryDownloading(RG440_BlueTooth *this,bool *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btPhoneMgr_isHistoryDownloading",0x16d,
                      param_1);
  BTPhoneMgr_isHistoryDownloading(param_1);
  return;
}
