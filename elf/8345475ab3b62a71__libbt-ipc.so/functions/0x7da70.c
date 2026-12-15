// 功能：SBC 解码器重置接口包装：伪代码只保留对共享实现 LAB_0002e990 的间接尾调用，参数列表未恢复，需要结合调用方确认签名。
// 名称：OI_CODEC_SBC_DecoderReset
// 地址：0x7da70
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void OI_CODEC_SBC_DecoderReset(void)

{
  (*(code *)&LAB_0002e990)();
  return;
}
