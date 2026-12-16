// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、FUN_003e7a88、FUN_003e7d00、av_fast_padded_malloc、av_log，使用字符串 "Not enough memory "，并访问全局量 DAT_0045dd88，根据条件分支处理。
// 名称：FUN_0032fe14
// 地址：0x32fe14
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0032fe14(int *param_1,int param_2,void *param_3,int param_4,byte *param_5,size_t param_6,
                int param_7,int param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  void *pvVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  void *__src;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  size_t __n;
  uint __n_00;
  byte *pbVar16;
  bool bVar17;
  bool bVar18;
  int local_98;
  int local_8c;
  int local_88;
  byte *local_60;
  size_t local_5c;
  undefined4 local_58;
  void *pvStack_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar12 = param_1[6];
  iVar8 = param_1[4];
  iVar4 = av_pix_fmt_desc_get(*(undefined4 *)(param_2 + 0x50));
  __n_00 = iVar12 * iVar8 + 7U >> 3;
  if ((*(byte *)(iVar4 + 7) & 0x30) == 0x10) {
    bVar18 = 2 < *(byte *)(iVar4 + 4);
  }
  else {
    bVar18 = false;
  }
  if (param_1[0x10c] != 0) {
    __n_00 = FUN_003e7a88(__n_00,param_1[7]);
  }
  if (0 < (int)param_6) {
    local_98 = param_4;
    if (bVar18) {
      iVar8 = param_1[0x10d];
      iVar4 = FUN_003e7d00(param_1[4] + -1,iVar8);
      iVar8 = param_1[6] * param_1[0x10e] * iVar8;
      uVar13 = iVar4 * iVar8 + iVar8 + 7U >> 3;
      av_fast_padded_malloc(param_1 + 0x121,param_1 + 0x122,uVar13);
      param_3 = (void *)param_1[0x121];
      if (param_3 == (void *)0x0) {
        av_log(*param_1,0x10,"Not enough memory\n");
        return -0xc;
      }
      iVar8 = param_1[0x10d];
      iVar4 = FUN_003e7d00(param_1[4] + -1,iVar8);
      __n_00 = param_1[0x10e] * (iVar4 * iVar8 + iVar8) + (iVar4 + 1) * 2;
      if ((int)uVar13 < (int)__n_00) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","width <= bytes_per_row","libavcodec/tiff.c",
               0x205);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (param_1[6] != 0x18) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","s->bpp == 24","libavcodec/tiff.c",0x206);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_98 = 0;
    }
    iVar4 = param_1[0x10a];
    if (iVar4 == 8 || iVar4 == 0x80b2) {
      iVar4 = param_8 * __n_00;
      pvVar5 = (void *)av_malloc(iVar4);
      if (pvVar5 == (void *)0x0) {
        return -0xc;
      }
      if (param_1[0x111] != 0) {
        av_fast_padded_malloc(param_1 + 0x11f,param_1 + 0x120,param_6);
        iVar8 = param_1[0x11f];
        if (iVar8 == 0) {
          av_free(pvVar5);
          return -0xc;
        }
        pbVar16 = param_5 + -1;
        while( true ) {
          pbVar9 = pbVar16 + 1;
          pbVar16[iVar8 + (1 - (int)param_5)] = (&DAT_0045dd88)[*pbVar9];
          if (param_5 + (param_6 - 1) == pbVar9) break;
          iVar8 = param_1[0x11f];
          pbVar16 = pbVar9;
        }
        param_5 = (byte *)param_1[0x11f];
      }
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_60 = param_5;
      local_5c = param_6;
      local_58 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      pvStack_54 = pvVar5;
      local_50 = iVar4;
      uStack_3c = uStack_44;
      uStack_34 = uStack_44;
      uStack_2c = uStack_44;
      iVar8 = inflateInit_(&local_60,"1.2.11",0x38);
      if (iVar8 == 0) {
        iVar8 = inflate(&local_60,2);
        inflateEnd(&local_60);
        if ((iVar8 == 1) || (iVar8 == 0)) {
          if (0 < param_8) {
            iVar8 = __n_00 - 1;
            iVar4 = 0;
            __src = pvVar5;
LAB_00330318:
            do {
              uVar13 = param_1[6];
              if ((uVar13 < 8) && (*(int *)(*param_1 + 0x8c) == 0xb)) {
                if (uVar13 == 2) {
                  if (-1 < iVar8) {
                    puVar6 = (undefined1 *)((int)param_3 + __n_00 * 4);
                    pbVar16 = (byte *)((int)__src + __n_00);
                    do {
                      bVar3 = pbVar16[-1];
                      uVar13 = (uint)bVar3;
                      pbVar9 = pbVar16 + (-2 - (int)__src);
                      puVar6[-1] = bVar3 & 3;
                      puVar6[-2] = (char)((uVar13 & 0xf) >> 2);
                      puVar6[-3] = (char)((uVar13 & 0x3f) >> 4);
                      puVar6 = puVar6 + -4;
                      *puVar6 = (char)((int)uVar13 >> 6);
                      pbVar16 = pbVar16 + -1;
                    } while (-1 < (int)pbVar9);
                  }
                }
                else if (uVar13 == 4) {
                  pbVar16 = (byte *)((int)__src + __n_00);
                  iVar12 = iVar8;
                  if (-1 < iVar8) {
                    do {
                      pbVar16 = pbVar16 + -1;
                      bVar3 = *pbVar16;
                      *(byte *)((int)param_3 + iVar12 * 2 + 1) = bVar3 & 0xf;
                      *(char *)((int)param_3 + iVar12 * 2) = (char)((int)(uint)bVar3 >> 4);
                      bVar17 = iVar12 != 0;
                      iVar12 = iVar12 + -1;
                    } while (bVar17);
                  }
                }
                else {
                  if (uVar13 != 1) goto LAB_0033032a;
                  if (-1 < iVar8) {
                    puVar6 = (undefined1 *)((int)param_3 + __n_00 * 8);
                    pbVar16 = (byte *)((int)__src + __n_00);
                    do {
                      bVar3 = pbVar16[-1];
                      uVar13 = (uint)bVar3;
                      pbVar9 = pbVar16 + (-2 - (int)__src);
                      puVar6[-1] = bVar3 & 1;
                      puVar6[-2] = (char)((uVar13 & 3) >> 1);
                      puVar6[-3] = (char)((uVar13 & 7) >> 2);
                      puVar6[-4] = (char)((uVar13 & 0xf) >> 3);
                      puVar6[-5] = (char)((uVar13 & 0x1f) >> 4);
                      puVar6[-6] = (char)((uVar13 & 0x3f) >> 5);
                      puVar6[-7] = (char)((uVar13 & 0x7f) >> 6);
                      puVar6 = puVar6 + -8;
                      *puVar6 = (char)((int)uVar13 >> 7);
                      pbVar16 = pbVar16 + -1;
                    } while (-1 < (int)pbVar9);
                  }
                }
              }
              else {
LAB_0033032a:
                memcpy(param_3,__src,__n_00);
              }
              __src = (void *)((int)__src + __n_00);
              if (!bVar18) {
                iVar4 = iVar4 + 1;
                param_3 = (void *)((int)param_3 + local_98);
                if (param_8 <= iVar4) break;
                goto LAB_00330318;
              }
              FUN_0032fbf8(param_1,param_2,param_3,param_7 + iVar4);
              iVar4 = iVar4 + param_1[0x10e];
              param_3 = (void *)((int)param_3 + local_98);
            } while (iVar4 < param_8);
          }
          av_free(pvVar5);
          return 0;
        }
        iVar12 = local_4c;
      }
      else {
        av_log(0,0x10,"Inflate init error: %d\n",iVar8);
        iVar12 = iVar4;
      }
      av_log(*param_1,0x10,"Uncompressing failed (%lu of %lu) with error %d\n",iVar12,iVar4,iVar8);
      av_free(pvVar5);
      return -0x4e4b4e55;
    }
    if (iVar4 == 0x886d) {
      av_log(*param_1,0x10,"LZMA support not enabled\n");
      return -0x26;
    }
    if (iVar4 == 5) {
      if (param_1[0x111] != 0) {
        av_fast_padded_malloc(param_1 + 0x11f,param_1 + 0x120,param_6);
        iVar4 = param_1[0x11f];
        if (iVar4 == 0) {
          return -0xc;
        }
        pbVar16 = param_5 + -1;
        while( true ) {
          pbVar9 = pbVar16 + 1;
          pbVar16[iVar4 + (1 - (int)param_5)] = (&DAT_0045dd88)[*pbVar9];
          if (param_5 + (param_6 - 1) == pbVar9) break;
          iVar4 = param_1[0x11f];
          pbVar16 = pbVar9;
        }
        param_5 = (byte *)param_1[0x11f];
      }
      if (((param_6 != 1) && (*param_5 == 0)) && ((int)((uint)param_5[1] << 0x1f) < 0)) {
        av_log(*param_1,0x10,"Old style LZW is unsupported\n");
      }
      iVar4 = FUN_0023ed58(param_1[0x11e],8,param_5,param_6,1);
      if (iVar4 < 0) {
        av_log(*param_1,0x10,"Error initializing LZW decoder\n");
        return iVar4;
      }
      if (0 < param_8) {
        iVar8 = __n_00 - 1;
        iVar4 = 0;
        do {
          iVar12 = FUN_0023edfc(param_1[0x11e],param_3,__n_00);
          while( true ) {
            if (iVar12 < (int)__n_00) {
              av_log(*param_1,0x10,"Decoded only %i bytes of %i\n",iVar12,__n_00);
              return -0x41444e49;
            }
            uVar13 = param_1[6];
            if ((uVar13 < 8) && (*(int *)(*param_1 + 0x8c) == 0xb)) {
              if (uVar13 == 2) {
                if (-1 < iVar8) {
                  puVar6 = (undefined1 *)(__n_00 * 4 + (int)param_3);
                  pbVar16 = (byte *)((int)param_3 + __n_00);
                  do {
                    pbVar9 = pbVar16 + -1;
                    puVar6[-1] = *pbVar9 & 3;
                    pbVar14 = pbVar16 + (-2 - (int)param_3);
                    puVar6[-2] = (char)((*pbVar9 & 0xf) >> 2);
                    puVar6[-3] = (char)((*pbVar9 & 0x3f) >> 4);
                    puVar6 = puVar6 + -4;
                    *puVar6 = (char)((int)(uint)*pbVar9 >> 6);
                    pbVar16 = pbVar9;
                  } while (-1 < (int)pbVar14);
                }
              }
              else if (uVar13 == 4) {
                if (-1 < iVar8) {
                  pbVar16 = (byte *)((int)param_3 + __n_00);
                  iVar12 = iVar8;
                  do {
                    pbVar16 = pbVar16 + -1;
                    *(byte *)((int)param_3 + iVar12 * 2 + 1) = *pbVar16 & 0xf;
                    *(char *)((int)param_3 + iVar12 * 2) = (char)((int)(uint)*pbVar16 >> 4);
                    bVar17 = iVar12 != 0;
                    iVar12 = iVar12 + -1;
                  } while (bVar17);
                }
              }
              else if ((uVar13 == 1) && (-1 < iVar8)) {
                puVar6 = (undefined1 *)(__n_00 * 8 + (int)param_3);
                pbVar16 = (byte *)((int)param_3 + __n_00);
                do {
                  pbVar9 = pbVar16 + -1;
                  puVar6[-1] = *pbVar9 & 1;
                  pbVar14 = pbVar16 + (-2 - (int)param_3);
                  puVar6[-2] = (char)((*pbVar9 & 3) >> 1);
                  puVar6[-3] = (char)((*pbVar9 & 7) >> 2);
                  puVar6[-4] = (char)((*pbVar9 & 0xf) >> 3);
                  puVar6[-5] = (char)((*pbVar9 & 0x1f) >> 4);
                  puVar6[-6] = (char)((*pbVar9 & 0x3f) >> 5);
                  puVar6[-7] = (char)((*pbVar9 & 0x7f) >> 6);
                  puVar6 = puVar6 + -8;
                  *puVar6 = (char)((int)(uint)*pbVar9 >> 7);
                  pbVar16 = pbVar9;
                } while (-1 < (int)pbVar14);
              }
            }
            if (!bVar18) break;
            FUN_0032fbf8(param_1,param_2,param_3,param_7 + iVar4);
            iVar4 = iVar4 + param_1[0x10e];
            param_3 = (void *)((int)param_3 + local_98);
            if (param_8 <= iVar4) {
              return 0;
            }
            iVar12 = FUN_0023edfc(param_1[0x11e],param_3,__n_00);
          }
          iVar4 = iVar4 + 1;
          param_3 = (void *)((int)param_3 + local_98);
        } while (iVar4 < param_8);
      }
      return 0;
    }
    if (2 < iVar4 - 2U) {
      param_1[1] = (int)param_5;
      pbVar16 = param_5 + param_6;
      param_1[2] = (int)pbVar16;
      param_1[3] = (int)param_5;
      if (bVar18) {
        local_88 = param_1[0x122];
      }
      else {
        local_88 = param_8 * local_98;
      }
      if (local_88 < 0) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x91);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (param_8 < 1) {
        return 0;
      }
      iVar8 = __n_00 - 1;
      local_8c = 0;
      pbVar9 = param_5;
LAB_0032ff94:
      if (iVar4 == 1) {
        if ((int)pbVar16 - (int)pbVar9 < (int)__n_00) {
          return -0x41444e49;
        }
        if (param_1[0x111] == 0) {
          iVar4 = param_1[6] * (uint)(*(int *)(*param_1 + 0x8c) == 0xb);
          if (iVar4 == 2) {
            pbVar14 = pbVar9 + __n_00;
            if (-1 < iVar8) {
              puVar6 = (undefined1 *)((int)param_3 + __n_00 * 4);
              pbVar10 = pbVar14;
              do {
                pbVar1 = pbVar10 + -1;
                puVar6[-1] = *pbVar1 & 3;
                pbVar2 = pbVar10 + (-2 - (int)pbVar9);
                puVar6[-2] = (char)((*pbVar1 & 0xf) >> 2);
                puVar6[-3] = (char)((*pbVar1 & 0x3f) >> 4);
                puVar6 = puVar6 + -4;
                *puVar6 = (char)((int)(uint)*pbVar1 >> 6);
                pbVar10 = pbVar1;
              } while (-1 < (int)pbVar2);
              goto LAB_00330480;
            }
          }
          else if (iVar4 == 4) {
            pbVar14 = pbVar9 + __n_00;
            pbVar10 = pbVar14;
            iVar4 = iVar8;
            if (-1 < iVar8) {
              do {
                pbVar10 = pbVar10 + -1;
                *(byte *)((int)param_3 + iVar4 * 2 + 1) = *pbVar10 & 0xf;
                *(char *)((int)param_3 + iVar4 * 2) = (char)((int)(uint)*pbVar10 >> 4);
                bVar17 = iVar4 != 0;
                iVar4 = iVar4 + -1;
              } while (bVar17);
              goto LAB_00330480;
            }
          }
          else if (iVar4 == 1) {
            pbVar14 = pbVar9 + __n_00;
            if (-1 < iVar8) {
              puVar6 = (undefined1 *)((int)param_3 + __n_00 * 8);
              pbVar10 = pbVar14;
              do {
                pbVar1 = pbVar10 + -1;
                puVar6[-1] = *pbVar1 & 1;
                pbVar2 = pbVar10 + (-2 - (int)pbVar9);
                puVar6[-2] = (char)((*pbVar1 & 3) >> 1);
                puVar6[-3] = (char)((*pbVar1 & 7) >> 2);
                puVar6[-4] = (char)((*pbVar1 & 0xf) >> 3);
                puVar6[-5] = (char)((*pbVar1 & 0x1f) >> 4);
                puVar6[-6] = (char)((*pbVar1 & 0x3f) >> 5);
                puVar6[-7] = (char)((*pbVar1 & 0x7f) >> 6);
                puVar6 = puVar6 + -8;
                *puVar6 = (char)((int)(uint)*pbVar1 >> 7);
                pbVar10 = pbVar1;
              } while (-1 < (int)pbVar2);
              goto LAB_00330480;
            }
          }
          else {
            memcpy(param_3,pbVar9,__n_00);
          }
          pbVar14 = pbVar9 + __n_00;
        }
        else {
          if (0 < (int)__n_00) {
            pbVar14 = pbVar9 + -1;
            puVar6 = (undefined1 *)((int)param_3 + -1);
            do {
              pbVar14 = pbVar14 + 1;
              puVar6 = puVar6 + 1;
              *puVar6 = (&DAT_0045dd88)[*pbVar14];
            } while (pbVar9 + iVar8 != pbVar14);
          }
          pbVar14 = pbVar9 + __n_00;
        }
      }
      else {
        pbVar14 = pbVar9;
        if ((iVar4 == 0x8005) && (0 < (int)__n_00)) {
          if ((int)pbVar16 - (int)pbVar9 < 2) {
LAB_00330766:
            av_log(*param_1,0x10,"Read went out of bounds\n");
            return -0x41444e49;
          }
          iVar4 = 0;
          do {
            if (param_1[0x111] == 0) {
              iVar12 = (int)(char)*pbVar9;
              if (iVar12 < 0) goto LAB_0033004a;
LAB_0032ffd8:
              pbVar9 = pbVar9 + 1;
              __n = iVar12 + 1;
              iVar11 = __n + iVar4;
              if (((int)__n_00 < iVar11) || ((int)pbVar16 - (int)pbVar9 < (int)__n)) {
                av_log(*param_1,0x10,"Copy went out of bounds\n");
                return -0x41444e49;
              }
              iVar15 = param_1[6] * (uint)(*(int *)(*param_1 + 0x8c) == 0xb);
              if (iVar15 == 2) {
                pbVar14 = pbVar9 + __n;
                puVar6 = (undefined1 *)((int)param_3 + (iVar4 + iVar12) * 4);
                do {
                  pbVar14 = pbVar14 + -1;
                  puVar6[3] = *pbVar14 & 3;
                  puVar6[2] = (char)((*pbVar14 & 0xf) >> 2);
                  puVar6[1] = (char)((*pbVar14 & 0x3f) >> 4);
                  *puVar6 = (char)((int)(uint)*pbVar14 >> 6);
                  puVar6 = puVar6 + -4;
                } while (pbVar9 != pbVar14);
              }
              else if (iVar15 == 4) {
                pbVar14 = pbVar9 + __n;
                do {
                  pbVar14 = pbVar14 + -1;
                  *(byte *)((int)param_3 + iVar12 * 2 + iVar4 * 2 + 1) = *pbVar14 & 0xf;
                  *(char *)((int)param_3 + iVar12 * 2 + iVar4 * 2) =
                       (char)((int)(uint)*pbVar14 >> 4);
                  bVar17 = iVar12 != 0;
                  iVar12 = iVar12 + -1;
                } while (bVar17);
              }
              else if (iVar15 == 1) {
                pbVar14 = pbVar9 + __n;
                puVar6 = (undefined1 *)((int)param_3 + (iVar4 + iVar12) * 8);
                do {
                  pbVar14 = pbVar14 + -1;
                  puVar6[7] = *pbVar14 & 1;
                  puVar6[6] = (char)((*pbVar14 & 3) >> 1);
                  puVar6[5] = (char)((*pbVar14 & 7) >> 2);
                  puVar6[4] = (char)((*pbVar14 & 0xf) >> 3);
                  puVar6[3] = (char)((*pbVar14 & 0x1f) >> 4);
                  puVar6[2] = (char)((*pbVar14 & 0x3f) >> 5);
                  puVar6[1] = (char)((*pbVar14 & 0x7f) >> 6);
                  *puVar6 = (char)((int)(uint)*pbVar14 >> 7);
                  puVar6 = puVar6 + -8;
                } while (pbVar9 != pbVar14);
              }
              else {
                memcpy((void *)(iVar4 + (int)param_3),pbVar9,__n);
              }
              pbVar14 = pbVar9 + __n;
            }
            else {
              iVar12 = (int)(char)(&DAT_0045dd88)[*pbVar9];
              if (-1 < iVar12) goto LAB_0032ffd8;
LAB_0033004a:
              iVar11 = iVar4;
              pbVar14 = pbVar9 + 1;
              if (iVar12 != -0x80) {
                iVar11 = (1U - iVar12) + iVar4;
                if ((int)__n_00 < iVar11) {
                  av_log(*param_1,0x10,"Run went out of bounds\n");
                  return -0x41444e49;
                }
                pbVar14 = pbVar9 + 2;
                bVar3 = pbVar9[1];
                uVar13 = (uint)bVar3;
                iVar15 = param_1[6] * (uint)(*(int *)(*param_1 + 0x8c) == 0xb);
                if (iVar15 == 2) {
                  pbVar9 = (byte *)((int)param_3 + (iVar4 - iVar12) * 4);
                  do {
                    pbVar9[3] = bVar3 & 3;
                    pbVar9[2] = (byte)((uVar13 & 0xf) >> 2);
                    pbVar9[1] = (byte)((uVar13 & 0x3f) >> 4);
                    pbVar10 = pbVar9 + -4;
                    *pbVar9 = bVar3 >> 6;
                    pbVar9 = pbVar10;
                  } while ((byte *)((int)param_3 + iVar4 * 4 + -4) != pbVar10);
                }
                else if (iVar15 == 4) {
                  iVar12 = -iVar12;
                  do {
                    *(byte *)((int)param_3 + iVar12 * 2 + iVar4 * 2 + 1) = bVar3 & 0xf;
                    *(byte *)((int)param_3 + iVar12 * 2 + iVar4 * 2) = bVar3 >> 4;
                    bVar17 = iVar12 != 0;
                    iVar12 = iVar12 + -1;
                  } while (bVar17);
                }
                else if (iVar15 == 1) {
                  pbVar9 = (byte *)((int)param_3 + (iVar4 - iVar12) * 8);
                  do {
                    pbVar9[7] = bVar3 & 1;
                    pbVar9[6] = (byte)((uVar13 & 3) >> 1);
                    pbVar9[5] = (byte)((uVar13 & 7) >> 2);
                    pbVar9[4] = (byte)((uVar13 & 0xf) >> 3);
                    pbVar9[3] = (byte)((uVar13 & 0x1f) >> 4);
                    pbVar9[2] = (byte)((uVar13 & 0x3f) >> 5);
                    pbVar9[1] = (byte)((uVar13 & 0x7f) >> 6);
                    pbVar10 = pbVar9 + -8;
                    *pbVar9 = bVar3 >> 7;
                    pbVar9 = pbVar10;
                  } while ((byte *)((int)param_3 + iVar4 * 8 + -8) != pbVar10);
                }
                else {
                  memset((void *)(iVar4 + (int)param_3),uVar13,1U - iVar12);
                }
              }
            }
            if ((int)__n_00 <= iVar11) goto LAB_003307c4;
            iVar4 = iVar11;
            pbVar9 = pbVar14;
            if ((int)pbVar16 - (int)pbVar14 < 2) goto LAB_00330766;
          } while( true );
        }
      }
      goto LAB_00330480;
    }
    if (!bVar18) {
      pvVar5 = (void *)av_malloc(param_6 + 0x20);
      if (pvVar5 == (void *)0x0) {
        av_log(*param_1,0x10,"Error allocating temporary buffer\n");
        return -0xc;
      }
      uVar13 = param_1[0x10f];
      if ((uVar13 & 2) != 0) {
        avpriv_request_sample(*param_1,"Uncompressed fax mode");
        av_free(pvVar5);
        return -0x45574150;
      }
      if (param_1[0x111] == 0) {
        memcpy(pvVar5,param_5,param_6);
      }
      else {
        puVar6 = (undefined1 *)((int)pvVar5 + -1);
        pbVar16 = param_5 + -1;
        do {
          pbVar9 = pbVar16 + (2 - (int)param_5);
          puVar6 = puVar6 + 1;
          *puVar6 = (&DAT_0045dd88)[pbVar16[1]];
          pbVar16 = pbVar16 + 1;
        } while ((int)pbVar9 < (int)param_6);
      }
      puVar7 = (undefined4 *)((int)pvVar5 + param_6);
      *puVar7 = 0;
      puVar7[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar7[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar7[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar7[4] = 0;
      puVar7[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar7[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar7[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar4 = FUN_000e32ac(*param_1,pvVar5,param_6,param_3,param_8,local_98,param_1[0x10a],uVar13);
      uVar13 = param_1[6];
      if (((uVar13 < 8) && (*(int *)(*param_1 + 0x8c) == 0xb)) && (0 < param_8)) {
        iVar12 = __n_00 - 1;
        iVar8 = 0;
        while( true ) {
          if (uVar13 == 2) {
            if (-1 < iVar12) {
              puVar6 = (undefined1 *)(__n_00 * 4 + (int)param_3);
              pbVar16 = (byte *)((int)param_3 + __n_00);
              do {
                pbVar9 = pbVar16 + -1;
                puVar6[-1] = *pbVar9 & 3;
                pbVar14 = pbVar16 + (-2 - (int)param_3);
                puVar6[-2] = (char)((*pbVar9 & 0xf) >> 2);
                puVar6[-3] = (char)((*pbVar9 & 0x3f) >> 4);
                puVar6 = puVar6 + -4;
                *puVar6 = (char)((int)(uint)*pbVar9 >> 6);
                pbVar16 = pbVar9;
              } while (-1 < (int)pbVar14);
            }
          }
          else if (uVar13 == 4) {
            if (-1 < iVar12) {
              pbVar16 = (byte *)((int)param_3 + __n_00);
              iVar11 = iVar12;
              do {
                pbVar16 = pbVar16 + -1;
                *(byte *)((int)param_3 + iVar11 * 2 + 1) = *pbVar16 & 0xf;
                *(char *)((int)param_3 + iVar11 * 2) = (char)((int)(uint)*pbVar16 >> 4);
                bVar18 = iVar11 != 0;
                iVar11 = iVar11 + -1;
              } while (bVar18);
            }
          }
          else if ((uVar13 == 1) && (-1 < iVar12)) {
            puVar6 = (undefined1 *)(__n_00 * 8 + (int)param_3);
            pbVar16 = (byte *)((int)param_3 + __n_00);
            do {
              pbVar9 = pbVar16 + -1;
              puVar6[-1] = *pbVar9 & 1;
              pbVar14 = pbVar16 + (-2 - (int)param_3);
              puVar6[-2] = (char)((*pbVar9 & 3) >> 1);
              puVar6[-3] = (char)((*pbVar9 & 7) >> 2);
              puVar6[-4] = (char)((*pbVar9 & 0xf) >> 3);
              puVar6[-5] = (char)((*pbVar9 & 0x1f) >> 4);
              puVar6[-6] = (char)((*pbVar9 & 0x3f) >> 5);
              puVar6[-7] = (char)((*pbVar9 & 0x7f) >> 6);
              puVar6 = puVar6 + -8;
              *puVar6 = (char)((int)(uint)*pbVar9 >> 7);
              pbVar16 = pbVar9;
            } while (-1 < (int)pbVar14);
          }
          iVar8 = iVar8 + 1;
          param_3 = (void *)((int)param_3 + local_98);
          if (param_8 == iVar8) break;
          uVar13 = param_1[6];
        }
      }
      av_free(pvVar5);
      return iVar4;
    }
  }
  return -0x41444e49;
LAB_003307c4:
  if (param_1[0x111] != 0) {
    pbVar9 = (byte *)((int)param_3 + -1);
    do {
      pbVar9 = pbVar9 + 1;
      *pbVar9 = (&DAT_0045dd88)[*pbVar9];
    } while ((byte *)(iVar8 + (int)param_3) != pbVar9);
  }
LAB_00330480:
  iVar12 = local_8c;
  if (bVar18) {
    FUN_0032fbf8(param_1,param_2,param_3,param_7 + local_8c);
    iVar12 = param_1[0x10e] + -1 + local_8c;
  }
  param_3 = (void *)((int)param_3 + local_98);
  if (param_8 <= iVar12 + 1) {
    return 0;
  }
  if ((int)param_6 < (int)pbVar14 - (int)param_5) {
    av_log(*param_1,0x10,"Source data overread\n");
    return -0x41444e49;
  }
  if (param_1[2] == param_1[1] || local_88 < local_8c * local_98) {
    return 0;
  }
  iVar4 = param_1[0x10a];
  pbVar9 = pbVar14;
  local_8c = iVar12 + 1;
  goto LAB_0032ff94;
}
