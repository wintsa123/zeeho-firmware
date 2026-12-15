// 功能：实现 btAudioMgr_SendCmd_getNowPlayingInfo：设置、写入或发送数据；调用 spbt::RG440_BlueTooth::btAudioMgr_SendCmd_getNowPlayingInfo、__android_log_print、pstBtAddr、BTAudioMgr_SendCmd_getNowPlayingInfo，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btAudioMgr_SendCmd_getNowPlayingInfo
// 地址：0x20ea8
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_SendCmd_getNowPlayingInfo(spbt::_BTAddr*, unsigned int,
   unsigned int) */

void __thiscall
spbt::RG440_BlueTooth::btAudioMgr_SendCmd_getNowPlayingInfo
          (RG440_BlueTooth *this,_BTAddr *param_1,uint param_2,uint param_3)

{
  __android_log_print(4,"RG440_BlueTooth",
                      "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) dStartIdx=%d dEndIdx=%d\n",
                      "btAudioMgr_SendCmd_getNowPlayingInfo",0x37c,*param_1,param_1[1],param_1[2],
                      param_1[3],param_1[4],param_1[5],param_2,param_3);
  BTAudioMgr_SendCmd_getNowPlayingInfo(param_1,param_2,param_3);
  return;
}
