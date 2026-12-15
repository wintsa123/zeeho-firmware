// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_alloc、memcpy、avcodec_is_open、avcodec_find_decoder、av_dict_set，使用字符串 "threads"，并访问全局量 LAB_0009cc0e，根据条件分支处理。
// 名称：FUN_0009cbd0
// 地址：0x9cbd0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0009cbd0(int param_1,int param_2,void *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int local_98;
  int local_94;
  int local_90 [8];
  undefined1 auStack_70 [24];
  int local_58;
  int local_54;

  local_98 = 1;
  iVar1 = av_frame_alloc();
  local_94 = iVar1;
  memcpy(auStack_70,param_3,0x50);
  if (iVar1 == 0) {
    return -0xc;
  }
  iVar1 = avcodec_is_open(*(undefined4 *)(param_2 + 8));
  iVar2 = *(int *)(param_2 + 0xc4);
  if (iVar1 == 0) {
    iVar4 = *(int *)(iVar2 + 0x38);
    iVar5 = 0;
    if (0 < iVar4) goto joined_r0x0009cc76;
    iVar5 = *(int *)(param_2 + 8);
    if (*(int *)(iVar5 + 0x30) != 0 && *(int *)(iVar5 + 0x30) + iVar4 == 0) goto LAB_0009cc0e;
    iVar2 = *(int *)(iVar5 + 0xc);
    local_90[0] = iVar1;
    if (iVar2 == 0) {
      iVar1 = *(int *)(iVar5 + 8);
      if (iVar1 == 1) {
        iVar2 = *(int *)(param_1 + 0x53c);
joined_r0x0009cf24:
        if (iVar2 != 0) goto LAB_0009ccf0;
      }
      else {
        if (iVar1 == 3) {
          iVar2 = *(int *)(param_1 + 0x540);
          goto joined_r0x0009cf24;
        }
        if (iVar1 == 0) {
          iVar2 = *(int *)(param_1 + 0x538);
          goto joined_r0x0009cf24;
        }
      }
      iVar2 = avcodec_find_decoder();
      if (iVar2 == 0) {
        iVar5 = -1;
        *(int *)(*(int *)(param_2 + 0xc4) + 0x38) = -*(int *)(*(int *)(param_2 + 8) + 0x30);
        goto LAB_0009cd5c;
      }
    }
LAB_0009ccf0:
    if (param_4 == 0) {
      av_dict_set(local_90,"threads","1",0);
      if (*(int *)(param_1 + 0x4ec) == 0) {
        iVar5 = avcodec_open2(*(undefined4 *)(param_2 + 8),iVar2,local_90);
      }
      else {
        av_dict_set(local_90,"codec_whitelist",*(int *)(param_1 + 0x4ec),0);
        iVar5 = avcodec_open2(*(undefined4 *)(param_2 + 8),iVar2,local_90);
      }
      av_dict_free(local_90);
    }
    else {
      av_dict_set(param_4,"threads","1",0);
      if (*(int *)(param_1 + 0x4ec) != 0) {
        av_dict_set(param_4,"codec_whitelist",*(int *)(param_1 + 0x4ec),0);
      }
      iVar5 = avcodec_open2(*(undefined4 *)(param_2 + 8),iVar2,param_4);
    }
    if (iVar5 < 0) {
      *(int *)(*(int *)(param_2 + 0xc4) + 0x38) = -*(int *)(*(int *)(param_2 + 8) + 0x30);
      goto LAB_0009cd5c;
    }
    *(undefined4 *)(*(int *)(param_2 + 0xc4) + 0x38) = 1;
joined_r0x0009cc76:
    while( true ) {
      if (local_54 < 1) {
        if (local_58 != 0) goto LAB_0009cd5c;
        if (local_98 == 0) goto LAB_0009cd58;
      }
      if (iVar5 < 0) break;
      iVar1 = *(int *)(param_2 + 8);
      pcVar3 = *(char **)(iVar1 + 0x30);
      if (pcVar3 == (char *)0x0) {
        iVar2 = *(int *)(iVar1 + 8);
        if (iVar2 == 2) goto LAB_0009cc3c;
LAB_0009cc52:
        local_98 = 0;
        if (iVar2 == 1) {
LAB_0009cdac:
          local_98 = 0;
          iVar5 = avcodec_decode_audio4(iVar1,local_94,&local_98,auStack_70);
          goto LAB_0009cc6e;
        }
        if (iVar2 == 3) {
LAB_0009cc5e:
          local_98 = 0;
          avcodec_decode_subtitle2(iVar1,local_90,&local_98,auStack_70);
          iVar5 = local_54;
          goto LAB_0009cc6e;
        }
        if (iVar2 == 0) goto LAB_0009cdda;
        goto LAB_0009cd3e;
      }
      iVar2 = *(int *)(iVar1 + 8);
      if (iVar2 == 1) {
        if (*(int *)(iVar1 + 0x1a8) == 0) {
          bVar6 = "BC_2.28" < pcVar3;
          if (pcVar3 != "C_2.28") {
            bVar6 = pcVar3 != "";
          }
          if (bVar6 && (pcVar3 != "C_2.28" && pcVar3 != "LIBAVCODEC_56")) goto LAB_0009cd7c;
        }
        else {
LAB_0009cd7c:
          iVar2 = *(int *)(*(int *)(param_2 + 0xc4) + 0x38);
          if (((((iVar2 < 0) || (*(int *)(iVar1 + 0x1a4) != -1)) && (*(int *)(iVar1 + 0x19c) != 0))
              && (*(int *)(iVar1 + 0x1a0) != 0)) &&
             ((iVar2 < 0 || (*(int *)(param_2 + 0x1e0) != 0 || pcVar3 != "AVCODEC_56")))) {
LAB_0009ce0c:
            if (pcVar3 == (char *)0x1c) {
              iVar2 = *(int *)(iVar1 + 0xb0);
              goto joined_r0x0009ccaa;
            }
            goto LAB_0009cc3c;
          }
        }
        goto LAB_0009cdac;
      }
      if (iVar2 == 3) {
        if (pcVar3 != (char *)((int)&__DT_REL[0x35b].r_offset + 2)) goto LAB_0009cc98;
        if (*(int *)(iVar1 + 0x78) != 0) goto LAB_0009cc3c;
        goto LAB_0009cc5e;
      }
      if (iVar2 != 0) {
LAB_0009cc98:
        if ((pcVar3 != (char *)0x1c) || (*(int *)(param_2 + 0xc4) == 0)) goto LAB_0009cc3c;
        iVar2 = *(int *)(iVar1 + 0xb0);
joined_r0x0009ccaa:
        if (iVar2 == 0) {
LAB_0009ccae:
          if (6 < *(int *)(param_2 + 0x1e0)) {
LAB_0009cc3c:
            if ((*(int *)(param_2 + 0xf0) != 0) ||
               (-1 < *(int *)(*(int *)(iVar1 + 0xc) + 0x10) << 0x15)) break;
          }
        }
        else {
          iVar2 = avpriv_h264_has_num_reorder_frames();
          iVar1 = *(int *)(param_2 + 8);
          iVar4 = *(int *)(iVar1 + 0xb0);
          if (iVar2 == iVar4) goto LAB_0009cc3c;
          if (iVar4 < 3) goto LAB_0009ccae;
          if (iVar4 == 3) {
            if (0x11 < *(int *)(param_2 + 0x1e0)) goto LAB_0009cc3c;
          }
          else if (0x13 < *(int *)(param_2 + 0x1e0)) goto LAB_0009cc3c;
        }
        iVar2 = *(int *)(iVar1 + 8);
        goto LAB_0009cc52;
      }
      if ((*(int *)(iVar1 + 0x78) != 0) &&
         ((*(int *)(*(int *)(param_2 + 0xc4) + 0x38) < 0 || (*(int *)(iVar1 + 0x8c) != -1)))) {
        if ((char *)0x1 < pcVar3 + -0x45) goto LAB_0009ce0c;
        if ((*(int *)(param_2 + 0x50) != 0) || (*(int *)(iVar1 + 0xe0) != 0)) goto LAB_0009cc3c;
        if (*(int *)(param_2 + 0xf0) == 0) goto LAB_0009cdda;
        break;
      }
LAB_0009cdda:
      local_98 = 0;
      iVar5 = avcodec_decode_video2(iVar1,local_94,&local_98,auStack_70);
LAB_0009cc6e:
      if (-1 < iVar5) {
        if (local_98 != 0) {
          *(int *)(param_2 + 0x1e0) = *(int *)(param_2 + 0x1e0) + 1;
        }
LAB_0009cd3e:
        local_54 = local_54 - iVar5;
        local_58 = local_58 + iVar5;
        iVar5 = local_98;
      }
    }
    if ((local_58 != 0) || (local_98 != 0)) goto LAB_0009cd5c;
  }
  else {
    iVar4 = *(int *)(iVar2 + 0x38);
LAB_0009cc0e:
    if (iVar4 == 0) {
      *(undefined4 *)(iVar2 + 0x38) = 1;
      iVar5 = 0;
      goto joined_r0x0009cc76;
    }
    if (-1 < iVar4) {
      iVar5 = 0;
      goto joined_r0x0009cc76;
    }
  }
LAB_0009cd58:
  iVar5 = -1;
LAB_0009cd5c:
  av_frame_free(&local_94);
  return iVar5;
}
