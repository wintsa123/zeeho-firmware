// 功能：实现 avcodec_free_context：清理、释放相关资源或注销对象；调用 avcodec_close、av_freep，根据条件分支处理。
// 名称：avcodec_free_context
// 地址：0x2aa8b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avcodec_free_context(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    return;
  }
  avcodec_close(iVar1);
  av_freep(iVar1 + 0x60);
  av_freep(iVar1 + 0x35c);
  av_freep(iVar1 + 300);
  av_freep(iVar1 + 0x130);
  av_freep(iVar1 + 0x214);
  av_freep(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
