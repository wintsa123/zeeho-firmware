// 功能：释放 SBC 解码器资源：释放解码上下文和工作缓冲，清零初始化状态与指针。
// 名称：lib_sbc_decoder_finish
// 地址：0x7df34
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_sbc_decoder_finish(void)

{
  if ((short)DAT_00179d5c != 0) {
    if (DAT_00179d64 != 0) {
      btFree();
    }
    if (DAT_00179d5c._4_4_ != 0) {
      btFree();
    }
    DAT_00179d5c._0_2_ = 0;
    DAT_00179d5c._2_2_ = 0;
    DAT_00179d5c._4_4_ = 0;
    DAT_00179d64 = 0;
  }
  return;
}
