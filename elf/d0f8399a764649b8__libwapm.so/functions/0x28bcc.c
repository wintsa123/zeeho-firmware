// 功能：实现 WebRtcSpl_Resample8khzTo22khz：处理相关业务逻辑；调用 WebRtcSpl_UpBy2ShortToInt、WebRtcSpl_32khzTo22khzIntToInt、WebRtcSpl_UpBy2IntToShort，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_Resample8khzTo22khz
// 地址：0x28bcc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample8khzTo22khz(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = param_1 + 0xa0;
  do {
    WebRtcSpl_UpBy2ShortToInt(param_1,0x28,param_4 + 0x48,param_3);
    param_1 = param_1 + 0x50;
    *(undefined4 *)(param_4 + 0x28) = *(undefined4 *)(param_3 + 0x20);
    *(undefined4 *)(param_4 + 0x2c) = *(undefined4 *)(param_3 + 0x24);
    *(undefined4 *)(param_4 + 0x30) = *(undefined4 *)(param_3 + 0x28);
    *(undefined4 *)(param_4 + 0x34) = *(undefined4 *)(param_3 + 0x2c);
    *(undefined4 *)(param_4 + 0x38) = *(undefined4 *)(param_3 + 0x30);
    *(undefined4 *)(param_4 + 0x3c) = *(undefined4 *)(param_3 + 0x34);
    *(undefined4 *)(param_4 + 0x40) = *(undefined4 *)(param_3 + 0x38);
    *(undefined4 *)(param_4 + 0x44) = *(undefined4 *)(param_3 + 0x3c);
    *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_4 + 0x168);
    *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_4 + 0x16c);
    *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_4 + 0x170);
    *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_4 + 0x174);
    *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_4 + 0x178);
    *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(param_4 + 0x17c);
    *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(param_4 + 0x180);
    *(undefined4 *)(param_3 + 0x3c) = *(undefined4 *)(param_4 + 0x184);
    WebRtcSpl_32khzTo22khzIntToInt(param_4 + 0x28,param_4,5);
    WebRtcSpl_UpBy2IntToShort(param_4,0x37,param_2,param_3 + 0x40);
    param_2 = param_2 + 0xdc;
  } while (iVar1 != param_1);
  return;
}
