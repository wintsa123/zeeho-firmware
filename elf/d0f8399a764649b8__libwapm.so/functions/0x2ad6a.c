// 功能：实现 WebRtcVad_SplitFilter：复制、移动或整理数据；调用 WebRtcVad_Allpass，包含循环遍历，读写参数对象字段。
// 名称：WebRtcVad_SplitFilter
// 地址：0x2ad6a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcVad_SplitFilter
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
               short *param_6)

{
  short sVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_2 >> 1;
  WebRtcVad_Allpass(param_1,0x51ec,iVar3,param_3,param_5,param_2);
  WebRtcVad_Allpass(param_1 + 2,0x15c3,iVar3,param_4,param_6);
  for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
    sVar1 = *(short *)(param_5 + iVar2 * 2);
    *(short *)(param_5 + iVar2 * 2) = sVar1 - *param_6;
    *param_6 = sVar1 + *param_6;
    param_6 = param_6 + 1;
  }
  return;
}
