// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、avio_size、avio_read、av_dict_set、av_dict_set_int，使用字符串 "title_v1"，并访问全局量 PTR_s_Blues_000df280，根据条件分支处理。
// 名称：FUN_00047798
// 地址：0x47798
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00047798(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  char local_2a0;
  char local_29f;
  char local_29e;
  char local_29d [29];
  char cStack_280;
  char local_27f [29];
  char cStack_262;
  char local_261 [30];
  char local_243;
  char local_242;
  char local_241;
  char local_240;
  char local_23f [28];
  char local_223;
  char local_222;
  byte local_221;
  char local_220 [516];

  uVar5 = avio_seek(*(undefined4 *)(param_1 + 0x10),param_2,0,0,1);
  if ((*(int *)(*(int *)(param_1 + 0x10) + 0x58) == 0) ||
     (lVar6 = avio_size(*(int *)(param_1 + 0x10)),
     (int)((ulonglong)lVar6 >> 0x20) < (int)(uint)((uint)lVar6 < 0x81))) {
    return;
  }
  avio_seek(*(undefined4 *)(param_1 + 0x10),0,(int)(lVar6 + -0x80),
            (int)((ulonglong)(lVar6 + -0x80) >> 0x20),0);
  iVar1 = avio_read(*(undefined4 *)(param_1 + 0x10),&local_2a0,0x80);
  if ((iVar1 == 0x80) && (((local_2a0 == 'T' && (local_29f == 'A')) && (local_29e == 'G')))) {
    pcVar2 = &local_29e;
    pcVar4 = local_220;
    do {
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar4;
      if ((*pcVar2 == '\0') || (0x1fe < (uint)((int)pcVar4 - (int)local_220))) break;
      pcVar3 = pcVar4 + 1;
      *pcVar4 = *pcVar2;
      pcVar4 = pcVar3;
    } while (pcVar3 != local_220 + 0x1e);
    *pcVar3 = '\0';
    if (local_220[0] != '\0') {
      av_dict_set(param_1 + 0x474,"title_v1",local_220,0x10);
    }
    pcVar2 = &cStack_280;
    pcVar4 = local_220;
    do {
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar4;
      if ((*pcVar2 == '\0') || (0x1fe < (uint)((int)pcVar4 - (int)local_220))) break;
      pcVar3 = pcVar4 + 1;
      *pcVar4 = *pcVar2;
      pcVar4 = pcVar3;
    } while (pcVar3 != local_220 + 0x1e);
    *pcVar3 = '\0';
    if (local_220[0] != '\0') {
      av_dict_set(param_1 + 0x474,"artist_v1",local_220,0x10);
    }
    pcVar2 = &cStack_262;
    pcVar4 = local_220;
    do {
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar4;
      if ((*pcVar2 == '\0') || (0x1fe < (uint)((int)pcVar4 - (int)local_220))) break;
      pcVar3 = pcVar4 + 1;
      *pcVar4 = *pcVar2;
      pcVar4 = pcVar3;
    } while (pcVar3 != local_220 + 0x1e);
    *pcVar3 = '\0';
    if (local_220[0] != '\0') {
      av_dict_set(param_1 + 0x474,"album_v1",local_220,0x10);
    }
    if (local_243 == '\0') {
      pcVar2 = local_220;
    }
    else {
      local_220[0] = local_243;
      if (local_242 == '\0') {
        pcVar2 = local_220 + 1;
      }
      else {
        local_220[1] = local_242;
        if (local_241 == '\0') {
          pcVar2 = local_220 + 2;
        }
        else {
          local_220[2] = local_241;
          if (local_240 == '\0') {
            pcVar2 = local_220 + 3;
          }
          else {
            local_220[3] = local_240;
            pcVar2 = local_220 + 4;
          }
        }
      }
    }
    *pcVar2 = '\0';
    if (local_220[0] != '\0') {
      av_dict_set(param_1 + 0x474,"date_v1",local_220,0x10);
    }
    pcVar2 = &local_240;
    pcVar4 = local_220;
    do {
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar4;
      if ((*pcVar2 == '\0') || (0x1fe < (uint)((int)pcVar4 - (int)local_220))) break;
      pcVar3 = pcVar4 + 1;
      *pcVar4 = *pcVar2;
      pcVar4 = pcVar3;
    } while (pcVar3 != local_220 + 0x1e);
    *pcVar3 = '\0';
    if (local_220[0] != '\0') {
      av_dict_set(param_1 + 0x474,"comment_v1",local_220,0x10);
    }
    if ((local_223 == '\0') && (local_222 != '\0')) {
      av_dict_set_int(param_1 + 0x474,"track_v1",local_222,0,0);
    }
    if (local_221 < 0x94) {
      av_dict_set(param_1 + 0x474,"genre_v1",(&PTR_s_Blues_000df280)[local_221],0);
    }
  }
  avio_seek(*(undefined4 *)(param_1 + 0x10),0,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0);
  return;
}
