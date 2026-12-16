// 功能：实现 avcodec_decode_subtitle2：中止执行流程或报告断言失败；调用 av_log、memcpy、av_packet_split_side_data、memset、iconv_open，使用字符串 "invalid packet: NULL data, size != 0 "，并访问全局量 LAB_00341ec0，根据条件分支处理。
// 名称：avcodec_decode_subtitle2
// 地址：0x341e38
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint avcodec_decode_subtitle2(int param_1,undefined4 *param_2,int *param_3,void *param_4)

{
  uint uVar1;
  iconv_t __cd;
  size_t sVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int *piVar14;
  bool bVar15;
  undefined8 uVar16;
  char *local_128;
  char *local_124;
  uint local_120;
  size_t local_11c;
  undefined4 local_118 [6];
  char *local_100;
  size_t local_fc;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined1 auStack_c8 [24];
  char *local_b0;
  uint local_ac;
  undefined4 local_78;
  undefined1 *puStack_74;
  char *local_60;
  size_t local_5c;

  if ((*(int *)((int)param_4 + 0x18) == 0) && (*(int *)((int)param_4 + 0x1c) != 0)) {
    av_log(param_1,0x10,"invalid packet: NULL data, size != 0\n");
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0xffffffea;
  }
  if (*(int *)(*(int *)(param_1 + 0xc) + 8) != 3) {
    av_log(param_1,0x10,"Invalid media type for subtitles\n");
    return 0xffffffea;
  }
  *param_3 = 0;
  *param_2 = 0;
  param_2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_2[4] = 0;
  param_2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar8 = *(int *)(param_1 + 0xc);
  param_2[6] = 0;
  param_2[7] = 0x80000000;
  if ((-1 < *(int *)(iVar8 + 0x10) << 0x1a) && (*(int *)((int)param_4 + 0x1c) == 0)) {
    return 0;
  }
  memcpy(auStack_c8,param_4,0x50);
  iVar8 = av_packet_split_side_data(auStack_c8);
  if (iVar8 != 0) {
    sVar2 = *(int *)((int)param_4 + 0x1c) - local_ac;
    if (0x1f < (int)sVar2) {
      sVar2 = 0x20;
    }
    memset(local_b0 + local_ac,0,sVar2);
  }
  memcpy(local_118,auStack_c8,0x50);
  if ((*(int *)(param_1 + 0x3bc) == 1) && (local_ac != 0)) {
    __cd = iconv_open("UTF-8",*(char **)(param_1 + 0x3b8));
    if (__cd == (iconv_t)0xffffffff) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","cd != (iconv_t)-1","libavcodec/utils.c",0xa44);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_120 = local_ac;
    local_128 = local_b0;
    if (local_ac < 0x1fffffdf) {
      uVar1 = av_new_packet(&local_78,local_ac << 2);
      if (-1 < (int)uVar1) {
        local_118[0] = local_78;
        local_100 = local_60;
        local_124 = local_60;
        local_fc = local_5c;
        local_11c = local_5c;
        sVar2 = iconv(__cd,&local_128,&local_120,&local_124,&local_11c);
        if ((((sVar2 != 0xffffffff) &&
             (sVar2 = iconv(__cd,(char **)0x0,(size_t *)0x0,&local_124,&local_11c),
             sVar2 != 0xffffffff)) && (local_11c < local_fc)) && (local_120 == 0)) {
          local_fc = local_fc - local_11c;
          memset(local_100 + local_fc,0,local_11c);
          iconv_close(__cd);
          goto LAB_00341ec0;
        }
        piVar14 = __errno_location();
        if (*piVar14 < 1) {
          uVar1 = 0xffffffff;
        }
        else {
          uVar1 = -*piVar14;
        }
        av_log(param_1,0x10,"Unable to recode subtitle event \"%s\" from %s to UTF-8\n",local_b0,
               *(undefined4 *)(param_1 + 0x3b8));
        av_free_packet(&local_78);
      }
      iconv_close(__cd);
    }
    else {
      uVar1 = 0xfffffff4;
      av_log(param_1,0x10,"Subtitles packet is too big for recoding\n");
      iconv_close(__cd);
    }
    *param_3 = 0;
    if (iVar8 == 0) {
      return uVar1;
    }
  }
  else {
LAB_00341ec0:
    iVar9 = *(int *)(param_1 + 0x38c);
    *(undefined4 **)(*(int *)(param_1 + 0x40) + 0x20) = local_118;
    if (iVar9 != 0) {
      if (*(int *)((int)param_4 + 0xc) != -0x80000000 || *(int *)((int)param_4 + 8) != 0) {
        local_78 = 1;
        puStack_74 = &LAB_000f4240;
        uVar16 = av_rescale_q(*(int *)((int)param_4 + 8),*(int *)((int)param_4 + 0xc),
                              *(undefined4 *)(param_1 + 0x388),*(undefined4 *)(param_1 + 0x38c),1,
                              &LAB_000f4240);
        *(undefined8 *)(param_2 + 6) = uVar16;
      }
    }
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x58))(param_1,param_2,param_3,local_118);
    iVar9 = param_2[3];
    if (iVar9 != 0) {
      if (((param_2[2] == 0) && (iVar11 = *(int *)((int)param_4 + 0x30), iVar11 != 0)) &&
         (*(int *)(param_1 + 0x388) != 0)) {
        local_78 = 1;
        puStack_74 = (undefined1 *)0x3e8;
        uVar5 = av_rescale_q(iVar11,iVar11 >> 0x1f,*(undefined4 *)(param_1 + 0x388),
                             *(undefined4 *)(param_1 + 0x38c),1,1000);
        param_2[2] = uVar5;
      }
      iVar11 = 0;
      piVar14 = (int *)(param_2[4] + -4);
      do {
        piVar14 = piVar14 + 1;
        pbVar12 = *(byte **)(*piVar14 + 0x5c);
        if (*(byte **)(*piVar14 + 0x5c) != (byte *)0x0) {
          while( true ) {
            uVar10 = (uint)*pbVar12;
            if (uVar10 == 0) break;
            uVar7 = *pbVar12 >> 1 & 0x40;
            pbVar3 = pbVar12 + 1;
            if ((uVar10 & 0xc0) == 0x80 || 0xfd < uVar10) {
LAB_003420ca:
              av_log(param_1,0x10,
                     "Invalid UTF-8 in decoded subtitles text; maybe missing -sub_charenc option\n")
              ;
              avsubtitle_free(param_2);
              return 0xbebbb1b7;
            }
            pbVar4 = pbVar3;
            if ((uVar10 & uVar7) != 0) {
              while( true ) {
                pbVar3 = pbVar4 + 1;
                if (*pbVar4 - 0x80 >> 6 != 0) goto LAB_003420ca;
                uVar10 = (*pbVar4 - 0x80) + uVar10 * 0x40;
                if ((uVar10 & uVar7 << 5) == 0) break;
                pbVar4 = pbVar3;
                uVar7 = uVar7 << 5;
              }
              iVar13 = (int)pbVar3 - (int)pbVar12;
              uVar10 = uVar10 & uVar7 * 0x40 - 1;
              bVar6 = false;
              if (iVar13 != 1) {
                if (iVar13 == 2) {
                  bVar6 = uVar10 < 0x80;
                }
                else if (uVar10 < (uint)(1 << (iVar13 * 5 - 4U & 0xff))) {
                  bVar6 = true;
                }
                else {
                  bVar6 = false;
                }
              }
              bVar15 = 0xfffd < uVar10;
              if (uVar10 != 0xfffe) {
                bVar15 = 0x10ffff < uVar10;
              }
              if ((bVar15 || bVar6) || (uVar10 - 0xd800 < 0x800)) goto LAB_003420ca;
            }
            pbVar12 = pbVar3;
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 != iVar9);
    }
    if (local_b0 != local_100) {
      local_f0 = 0;
      uStack_ec = 0;
      av_free_packet(local_118);
    }
    iVar9 = *(int *)(*(int *)(param_1 + 0x390) + 0x10);
    if (iVar9 << 0xf < 0) {
      *(undefined2 *)param_2 = 0;
    }
    else if (iVar9 << 0xe < 0) {
      *(undefined2 *)param_2 = 1;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x20) = 0;
    if (iVar8 == 0) goto LAB_00341f5c;
  }
  av_packet_free_side_data(auStack_c8);
  if (local_ac == uVar1) {
    uVar1 = *(uint *)((int)param_4 + 0x1c);
  }
LAB_00341f5c:
  if (*param_3 != 0) {
    *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 1;
  }
  return uVar1;
}
