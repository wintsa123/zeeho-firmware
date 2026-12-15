// 功能：初始化 SBC 解码器：释放旧实例，分配 0x760 工作缓冲和 0x58 上下文，按双声道/8 子带参数重置并标记已初始化。
// 名称：lib_sbc_decoder_init
// 地址：0x7df74
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int lib_sbc_decoder_init(void)

{
  short sVar1;
  int iVar2;

  if ((short)DAT_00179d5c != 0) {
    lib_sbc_decoder_finish();
  }
  DAT_00179d5c._4_4_ = btMalloc(0x760);
  if (DAT_00179d5c._4_4_ == 0) {
    iVar2 = -1;
  }
  else {
    DAT_00179d64 = btMalloc(0x58);
    if (DAT_00179d64 == 0) {
      iVar2 = -1;
      btFree(DAT_00179d5c._4_4_);
    }
    else {
      sVar1 = OI_CODEC_SBC_DecoderReset(DAT_00179d64,DAT_00179d5c._4_4_,0x760,2,2,0);
      if (sVar1 != 0) {
        btFree(DAT_00179d64);
        btFree(DAT_00179d5c._4_4_);
        return (int)sVar1;
      }
      DAT_00179d5c._0_2_ = 1;
      iVar2 = 0;
    }
  }
  return iVar2;
}
