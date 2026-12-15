// 功能：实现 av_mdct_end：处理相关业务逻辑；调用 FUN_0003dc08、av_free，根据条件分支处理。
// 名称：av_mdct_end
// 地址：0x2f088
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_mdct_end(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_0003dc08();
  av_free(param_1);
  return;
}
