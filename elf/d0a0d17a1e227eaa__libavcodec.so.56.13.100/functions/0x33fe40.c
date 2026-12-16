// 功能：实现 avcodec_fill_audio_frame：处理相关业务逻辑；调用 av_samples_get_buffer_size、av_sample_fmt_is_planar、SBORROW4、av_mallocz、av_samples_fill_arrays，根据条件分支处理，读写参数对象字段。
// 名称：avcodec_fill_audio_frame
// 地址：0x33fe40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avcodec_fill_audio_frame
              (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
              undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;

  iVar1 = av_samples_get_buffer_size(0,param_2,param_1[0x13],param_3,param_6);
  if (param_5 < iVar1) {
    return -0x16;
  }
  iVar1 = av_sample_fmt_is_planar(param_3);
  bVar3 = iVar1 != 0;
  iVar1 = 0;
  if (bVar3) {
    iVar1 = param_2 + -8;
  }
  if ((bVar3 && param_2 != 8) && iVar1 < 0 == (bVar3 && SBORROW4(param_2,8))) {
    if (0x1ffffffe < param_2) {
      param_1[0x10] = 0;
      return -0xc;
    }
    puVar2 = (undefined4 *)av_mallocz(param_2 << 2);
    param_1[0x10] = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return -0xc;
    }
  }
  else {
    param_1[0x10] = param_1;
    puVar2 = param_1;
  }
  iVar1 = av_samples_fill_arrays(puVar2,param_1 + 8,param_4,param_2,param_1[0x13],param_3,param_6);
  puVar2 = (undefined4 *)param_1[0x10];
  if (iVar1 < 0) {
    if (puVar2 != param_1) {
      av_freep(param_1 + 0x10);
      return iVar1;
    }
  }
  else if (puVar2 != param_1) {
    *param_1 = *puVar2;
    param_1[1] = puVar2[1];
    param_1[2] = puVar2[2];
    param_1[3] = puVar2[3];
    param_1[4] = puVar2[4];
    param_1[5] = puVar2[5];
    param_1[6] = puVar2[6];
    param_1[7] = puVar2[7];
  }
  return iVar1;
}
