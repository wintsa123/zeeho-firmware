// 功能：实现 WebRtcSpl_Resample16khzTo48khz：处理相关业务逻辑；调用 WebRtcSpl_UpBy2ShortToInt、WebRtcSpl_Resample32khzTo24khz、WebRtcSpl_UpBy2IntToShort，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_Resample16khzTo48khz
// 地址：0x28cf4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_Resample16khzTo48khz(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;

  WebRtcSpl_UpBy2ShortToInt(param_1,0xa0,param_4 + 0x40,param_3);
  puVar1 = (undefined4 *)(param_4 + 0x20);
  puVar2 = (undefined4 *)(param_3 + 0x20);
  do {
    puVar3 = puVar2 + 1;
    *puVar1 = *puVar2;
    puVar1 = puVar1 + 1;
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)(param_3 + 0x40));
  puVar1 = (undefined4 *)(param_4 + 0x520);
  puVar2 = (undefined4 *)(param_3 + 0x20);
  do {
    puVar3 = puVar1 + 1;
    *puVar2 = *puVar1;
    puVar1 = puVar3;
    puVar2 = puVar2 + 1;
  } while (puVar3 != (undefined4 *)(param_4 + 0x540));
  WebRtcSpl_Resample32khzTo24khz((undefined4 *)(param_4 + 0x20),param_4,0x50);
  WebRtcSpl_UpBy2IntToShort(param_4,0xf0,param_2,param_3 + 0x40);
  return;
}
