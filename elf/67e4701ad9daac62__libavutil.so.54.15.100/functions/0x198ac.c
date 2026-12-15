// 功能：实现 av_audio_fifo_reset：清理、释放相关资源或注销对象；调用 av_fifo_reset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_audio_fifo_reset
// 地址：0x198ac
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_audio_fifo_reset(int *param_1)

{
  int iVar1;
  int iVar2;

  if (0 < param_1[1]) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      av_fifo_reset(*(undefined4 *)(*param_1 + iVar1));
    } while (iVar2 < param_1[1]);
  }
  param_1[2] = 0;
  return;
}
