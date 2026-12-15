// 功能：实现 avcodec_decode_audio3：解析输入并执行相应处理流程；调用 av_frame_alloc、av_log、get_buffer、withavcodec_decode_audio3、avcodec_decode_audio4，使用字符串 "Custom get_buffer() for use withavcodec_decod…"，根据条件分支处理，包含循环遍历。
// 名称：avcodec_decode_audio3
// 地址：0x341c90
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avcodec_decode_audio3(int param_1,void *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_34;
  int local_30;
  size_t local_2c [2];

  local_34 = av_frame_alloc();
  local_30 = 0;
  if (local_34 == 0) {
    iVar2 = -0xc;
  }
  else {
    if (*(code **)(param_1 + 0x1d8) != avcodec_default_get_buffer + 1) {
      av_log(param_1,0x10,
             "Custom get_buffer() for use withavcodec_decode_audio3() detected. Overriding with avcodec_default_get_buffer\n"
            );
      av_log(param_1,0x10,"Please port your application to avcodec_decode_audio4()\n");
      *(code **)(param_1 + 0x1d8) = avcodec_default_get_buffer + 1;
      *(code **)(param_1 + 0x1dc) = avcodec_default_release_buffer + 1;
    }
    iVar2 = avcodec_decode_audio4(param_1,local_34,&local_30,param_4);
    if ((iVar2 < 0) || (local_30 == 0)) {
      *param_3 = 0;
    }
    else {
      iVar5 = 1;
      iVar3 = av_sample_fmt_is_planar(*(undefined4 *)(param_1 + 0x1a4));
      iVar4 = av_samples_get_buffer_size
                        (local_2c,*(undefined4 *)(param_1 + 0x1a0),*(undefined4 *)(local_34 + 0x4c),
                         *(undefined4 *)(param_1 + 0x1a4),1);
      iVar1 = local_34;
      if (*param_3 < iVar4) {
        av_log(param_1,0x10,"output buffer size is too small for the current frame (%d < %d)\n",
               *param_3,iVar4);
        av_frame_free(&local_34);
        return -0x16;
      }
      memcpy(param_2,(void *)**(undefined4 **)(local_34 + 0x40),local_2c[0]);
      if ((iVar3 != 0) && (1 < *(int *)(param_1 + 0x1a0))) {
        do {
          param_2 = (void *)((int)param_2 + local_2c[0]);
          iVar3 = iVar5 * 4;
          iVar5 = iVar5 + 1;
          memcpy(param_2,*(void **)(*(int *)(iVar1 + 0x40) + iVar3),local_2c[0]);
        } while (iVar5 < *(int *)(param_1 + 0x1a0));
      }
      *param_3 = iVar4;
    }
    av_frame_free(&local_34);
  }
  return iVar2;
}
