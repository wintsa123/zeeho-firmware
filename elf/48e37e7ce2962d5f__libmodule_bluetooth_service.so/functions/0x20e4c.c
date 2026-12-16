// 功能：实现 btAudioMgr_SendCmd_doSearchSong：查询、读取或获取所需数据；调用 spbt::RG440_BlueTooth::btAudioMgr_SendCmd_doSearchSong、__android_log_print、pstBtAddr、BTAudioMgr_SendCmd_doSearchSong，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btAudioMgr_SendCmd_doSearchSong
// 地址：0x20e4c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_SendCmd_doSearchSong(spbt::_BTAddr*, char*, unsigned short) */

void __thiscall
spbt::RG440_BlueTooth::btAudioMgr_SendCmd_doSearchSong
          (RG440_BlueTooth *this,_BTAddr *param_1,char *param_2,ushort param_3)

{
  __android_log_print(4,"RG440_BlueTooth",
                      "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) pbKeyword=0x%p wKeywordLength=%d\n",
                      "btAudioMgr_SendCmd_doSearchSong",0x371,*param_1,param_1[1],param_1[2],
                      param_1[3],param_1[4],param_1[5],param_2,param_3);
  BTAudioMgr_SendCmd_doSearchSong(param_1,param_2,param_3);
  return;
}
