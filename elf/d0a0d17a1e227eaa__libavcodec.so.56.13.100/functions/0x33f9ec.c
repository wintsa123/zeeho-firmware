// 功能：实现 av_codec_is_encoder：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_codec_is_encoder
// 地址：0x33f9ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

bool av_codec_is_encoder(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x50) == 0) {
      return *(int *)(param_1 + 0x54) != 0;
    }
    bVar1 = true;
  }
  return bVar1;
}
