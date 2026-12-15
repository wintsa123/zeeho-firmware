// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、av_log、avio_skip、FUN_0007c668、avio_seek，使用字符串 "format buffer size underflow "，并访问全局量 DAT_000cc7e4，根据条件分支处理。
// 名称：FUN_000a8a28
// 地址：0xa8a28
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_000a8a28(int param_1,int param_2,undefined4 param_3,int *param_4,int *param_5,
                undefined1 *param_6,uint param_7,int param_8)

{
  short sVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  short *psVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;

  uVar7 = **(undefined4 **)(param_1 + 0xc);
  iVar2 = memcmp(param_5,&DAT_000cc7e4,0x10);
  if ((iVar2 == 0) && (iVar2 = memcmp(param_6,&DAT_000cc7d4,0x10), iVar2 == 0)) {
    if (param_8 == 0 && param_7 < 0x20) {
      av_log(param_1,0x18,"format buffer size underflow\n");
      avio_skip(uVar7,extraout_r1_00,param_7,param_8);
      return 0;
    }
    iVar2 = param_8 + -1 + (uint)(0x1f < param_7);
    avio_skip(uVar7,param_7,param_7 - 0x20,iVar2);
    FUN_0007c668(uVar7,auStack_48);
    FUN_0007c668(uVar7,&local_38);
    avio_seek(uVar7,1,-param_7,-param_8 - (uint)(param_7 != 0),1);
    uVar8 = FUN_000a8a28(param_1,param_2,param_3,param_4,auStack_48,&local_38,param_7 - 0x20,iVar2);
    avio_skip(uVar7,(int)((ulonglong)uVar8 >> 0x20),0x20,0);
    return (int)uVar8;
  }
  iVar2 = memcmp(param_4,&DAT_000cc8f8,0x10);
  if (iVar2 == 0) {
    if (param_2 == 0) {
      iVar2 = av_mallocz(4);
      if (iVar2 == 0) {
        return 0;
      }
      param_2 = avformat_new_stream(param_1,0);
      if (param_2 == 0) goto LAB_000a9942;
      *(int *)(param_2 + 0xc) = iVar2;
      *(undefined4 *)(param_2 + 4) = param_3;
      iVar2 = *(int *)(param_2 + 8);
    }
    else {
      iVar2 = *(int *)(param_2 + 8);
      if (*(int *)(iVar2 + 0x60) != 0) {
        av_freep(iVar2 + 0x60);
        iVar2 = *(int *)(param_2 + 8);
        *(undefined4 *)(iVar2 + 100) = 0;
      }
    }
    *(undefined4 *)(iVar2 + 8) = 1;
    *(undefined4 *)(param_2 + 0xf4) = 1;
    avpriv_set_pts_info(param_2,0x40,1,10000000);
    iVar2 = memcmp(param_6,&DAT_000cc7c4,0x10);
    if (iVar2 == 0) {
      iVar2 = FUN_0007c720(uVar7,*(undefined4 *)(param_2 + 8),param_7);
      if (iVar2 < 0) {
        return 0;
      }
    }
    else {
      iVar2 = memcmp(param_6,&DAT_000cc8d8,0x10);
      if (iVar2 != 0) {
        av_log(param_1,0x18,
               "unknown formattype:%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x {%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x}\n"
               ,*param_6,param_6[1],param_6[2],param_6[3],param_6[4],param_6[5],param_6[6],
               param_6[7],param_6[8],param_6[9],param_6[10],param_6[0xb],param_6[0xc],param_6[0xd],
               param_6[0xe],param_6[0xf],param_6[3],param_6[2],param_6[1],*param_6,param_6[5],
               param_6[4],param_6[7],param_6[6],param_6[8],param_6[9],param_6[10],param_6[0xb],
               param_6[0xc],param_6[0xd],param_6[0xe],param_6[0xf]);
      }
      avio_skip(uVar7);
    }
    local_38 = 0x100000;
    local_34 = 0xaa000080;
    local_30 = 0x719b3800;
    if (((param_5[1] == 0x100000) && (param_5[2] == -0x55ffff80)) && (param_5[3] == 0x719b3800)) {
      iVar2 = *(int *)(param_2 + 8);
      uVar7 = FUN_0007c6b8(*param_5,*(undefined4 *)(iVar2 + 0x318));
      *(undefined4 *)(iVar2 + 0x30) = uVar7;
    }
    else if (((*param_5 == -0x1bc9147f) && (param_5[1] == 0x11ce524f)) &&
            ((param_5[2] == 0x2000539f && (param_5[3] == 0x70a70baf)))) {
      iVar2 = *(int *)(param_2 + 8);
      psVar3 = *(short **)(iVar2 + 0x60);
      if ((psVar3 == (short *)0x0) || (*(int *)(iVar2 + 100) < 0x16)) {
        av_log(param_1,0x18,"MPEG1WAVEFORMATEX underflow\n");
      }
      else {
        sVar1 = *psVar3;
        if (sVar1 == 2) {
          *(char **)(iVar2 + 0x30) = "";
        }
        else if (sVar1 == 4) {
          *(char **)(iVar2 + 0x30) = "LIBAVCODEC_56";
        }
        else if (sVar1 == 1) {
          *(char **)(iVar2 + 0x30) = "C_2.28";
        }
        *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(psVar3 + 1);
        uVar4 = (uint)(ushort)psVar3[3];
        if (uVar4 != 4) {
          if (4 < uVar4) {
            if (uVar4 == 8) {
              *(undefined4 *)(iVar2 + 0x1a0) = 1;
              *(undefined4 *)(iVar2 + 0x1c0) = 4;
              *(undefined4 *)(iVar2 + 0x1c4) = 0;
              return param_2;
            }
            return param_2;
          }
          if (1 < uVar4 - 1) {
            return param_2;
          }
        }
        *(undefined4 *)(iVar2 + 0x1a0) = 2;
        *(undefined4 *)(iVar2 + 0x1c0) = 3;
        *(undefined4 *)(iVar2 + 0x1c4) = 0;
      }
    }
    else {
      iVar5 = *(int *)(param_2 + 8);
      uVar7 = FUN_0007c690(&DAT_000c31a4,param_5);
      iVar2 = *(int *)(param_2 + 8);
      *(undefined4 *)(iVar5 + 0x30) = uVar7;
      if (*(int *)(iVar2 + 0x30) == 0) {
        av_log(param_1,0x18,
               "unknown subtype:%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x {%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x}\n"
               ,(char)*param_5,*(undefined1 *)((int)param_5 + 1),*(undefined1 *)((int)param_5 + 2),
               *(undefined1 *)((int)param_5 + 3),(char)param_5[1],*(undefined1 *)((int)param_5 + 5),
               *(undefined1 *)((int)param_5 + 6),*(undefined1 *)((int)param_5 + 7),(char)param_5[2],
               *(undefined1 *)((int)param_5 + 9),*(undefined1 *)((int)param_5 + 10),
               *(undefined1 *)((int)param_5 + 0xb),(char)param_5[3],
               *(undefined1 *)((int)param_5 + 0xd),*(undefined1 *)((int)param_5 + 0xe),
               *(undefined1 *)((int)param_5 + 0xf),*(undefined1 *)((int)param_5 + 3),
               *(undefined1 *)((int)param_5 + 2),*(undefined1 *)((int)param_5 + 1),(char)*param_5,
               *(undefined1 *)((int)param_5 + 5),(char)param_5[1],*(undefined1 *)((int)param_5 + 7),
               *(undefined1 *)((int)param_5 + 6),(char)param_5[2],*(undefined1 *)((int)param_5 + 9),
               *(undefined1 *)((int)param_5 + 10),*(undefined1 *)((int)param_5 + 0xb),
               (char)param_5[3],*(undefined1 *)((int)param_5 + 0xd),
               *(undefined1 *)((int)param_5 + 0xe),*(undefined1 *)((int)param_5 + 0xf));
      }
    }
    return param_2;
  }
  iVar2 = memcmp(param_4,&DAT_000cc8e8,0x10);
  if (iVar2 == 0) {
    if (param_2 == 0) {
      iVar2 = av_mallocz(4);
      if (iVar2 == 0) {
        return 0;
      }
      param_2 = avformat_new_stream(param_1,0);
      if (param_2 == 0) {
        av_free(iVar2);
        return 0;
      }
      *(int *)(param_2 + 0xc) = iVar2;
      *(undefined4 *)(param_2 + 4) = param_3;
      iVar2 = *(int *)(param_2 + 8);
    }
    else {
      iVar2 = *(int *)(param_2 + 8);
      if (*(int *)(iVar2 + 0x60) != 0) {
        av_freep(iVar2 + 0x60);
        iVar2 = *(int *)(param_2 + 8);
        *(undefined4 *)(iVar2 + 100) = 0;
      }
    }
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xf4) = 1;
    avpriv_set_pts_info(param_2,0x40,1,10000000);
    iVar2 = memcmp(param_6,&DAT_000cc7a4,0x10);
    if ((iVar2 == 0) || (iVar2 = memcmp(param_6,&DAT_000cc7b4,0x10), iVar2 == 0)) {
      uVar6 = **(undefined4 **)(param_1 + 0xc);
      avio_skip(uVar6,*(undefined4 **)(param_1 + 0xc),0x48,0);
      uVar6 = FUN_0007c9f8(uVar6,param_2,0);
      *(undefined4 *)(*(int *)(param_2 + 8) + 0x34) = uVar6;
    }
    else {
      iVar2 = memcmp(param_6,&DAT_000cc8d8,0x10);
      if (iVar2 != 0) {
        av_log(param_1,0x18,
               "unknown formattype:%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x {%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x}\n"
               ,*param_6,param_6[1],param_6[2],param_6[3],param_6[4],param_6[5],param_6[6],
               param_6[7],param_6[8],param_6[9],param_6[10],param_6[0xb],param_6[0xc],param_6[0xd],
               param_6[0xe],param_6[0xf],param_6[3],param_6[2],param_6[1],*param_6,param_6[5],
               param_6[4],param_6[7],param_6[6],param_6[8],param_6[9],param_6[10],param_6[0xb],
               param_6[0xc],param_6[0xd],param_6[0xe],param_6[0xf]);
      }
    }
    avio_skip(uVar7);
    local_38 = 0x100000;
    local_34 = 0xaa000080;
    local_30 = 0x719b3800;
    if (((param_5[1] == 0x100000) && (param_5[2] == -0x55ffff80)) && (param_5[3] == 0x719b3800)) {
      iVar2 = *(int *)(param_2 + 8);
      uVar7 = FUN_0009f228(&DAT_000c3408,*param_5);
      *(undefined4 *)(iVar2 + 0x30) = uVar7;
    }
    else {
      iVar2 = *(int *)(param_2 + 8);
      uVar7 = FUN_0007c690(&DAT_000cc77c,param_5);
      *(undefined4 *)(iVar2 + 0x30) = uVar7;
    }
    if (*(int *)(*(int *)(param_2 + 8) + 0x30) == 0) {
      av_log(param_1,0x18,
             "unknown subtype:%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x {%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x}\n"
             ,(char)*param_5,*(undefined1 *)((int)param_5 + 1),*(undefined1 *)((int)param_5 + 2),
             *(undefined1 *)((int)param_5 + 3),(char)param_5[1],*(undefined1 *)((int)param_5 + 5),
             *(undefined1 *)((int)param_5 + 6),*(undefined1 *)((int)param_5 + 7),(char)param_5[2],
             *(undefined1 *)((int)param_5 + 9),*(undefined1 *)((int)param_5 + 10),
             *(undefined1 *)((int)param_5 + 0xb),(char)param_5[3],
             *(undefined1 *)((int)param_5 + 0xd),*(undefined1 *)((int)param_5 + 0xe),
             *(undefined1 *)((int)param_5 + 0xf),*(undefined1 *)((int)param_5 + 3),
             *(undefined1 *)((int)param_5 + 2),*(undefined1 *)((int)param_5 + 1),(char)*param_5,
             *(undefined1 *)((int)param_5 + 5),(char)param_5[1],*(undefined1 *)((int)param_5 + 7),
             *(undefined1 *)((int)param_5 + 6),(char)param_5[2],*(undefined1 *)((int)param_5 + 9),
             *(undefined1 *)((int)param_5 + 10),*(undefined1 *)((int)param_5 + 0xb),(char)param_5[3]
             ,*(undefined1 *)((int)param_5 + 0xd),*(undefined1 *)((int)param_5 + 0xe),
             *(undefined1 *)((int)param_5 + 0xf));
      return param_2;
    }
    return param_2;
  }
  iVar2 = *param_4;
  if (((((iVar2 == -0x1f927fe0) && (param_4[1] == 0x11cfdb46)) &&
       ((param_4[2] == -0x7fff2e4c && ((param_4[3] == -0x154493a1 && (*param_5 == 0x34ffcbc3))))))
      && (param_5[1] == 0x4171d5b3)) && ((param_5[2] == -0x392bfd70 && (param_5[3] == 0x7f690103))))
  {
    if (param_2 == 0) {
      iVar2 = av_mallocz(4);
      if (iVar2 == 0) {
        return 0;
      }
      param_2 = avformat_new_stream(param_1,0);
      if (param_2 == 0) goto LAB_000a9942;
      *(int *)(param_2 + 0xc) = iVar2;
      *(undefined4 *)(param_2 + 4) = param_3;
      iVar2 = *(int *)(param_2 + 8);
    }
    else {
      iVar2 = *(int *)(param_2 + 8);
      if (*(int *)(iVar2 + 0x60) != 0) {
        av_freep(iVar2 + 0x60);
        iVar2 = *(int *)(param_2 + 8);
        *(undefined4 *)(iVar2 + 100) = 0;
      }
    }
    *(undefined4 *)(iVar2 + 8) = 3;
    *(undefined4 *)(param_2 + 0xf4) = 1;
    avpriv_set_pts_info(param_2,0x40,1,10000000);
    iVar2 = memcmp(param_6,&DAT_000cc8d8,0x10);
    if (iVar2 != 0) {
      av_log(param_1,0x18,
             "unknown formattype:%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x {%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x}\n"
             ,*param_6,param_6[1],param_6[2],param_6[3],param_6[4],param_6[5],param_6[6],param_6[7],
             param_6[8],param_6[9],param_6[10],param_6[0xb],param_6[0xc],param_6[0xd],param_6[0xe],
             param_6[0xf],param_6[3],param_6[2],param_6[1],*param_6,param_6[5],param_6[4],param_6[7]
             ,param_6[6],param_6[8],param_6[9],param_6[10],param_6[0xb],param_6[0xc],param_6[0xd],
             param_6[0xe],param_6[0xf]);
    }
    avio_skip(uVar7);
    *(undefined4 *)(*(int *)(param_2 + 8) + 0x30) = 0x17001;
    return param_2;
  }
  if (((((iVar2 != -0x47747577) || (param_4[1] != 0x4c80b049)) || (param_4[2] != -0x67a73053)) ||
      (param_4[3] != -0x3edda168)) ||
     ((((*param_5 != -0x8d5891d || (param_5[1] != 0x11d0eb0a)) ||
       ((param_5[2] != 0xe4ac || (param_5[3] != -0x45e93340)))) &&
      (((*param_5 != -0xad52256 || (param_5[1] != 0x43f536f0)) ||
       ((param_5[2] != -0x7992156b || (param_5[3] != 0x2a268464)))))))) {
    if ((((iVar2 != 0x455f176c) || (param_4[1] != 0x47ce4b06)) ||
        ((param_4[2] != -0x51731066 || ((param_4[3] != -0x4a08c209 || (*param_5 != 0x4a9f8579))))))
       || ((param_5[1] != 0x43926bf8 || ((param_5[2] != -0x222d9276 || (param_5[3] != 0x6178fa09))))
          )) {
      av_log(param_1,0x18,
             "unknown media type, mediatype:%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x {%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x}, subtype:%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x {%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x}, formattype:%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x {%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x}\n"
             ,(char)*param_4,*(undefined1 *)((int)param_4 + 1),*(undefined1 *)((int)param_4 + 2),
             *(undefined1 *)((int)param_4 + 3),(char)param_4[1],*(undefined1 *)((int)param_4 + 5),
             *(undefined1 *)((int)param_4 + 6),*(undefined1 *)((int)param_4 + 7),(char)param_4[2],
             *(undefined1 *)((int)param_4 + 9),*(undefined1 *)((int)param_4 + 10),
             *(undefined1 *)((int)param_4 + 0xb),(char)param_4[3],
             *(undefined1 *)((int)param_4 + 0xd),*(undefined1 *)((int)param_4 + 0xe),
             *(undefined1 *)((int)param_4 + 0xf),*(undefined1 *)((int)param_4 + 3),
             *(undefined1 *)((int)param_4 + 2),*(undefined1 *)((int)param_4 + 1),(char)*param_4,
             *(undefined1 *)((int)param_4 + 5),(char)param_4[1],*(undefined1 *)((int)param_4 + 7),
             *(undefined1 *)((int)param_4 + 6),(char)param_4[2],*(undefined1 *)((int)param_4 + 9),
             *(undefined1 *)((int)param_4 + 10),*(undefined1 *)((int)param_4 + 0xb),(char)param_4[3]
             ,*(undefined1 *)((int)param_4 + 0xd),*(undefined1 *)((int)param_4 + 0xe),
             *(undefined1 *)((int)param_4 + 0xf),(char)*param_5,*(undefined1 *)((int)param_5 + 1),
             *(undefined1 *)((int)param_5 + 2),*(undefined1 *)((int)param_5 + 3),(char)param_5[1],
             *(undefined1 *)((int)param_5 + 5),*(undefined1 *)((int)param_5 + 6),
             *(undefined1 *)((int)param_5 + 7),(char)param_5[2],*(undefined1 *)((int)param_5 + 9),
             *(undefined1 *)((int)param_5 + 10),*(undefined1 *)((int)param_5 + 0xb),(char)param_5[3]
             ,*(undefined1 *)((int)param_5 + 0xd),*(undefined1 *)((int)param_5 + 0xe),
             *(undefined1 *)((int)param_5 + 0xf),*(undefined1 *)((int)param_5 + 3),
             *(undefined1 *)((int)param_5 + 2),*(undefined1 *)((int)param_5 + 1),(char)*param_5,
             *(undefined1 *)((int)param_5 + 5),(char)param_5[1],*(undefined1 *)((int)param_5 + 7),
             *(undefined1 *)((int)param_5 + 6),(char)param_5[2],*(undefined1 *)((int)param_5 + 9),
             *(undefined1 *)((int)param_5 + 10),*(undefined1 *)((int)param_5 + 0xb),(char)param_5[3]
             ,*(undefined1 *)((int)param_5 + 0xd),*(undefined1 *)((int)param_5 + 0xe),
             *(undefined1 *)((int)param_5 + 0xf),*param_6,param_6[1],param_6[2],param_6[3],
             param_6[4],param_6[5],param_6[6],param_6[7],param_6[8],param_6[9],param_6[10],
             param_6[0xb],param_6[0xc],param_6[0xd],param_6[0xe],param_6[0xf],param_6[3],param_6[2],
             param_6[1],*param_6,param_6[5],param_6[4],param_6[7],param_6[6],param_6[8],param_6[9],
             param_6[10],param_6[0xb],param_6[0xc],param_6[0xd],param_6[0xe],param_6[0xf]);
      avio_skip(uVar7,extraout_r1,param_7,param_8);
      return 0;
    }
    iVar2 = memcmp(param_6,&DAT_000cc8d8,0x10);
    if (iVar2 != 0) {
      av_log(param_1,0x18,
             "unknown formattype:%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x {%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x}\n"
             ,*param_6,param_6[1],param_6[2],param_6[3],param_6[4],param_6[5],param_6[6],param_6[7],
             param_6[8],param_6[9],param_6[10],param_6[0xb],param_6[0xc],param_6[0xd],param_6[0xe],
             param_6[0xf],param_6[3],param_6[2],param_6[1],*param_6,param_6[5],param_6[4],param_6[7]
             ,param_6[6],param_6[8],param_6[9],param_6[10],param_6[0xb],param_6[0xc],param_6[0xd],
             param_6[0xe],param_6[0xf]);
    }
    avio_skip(uVar7);
    return 0;
  }
  if (param_2 == 0) {
    iVar2 = av_mallocz(4);
    if (iVar2 == 0) {
      return 0;
    }
    param_2 = avformat_new_stream(param_1,0);
    if (param_2 == 0) {
LAB_000a9942:
      av_free(iVar2);
      return 0;
    }
    *(int *)(param_2 + 0xc) = iVar2;
    *(undefined4 *)(param_2 + 4) = param_3;
    iVar2 = *(int *)(param_2 + 8);
  }
  else {
    iVar2 = *(int *)(param_2 + 8);
    if (*(int *)(iVar2 + 0x60) != 0) {
      av_freep(iVar2 + 0x60);
      iVar2 = *(int *)(param_2 + 8);
      *(undefined4 *)(iVar2 + 100) = 0;
    }
  }
  *(undefined4 *)(iVar2 + 8) = 3;
  *(undefined4 *)(param_2 + 0xf4) = 1;
  avpriv_set_pts_info(param_2,0x40,1,10000000);
  iVar2 = memcmp(param_6,&DAT_000cc8d8,0x10);
  if (iVar2 != 0) {
    av_log(param_1,0x18,
           "unknown formattype:%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x {%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x}\n"
           ,*param_6,param_6[1],param_6[2],param_6[3],param_6[4],param_6[5],param_6[6],param_6[7],
           param_6[8],param_6[9],param_6[10],param_6[0xb],param_6[0xc],param_6[0xd],param_6[0xe],
           param_6[0xf],param_6[3],param_6[2],param_6[1],*param_6,param_6[5],param_6[4],param_6[7],
           param_6[6],param_6[8],param_6[9],param_6[10],param_6[0xb],param_6[0xc],param_6[0xd],
           param_6[0xe],param_6[0xf]);
  }
  avio_skip(uVar7);
  if ((((*param_5 == -0x8d5891d) && (param_5[1] == 0x11d0eb0a)) && (param_5[2] == 0xe4ac)) &&
     (param_5[3] == -0x45e93340)) {
    uVar7 = 0x17007;
  }
  else {
    uVar7 = 0x63363038;
  }
  *(undefined4 *)(*(int *)(param_2 + 8) + 0x30) = uVar7;
  return param_2;
}
