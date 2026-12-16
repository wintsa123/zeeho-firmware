// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_init_packet、av_register_all、av_find_input_format、avformat_open_input、av_log，使用字符串 "image2"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042328
// 地址：0x42328
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00042328(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_84;
  int local_80;
  int local_7c;
  undefined1 auStack_78 [84];

  local_84 = 0;
  av_init_packet(auStack_78);
  av_register_all();
  uVar1 = av_find_input_format("image2");
  iVar2 = avformat_open_input(&local_84,param_6,uVar1,0);
  if (iVar2 < 0) {
    av_log(param_7,0x10,"Failed to open input file \'%s\'\n",param_6);
    return iVar2;
  }
  iVar2 = avformat_find_stream_info(local_84,0);
  if (iVar2 < 0) {
    av_log(param_7,0x10,"Find stream info failed\n");
    return iVar2;
  }
  iVar3 = *(int *)(**(int **)(local_84 + 0x1c) + 8);
  iVar2 = avcodec_find_decoder(*(undefined4 *)(iVar3 + 0x30));
  if (iVar2 == 0) {
    iVar2 = -0x16;
    av_log(param_7,0x10,"Failed to find codec\n");
  }
  else {
    iVar2 = avcodec_open2(iVar3,iVar2,0);
    if (iVar2 < 0) {
      av_log(param_7,0x10,"Failed to open codec\n");
    }
    else {
      local_80 = av_frame_alloc();
      if (local_80 == 0) {
        iVar2 = -0xc;
        av_log(param_7,0x10,"Failed to alloc frame\n");
      }
      else {
        iVar2 = av_read_frame(local_84,auStack_78);
        if (iVar2 < 0) {
          av_log(param_7,0x10,"Failed to read frame from file\n");
        }
        else {
          iVar2 = avcodec_decode_video2(iVar3,local_80,&local_7c,auStack_78);
          if ((iVar2 < 0) || (local_7c == 0)) {
            if (-2 < iVar2) {
              iVar2 = -1;
            }
            av_log(param_7,0x10,"Failed to decode image from file\n");
          }
          else {
            *param_3 = *(undefined4 *)(local_80 + 0x44);
            *param_4 = *(undefined4 *)(local_80 + 0x48);
            uVar1 = *(undefined4 *)(local_80 + 0x50);
            *param_5 = uVar1;
            iVar2 = av_image_alloc(param_1,param_2,*param_3,*param_4,uVar1,0x10);
            if (-1 < iVar2) {
              av_image_copy(param_1,param_2,local_80,local_80 + 0x20,*param_5,*param_3,*param_4);
              av_free_packet(auStack_78);
              avcodec_close(iVar3);
              avformat_close_input(&local_84);
              av_freep(&local_80);
              return 0;
            }
          }
        }
      }
    }
  }
  av_free_packet(auStack_78);
  avcodec_close(iVar3);
  avformat_close_input(&local_84);
  av_freep(&local_80);
  av_log(param_7,0x10,"Error loading image file \'%s\'\n",param_6);
  return iVar2;
}
