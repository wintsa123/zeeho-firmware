// 功能：实现 av_codec_is_decoder：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_codec_is_decoder
// 地址：0x33fa00
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_codec_is_decoder(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 0, *(int *)(param_1 + 0x58) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
