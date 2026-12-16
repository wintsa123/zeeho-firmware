// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 speex_packet_to_header、fwrite、speex_lib_get_mode、free、speex_decoder_init，使用字符串 "Cannot read header "，并访问全局量 DAT_0000d2ac，根据条件分支处理。
// 名称：FUN_00009c74
// 地址：0x9c74
// 组件：speexdec
// 反编译器：Ghidra 12.2

int FUN_00009c74(undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,
                undefined4 *param_6,int param_7,int *param_8,undefined4 param_9,undefined4 *param_10
                ,int param_11)

{
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_2c;
  code *local_28;
  undefined4 local_24;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  int local_c;

  local_38 = param_2;
  local_34 = param_1;
  local_10 = (void *)speex_packet_to_header(*param_1,param_1[1]);
  if (local_10 == (void *)0x0) {
    fwrite("Cannot read header\n",1,0x13,stderr);
    local_18 = 0;
  }
  else if ((*(int *)((int)local_10 + 0x28) < 3) && (-1 < *(int *)((int)local_10 + 0x28))) {
    local_c = *(int *)((int)local_10 + 0x28);
    if (param_7 != -1) {
      local_c = param_7;
    }
    if (local_c == 0) {
      local_14 = speex_nb_mode;
    }
    else {
      local_14 = (undefined1 *)speex_lib_get_mode(local_c);
    }
    if (*(int *)((int)local_10 + 0x1c) < 2) {
      if (*(int *)(local_14 + 0x10) < *(int *)((int)local_10 + 0x2c)) {
        fwrite("The file was encoded with a newer version of Speex. You need to upgrade in order to play it.\n"
               ,1,0x5d,stderr);
        free(local_10);
        local_18 = 0;
      }
      else if (*(int *)((int)local_10 + 0x2c) < *(int *)(local_14 + 0x10)) {
        fwrite("The file was encoded with an older version of Speex. You would need to downgrade the version in order to play it.\n"
               ,1,0x72,stderr);
        free(local_10);
        local_18 = 0;
      }
      else {
        local_18 = speex_decoder_init(local_14);
        if (local_18 == 0) {
          fwrite("Decoder initialization failed.\n",1,0x1f,stderr);
          free(local_10);
          local_18 = 0;
        }
        else {
          speex_decoder_ctl(local_18,0,&local_38);
          speex_decoder_ctl(local_18,3,param_3);
          *param_4 = *param_3;
          if (*param_5 == 0) {
            *param_5 = *(int *)((int)local_10 + 0x24);
          }
          if (param_7 != -1) {
            if (*(int *)((int)local_10 + 0x28) < param_7) {
              *param_5 = *param_5 << (param_7 - *(int *)((int)local_10 + 0x28) & 0xffU);
              *param_4 = *param_4 >> (param_7 - *(int *)((int)local_10 + 0x28) & 0xffU);
            }
            if (param_7 < *(int *)((int)local_10 + 0x28)) {
              *param_5 = *param_5 >> (*(int *)((int)local_10 + 0x28) - param_7 & 0xffU);
              *param_4 = *param_4 << (*(int *)((int)local_10 + 0x28) - param_7 & 0xffU);
            }
          }
          speex_decoder_ctl(local_18,0x18,param_5);
          *param_6 = *(undefined4 *)((int)local_10 + 0x40);
          if (*param_8 == -1) {
            *param_8 = *(int *)((int)local_10 + 0x30);
          }
          if (*param_8 != 1) {
            *param_8 = 2;
            local_2c = 9;
            local_28 = speex_std_stereo_request_handler;
            local_24 = param_9;
            speex_decoder_ctl(local_18,0x14,&local_2c);
          }
          if (param_11 == 0) {
            fprintf(stderr,"Decoding %d Hz audio using %s mode",*param_5,*(char **)(local_14 + 8));
            if (*param_8 == 1) {
              fwrite(" (mono",1,6,stderr);
            }
            else {
              fwrite(" (stereo",1,8,stderr);
            }
            if (*(int *)((int)local_10 + 0x3c) == 0) {
              fwrite(&DAT_0000d2ac,1,2,stderr);
            }
            else {
              fwrite(", VBR)\n",1,7,stderr);
            }
          }
          *param_10 = *(undefined4 *)((int)local_10 + 0x44);
          free(local_10);
        }
      }
    }
    else {
      fprintf(stderr,
              "This file was encoded with Speex bit-stream version %d, which I don\'t know how to decode\n"
              ,*(int *)((int)local_10 + 0x1c));
      free(local_10);
      local_18 = 0;
    }
  }
  else {
    fprintf(stderr,"Mode number %d does not (yet/any longer) exist in this version\n",
            *(int *)((int)local_10 + 0x28));
    free(local_10);
    local_18 = 0;
  }
  return local_18;
}
