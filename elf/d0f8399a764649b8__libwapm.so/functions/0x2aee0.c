// 功能：实现 WebRtcVad_get_features：查询、读取或获取所需数据；调用 WebRtcVad_SplitFilter、WebRtcVad_LogOfEnergy、WebRtcVad_HpOutput，读写参数对象字段，返回处理结果。
// 名称：WebRtcVad_get_features
// 地址：0x2aee0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcVad_get_features(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  short local_2fa;
  undefined1 auStack_2f8 [120];
  undefined1 auStack_280 [120];
  undefined1 auStack_208 [240];
  undefined1 auStack_118 [244];

  local_2fa = 0;
  WebRtcVad_SplitFilter(param_2,param_3,param_1 + 0x208,param_1 + 0x212,auStack_208,auStack_118);
  iVar1 = param_3 >> 2;
  WebRtcVad_SplitFilter
            (auStack_208,param_3 >> 1,param_1 + 0x20a,param_1 + 0x214,auStack_2f8,auStack_280);
  WebRtcVad_LogOfEnergy(auStack_2f8,iVar1,0xb0,&local_2fa,param_4 + 10);
  WebRtcVad_LogOfEnergy(auStack_280,iVar1,0xb0,&local_2fa,param_4 + 8);
  WebRtcVad_SplitFilter
            (auStack_118,param_3 >> 1,param_1 + 0x20c,param_1 + 0x216,auStack_2f8,auStack_280);
  WebRtcVad_LogOfEnergy(auStack_2f8,iVar1,0xb0,&local_2fa,param_4 + 6);
  WebRtcVad_SplitFilter(auStack_280,iVar1,param_1 + 0x20e,param_1 + 0x218,auStack_208,auStack_118);
  iVar1 = param_3 >> 4;
  WebRtcVad_LogOfEnergy(auStack_208,param_3 >> 3,0x110,&local_2fa,param_4 + 4);
  WebRtcVad_SplitFilter
            (auStack_118,param_3 >> 3,param_1 + 0x210,param_1 + 0x21a,auStack_2f8,auStack_280);
  WebRtcVad_LogOfEnergy(auStack_2f8,iVar1,0x170,&local_2fa,param_4 + 2);
  WebRtcVad_HpOutput(auStack_280,iVar1,param_1 + 0x21c,auStack_208);
  WebRtcVad_LogOfEnergy(auStack_208,iVar1,0x170,&local_2fa,param_4);
  return (int)local_2fa;
}
