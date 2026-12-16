// 功能：重置 SBC 解码器上下文：清零 0x58 结构、按声道/子带分配缓冲、展开帧参数并初始化位流状态。
// 名称：internal_DecoderReset
// 地址：0x7d450
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int internal_DecoderReset
              (void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined1 param_5,int param_6)

{
  int iVar1;

  memset(param_1,0,0x58);
  *(undefined1 *)((int)param_1 + 0x56) = 0;
  if (param_6 != 0) {
    return 0x65;
  }
  iVar1 = OI_CODEC_SBC_Alloc(param_1,param_2,param_3,param_4,param_5);
  if (iVar1 == 0) {
    *(undefined1 *)((int)param_1 + 0x50) = 0;
    *(undefined1 *)((int)param_1 + 0x54) = 0;
    OI_SBC_ExpandFrameFields((int)param_1 + 4);
    return 0;
  }
  return iVar1;
}
