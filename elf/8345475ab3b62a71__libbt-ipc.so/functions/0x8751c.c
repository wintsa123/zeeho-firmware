// 功能：初始化模拟 AGC 实例：校验模式、初始化数字/VAD 结构和增益状态并调用 set_config 完成默认配置。
// 名称：WebRtcAgc_Init
// 地址：0x8751c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
WebRtcAgc_Init(undefined4 *param_1,int param_2,uint param_3,ushort param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;

  iVar1 = WebRtcAgc_InitDigital((DigitalAgc_t *)(param_1 + 0x65),param_4);
  if (iVar1 != 0) {
    *(undefined2 *)((int)param_1 + 0x1a) = 0x4652;
    return 0xffffffff;
  }
  *(undefined2 *)((int)param_1 + 0x116) = 0;
  if (param_4 < 4) {
    *(ushort *)(param_1 + 2) = param_4;
    *param_1 = param_5;
    WebRtcAgc_InitVad((AgcVad_t *)(param_1 + 0x57));
    *(undefined2 *)(param_1 + 0x56) = 0;
    if (*(short *)(param_1 + 2) == 2) {
      uVar2 = 0xff;
      param_1[0x53] = 0;
      param_1[0x55] = 0xff;
      *(undefined8 *)(param_1 + 0x4f) = 0x13e0000007f;
      *(undefined8 *)(param_1 + 0x51) = 0x13e000000ff;
      param_3 = 0x7f;
      iVar1 = 0xc;
      param_2 = 0;
    }
    else {
      param_1[0x53] = param_2;
      iVar1 = param_3 + ((int)(param_3 - param_2) >> 2);
      param_1[0x50] = iVar1;
      param_1[0x52] = iVar1;
      param_1[0x51] = param_3;
      param_1[0x55] = param_3;
      param_1[0x4f] = param_3;
      iVar1 = param_2 + ((iVar1 - param_2) * 10 >> 8);
      uVar2 = param_3;
    }
    param_1[0x4c] = param_3;
    param_1[0x54] = iVar1;
    *(undefined2 *)(param_1 + 0x4d) = 0;
    param_1[0x1c] = 0;
    param_1[0x4e] = 0x7f;
    *(undefined8 *)(param_1 + 0x1d) = 0x3e8000003e8;
    *(undefined8 *)(param_1 + 0x1f) = 0x3e8000003e8;
    *(undefined8 *)(param_1 + 0x21) = 0x3e8000003e8;
    *(undefined8 *)(param_1 + 0x23) = 0x3e8000003e8;
    param_1[0x19] = 0x4e2;
    param_1[0x25] = 1000;
    param_1[0x26] = 1000;
    param_1[0x1a] = 0x3f9c;
    *(undefined2 *)(param_1 + 0x45) = 0;
    param_1[0x27] = 0;
    param_1[0x28] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[0x29] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[0x2a] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param_1[0x2b] = 0;
    memset(param_1 + 0x31,0,0x50);
    *(undefined8 *)(param_1 + 0x46) = 400;
    *(undefined8 *)(param_1 + 0x48) = 0x154000000000000;
    param_1[0x4a] = 0x208;
    param_1[0x4b] = 0;
    WebRtcSpl_MemSetW32(param_1 + 0xf,0,8);
    *(undefined1 *)(param_1 + 4) = 1;
    param_1[3] = 0x90003;
    *(undefined2 *)(param_1 + 6) = 0x2a;
    iVar1 = WebRtcAgc_set_config(param_1,0x90003,param_1[4]);
    if (iVar1 == -1) {
      *(undefined2 *)((int)param_1 + 0x1a) = 18000;
      return 0xffffffff;
    }
    *(undefined2 *)(param_1 + 0xa5) = 0;
    param_1[0x1b] = param_1[7];
    if (param_2 < (int)uVar2) {
      if ((uVar2 & 0xfc000000) == 0) {
        return 0;
      }
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}
