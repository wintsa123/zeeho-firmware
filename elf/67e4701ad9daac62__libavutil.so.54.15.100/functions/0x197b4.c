// 功能：实现 av_audio_fifo_realloc：处理相关业务逻辑；调用 av_samples_get_buffer_size、av_fifo_realloc2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_audio_fifo_realloc
// 地址：0x197b4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_audio_fifo_realloc(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;

  iVar1 = av_samples_get_buffer_size(&local_14,param_1[4],param_2,param_1[5],1);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (0 < param_1[1]) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 4;
      iVar1 = iVar1 + 1;
      iVar2 = av_fifo_realloc2(*(undefined4 *)(*param_1 + iVar2),local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
    } while (iVar1 < param_1[1]);
  }
  param_1[3] = param_2;
  return 0;
}
