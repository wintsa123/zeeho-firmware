// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、avpicture_get_size、av_get_bits_per_pixel、thunk_FUN_00340468、av_frame_set_pkt_pos，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 UNK_00544942，根据条件分支处理。
// 名称：FUN_002f4c04
// 地址：0x2f4c04
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

size_t FUN_002f4c04(int param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  undefined *puVar5;
  ushort *puVar7;
  ushort *puVar6;
  void *__src;
  undefined4 uVar8;
  undefined4 extraout_r1;
  uint uVar9;
  ushort *puVar10;
  size_t __n;
  undefined4 uVar11;
  byte *pbVar12;
  ushort *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  ushort *puVar20;
  bool bVar21;
  bool bVar22;
  undefined8 uVar23;
  uint local_34;

  iVar1 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x8c));
  puVar10 = (ushort *)param_4[6];
  iVar18 = *(int *)(param_1 + 0x3c);
  __n = param_4[7];
  if ((((*(int *)(param_1 + 0x318) - 2U & 0xfffffffd) == 0) && (*(int *)(param_1 + 0x8c) == 0xb)) &&
     (*(int *)(param_1 + 0x34) == 0x20776172 || *(int *)(param_1 + 0x34) == 0)) {
    iVar2 = *(int *)(param_1 + 0x78);
    uVar3 = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(iVar18 + 0x10) = 1;
    sVar4 = avpicture_get_size(0xb,iVar2 + 0xfU & 0xfffffff0,uVar3);
    *(size_t *)(iVar18 + 8) = sVar4;
  }
  else {
    iVar2 = av_get_bits_per_pixel(iVar1);
    if (iVar2 == 0x10) {
      uVar15 = (uint)(*(int *)(param_1 + 0x318) < 0x10);
      if (*(int *)(param_1 + 0x318) == 0) {
        uVar15 = 0;
      }
    }
    else {
      uVar15 = 0;
    }
    uVar8 = *(undefined4 *)(param_1 + 0x78);
    uVar11 = *(undefined4 *)(param_1 + 0x7c);
    uVar3 = *(undefined4 *)(param_1 + 0x8c);
    *(uint *)(iVar18 + 0x18) = uVar15;
    sVar4 = avpicture_get_size(uVar3,uVar8,uVar11);
    *(size_t *)(iVar18 + 8) = sVar4;
  }
  if ((int)sVar4 < 0) {
    return sVar4;
  }
  if (((*param_4 == 0) || (*(int *)(iVar18 + 0x10) != 0)) || (*(int *)(iVar18 + 0x14) != 0)) {
    bVar21 = true;
  }
  else {
    bVar21 = *(int *)(iVar18 + 0x18) != 0;
  }
  param_2[0x16] = 1;
  param_2[0x15] = 1;
  uVar23 = thunk_FUN_00340468(param_1,param_2);
  if ((int)(size_t)uVar23 < 0) {
    return (size_t)uVar23;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x40) + 0x20);
  av_frame_set_pkt_pos
            (param_2,(int)((ulonglong)uVar23 >> 0x20),*(undefined4 *)(iVar2 + 0x40),
             *(undefined4 *)(iVar2 + 0x44));
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x20) + 0x30);
  av_frame_set_pkt_duration(param_2,extraout_r1,iVar2,iVar2 >> 0x1f);
  iVar2 = *(int *)(iVar18 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x78);
  uVar8 = *(undefined4 *)(param_1 + 0x7c);
  if (-1 < iVar2) {
    param_2[0x4a] = 1;
    param_2[0x4b] = iVar2;
  }
  sVar4 = av_image_check_size(uVar3,uVar8,0,param_1);
  if ((int)sVar4 < 0) {
    return sVar4;
  }
  if (bVar21) {
    sVar4 = *(size_t *)(iVar18 + 8);
    if ((int)*(size_t *)(iVar18 + 8) < (int)__n) {
      sVar4 = __n;
    }
    iVar2 = av_buffer_alloc(sVar4);
    param_2[0x5a] = iVar2;
  }
  else {
    iVar2 = av_buffer_ref(*param_4);
    param_2[0x5a] = iVar2;
  }
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  if (*(int *)(iVar18 + 0x10) == 0) {
    if (*(int *)(iVar18 + 0x18) == 0) {
      if (bVar21) {
        iVar19 = 4;
        memcpy(*(void **)(iVar2 + 4),puVar10,__n);
        iVar16 = *(int *)(iVar18 + 8);
        local_34 = 0xfffffffc;
        puVar10 = *(ushort **)(param_2[0x5a] + 4);
        uVar15 = *(uint *)(param_1 + 0x34);
      }
      else {
        iVar16 = *(int *)(iVar18 + 8);
        uVar15 = *(uint *)(param_1 + 0x34);
        iVar19 = 4;
        local_34 = 0xfffffffc;
      }
    }
    else {
      uVar15 = *(uint *)(param_1 + 0x34);
      puVar20 = *(ushort **)(iVar2 + 4);
      puVar5 = (undefined *)(uVar15 & 0xffffff);
      uVar9 = uVar15 >> 0x18;
      if (puVar5 == &UNK_00544942 && uVar9 != 0) {
        av_fast_padded_malloc(iVar18 + 0x28,iVar18 + 0x2c,__n);
        iVar2 = *(int *)(iVar18 + 0x28);
        if (iVar2 == 0) {
          return 0xfffffff4;
        }
        if (uVar9 == 0x10) {
          (**(code **)(iVar18 + 0x24))(iVar2,puVar10,(int)__n / 2);
        }
        else {
          if (uVar9 != 0x20) {
            return 0xbebbb1b7;
          }
          uVar15 = __n + 3 & (int)__n >> 0x20;
          if (__n < 0xfffffffd) {
            uVar15 = __n;
          }
          (**(code **)(iVar18 + 0x20))(iVar2,puVar10,(int)uVar15 >> 2);
        }
        puVar10 = *(ushort **)(iVar18 + 0x28);
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
LAB_002f5270:
          uVar15 = __n * 8;
          if (0x7ffffff7 < uVar15 || puVar10 == (ushort *)0x0) {
            puVar10 = (ushort *)0x0;
            uVar15 = 0;
          }
          if (0 < *(int *)(param_1 + 0x7c) * *(int *)(param_1 + 0x78)) {
            iVar2 = 0;
            uVar9 = 0;
            puVar6 = puVar20;
            do {
              iVar16 = *(int *)(param_1 + 0x318);
              uVar17 = uVar9 & 7;
              iVar2 = iVar2 + 1;
              uVar14 = *(uint *)((int)puVar10 + (uVar9 >> 3));
              uVar9 = uVar9 + iVar16;
              if (uVar15 + 8 <= uVar9) {
                uVar9 = uVar15 + 8;
              }
              uVar14 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                         (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << uVar17) >>
                       (0x20U - iVar16 & 0xff);
              uVar14 = (int)uVar14 >> ((iVar16 + -8) * 2 & 0xffU) |
                       uVar14 << (0x10U - iVar16 & 0xff);
              *puVar6 = (ushort)(uVar14 >> 8) & 0xff | (ushort)((uVar14 & 0xffff) << 8);
              puVar6 = puVar6 + 1;
            } while (iVar2 < *(int *)(param_1 + 0x7c) * *(int *)(param_1 + 0x78));
          }
        }
        else {
LAB_002f5310:
          uVar15 = __n * 8;
          if (0x7ffffff7 < uVar15 || puVar10 == (ushort *)0x0) {
            puVar10 = (ushort *)0x0;
            uVar15 = 0;
          }
          if (0 < *(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x7c)) {
            iVar2 = 0;
            uVar9 = 0;
            puVar6 = puVar20;
            do {
              iVar16 = *(int *)(param_1 + 0x318);
              uVar14 = uVar9 & 7;
              iVar2 = iVar2 + 1;
              uVar17 = *(uint *)((int)puVar10 + (uVar9 >> 3));
              uVar9 = uVar9 + iVar16;
              if (uVar15 + 8 <= uVar9) {
                uVar9 = uVar15 + 8;
              }
              uVar14 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                         (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18) << uVar14) >>
                       (0x20U - iVar16 & 0xff);
              *puVar6 = (ushort)((int)uVar14 >> ((iVar16 + -8) * 2 & 0xffU)) |
                        (ushort)(uVar14 << (0x10U - iVar16 & 0xff));
              puVar6 = puVar6 + 1;
            } while (iVar2 < *(int *)(param_1 + 0x7c) * *(int *)(param_1 + 0x78));
          }
        }
      }
      else if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        if (puVar5 == &UNK_00544942) goto LAB_002f5270;
        if ((int)__n < 2) {
LAB_002f53be:
          iVar16 = *(int *)(iVar18 + 8);
          iVar19 = 4;
          local_34 = 0xfffffffc;
          puVar10 = puVar20;
          goto LAB_002f4d94;
        }
        puVar6 = puVar10;
        puVar13 = puVar20;
        do {
          puVar7 = puVar6 + 1;
          uVar15 = (*puVar6 & 0xff) << 8 | (uint)(*puVar6 >> 8);
          uVar15 = (int)uVar15 >> ((*(int *)(param_1 + 0x318) + -8) * 2 & 0xffU) |
                   uVar15 << (0x10U - *(int *)(param_1 + 0x318) & 0xff);
          *puVar13 = (ushort)(uVar15 >> 8) & 0xff | (ushort)((uVar15 & 0xffff) << 8);
          puVar6 = puVar7;
          puVar13 = puVar13 + 1;
        } while (puVar7 != (ushort *)((int)puVar10 + (__n - 2 & 0xfffffffe) + 2));
      }
      else {
        if (puVar5 == &UNK_00544942) goto LAB_002f5310;
        if ((int)__n < 2) goto LAB_002f53be;
        puVar6 = puVar20;
        puVar13 = puVar10;
        do {
          puVar7 = puVar13 + 1;
          *puVar6 = (ushort)((int)(uint)*puVar13 >> ((*(int *)(param_1 + 0x318) + -8) * 2 & 0xffU))
                    | *puVar13 << (0x10U - *(int *)(param_1 + 0x318) & 0xff);
          puVar6 = puVar6 + 1;
          puVar13 = puVar7;
        } while (puVar7 != (ushort *)((int)puVar10 + (__n - 2 & 0xfffffffe) + 2));
      }
      iVar16 = *(int *)(iVar18 + 8);
      iVar19 = 4;
      uVar15 = *(uint *)(param_1 + 0x34);
      local_34 = 0xfffffffc;
      puVar10 = puVar20;
    }
  }
  else {
    iVar16 = *(int *)(iVar18 + 8);
    puVar20 = *(ushort **)(iVar2 + 4);
    __n = iVar16 - 0x400;
    if (*(int *)(param_1 + 0x318) == 4) {
      if ((int)__n < 2) {
        uVar15 = *(uint *)(param_1 + 0x34);
        iVar19 = 8;
        local_34 = 0xfffffff8;
        puVar10 = puVar20;
      }
      else {
        pbVar12 = (byte *)((int)puVar10 + -1);
        iVar2 = 0;
        do {
          if (param_4[7] <= iVar2) break;
          pbVar12 = pbVar12 + 1;
          *(byte *)(puVar20 + iVar2) = *pbVar12 >> 4;
          *(byte *)((int)puVar20 + iVar2 * 2 + 1) = *pbVar12 & 0xf;
          iVar2 = iVar2 + 1;
        } while (iVar2 != (iVar16 - 0x402U >> 1) + 1);
        iVar16 = *(int *)(iVar18 + 8);
        uVar15 = *(uint *)(param_1 + 0x34);
        iVar19 = 8;
        local_34 = 0xfffffff8;
        puVar10 = puVar20;
      }
    }
    else {
      if (*(int *)(param_1 + 0x318) != 2) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","avctx->bits_per_coded_sample == 2",
               "libavcodec/rawdec.c",0xd9);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((int)__n < 4) {
        uVar15 = *(uint *)(param_1 + 0x34);
        iVar19 = 0x10;
        local_34 = 0xfffffff0;
        puVar10 = puVar20;
      }
      else {
        pbVar12 = (byte *)((int)puVar10 + -1);
        iVar2 = 0;
        puVar10 = puVar20;
        do {
          if (param_4[7] <= iVar2) break;
          pbVar12 = pbVar12 + 1;
          iVar2 = iVar2 + 1;
          *(byte *)puVar10 = *pbVar12 >> 6;
          *(char *)((int)puVar10 + 1) = (char)((*pbVar12 & 0x3f) >> 4);
          *(char *)(puVar10 + 1) = (char)((*pbVar12 & 0xf) >> 2);
          *(byte *)((int)puVar10 + 3) = *pbVar12 & 3;
          puVar10 = puVar10 + 2;
        } while (iVar2 != (iVar16 - 0x404U >> 2) + 1);
        iVar16 = *(int *)(iVar18 + 8);
        iVar19 = 0x10;
        uVar15 = *(uint *)(param_1 + 0x34);
        local_34 = 0xfffffff0;
        puVar10 = puVar20;
      }
    }
  }
LAB_002f4d94:
  if (uVar15 == 0x70755641 || uVar15 == 0x78315641) {
    puVar10 = (ushort *)((int)puVar10 + (__n - iVar16));
  }
  if (*(int *)(param_1 + 0x8c) == 0xb) {
    iVar16 = iVar16 + -0x400;
  }
  if (((int)__n < iVar16) && ((undefined *)(uVar15 & 0xffffff) != &UNK_00544942)) {
    av_log(param_1,0x10,"Invalid buffer size, packet size %d < expected frame_size %d\n",__n,iVar16)
    ;
    av_buffer_unref(param_2 + 0x5a);
    return 0xffffffea;
  }
  sVar4 = avpicture_fill(param_2,puVar10,*(int *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x78),
                         *(undefined4 *)(param_1 + 0x7c));
  if ((int)sVar4 < 0) {
    av_buffer_unref(param_2 + 0x5a);
    return sVar4;
  }
  uVar15 = *(uint *)(param_1 + 0x8c);
  if (uVar15 == 0xb) {
    __src = (void *)av_packet_get_side_data(param_4,0);
    if (__src == (void *)0x0) {
      uVar15 = *(uint *)(param_1 + 0x8c);
    }
    else {
      av_buffer_unref(iVar18 + 4);
      iVar2 = av_buffer_alloc(0x400);
      *(int *)(iVar18 + 4) = iVar2;
      if (iVar2 == 0) goto LAB_002f5402;
      memcpy(*(void **)(iVar2 + 4),__src,0x400);
      uVar15 = *(uint *)(param_1 + 0x8c);
      param_2[0x4c] = 1;
    }
  }
  uVar9 = uVar15 - 0x2c;
  bVar22 = 1 < uVar9;
  bVar21 = uVar9 == 2;
  if (2 < uVar9) {
    bVar22 = uVar15 != 8;
    bVar21 = uVar15 == 9;
  }
  if ((uVar15 & 0xfffffff7) != 3 && (bVar22 && !bVar21)) {
    if (uVar15 == 0x19) goto LAB_002f4f6e;
LAB_002f50b0:
    if ((int)((uint)*(byte *)(iVar1 + 7) << 0x19) < 0) goto LAB_002f4e40;
  }
  else {
    uVar9 = (param_2[8] + iVar19) - 1U & local_34;
    if ((int)(*(int *)(param_1 + 0x7c) * uVar9) <= (int)__n) {
      param_2[8] = uVar9;
    }
    if (uVar15 == 0x19) {
LAB_002f4f6e:
      if (*(int *)(param_1 + 0x34) == 0x3231564e) {
        iVar2 = *(int *)(param_1 + 0x7c);
        iVar16 = param_2[8];
        uVar15 = (iVar16 + iVar19) - 1U & local_34;
        local_34 = (param_2[9] + iVar19) - 1U & local_34;
        if ((int)(local_34 * ((iVar2 + 1) / 2) + iVar2 * uVar15) <= (int)__n) {
          param_2[8] = uVar15;
          param_2[9] = local_34;
          param_2[1] = iVar2 * (uVar15 - iVar16) + param_2[1];
        }
      }
    }
    else {
      if (uVar15 != 0xb) goto LAB_002f50b0;
      if ((int)__n < *(int *)(iVar18 + 8)) goto LAB_002f4e40;
    }
    if (-1 < (int)((uint)*(byte *)(iVar1 + 7) << 0x19)) goto LAB_002f4e72;
LAB_002f4e40:
    iVar1 = av_buffer_ref(*(undefined4 *)(iVar18 + 4));
    param_2[0x5b] = iVar1;
    if (iVar1 == 0) {
LAB_002f5402:
      av_buffer_unref(param_2 + 0x5a);
      return 0xfffffff4;
    }
    uVar15 = *(uint *)(param_1 + 0x8c);
    param_2[1] = *(int *)(iVar1 + 4);
  }
  if (uVar15 == 3) {
    uVar15 = param_2[8] + 3U & 0xfffffffc;
    if ((int)(*(int *)(param_1 + 0x7c) * uVar15) <= (int)__n) {
      param_2[8] = uVar15;
    }
  }
LAB_002f4e72:
  if (*(int *)(iVar18 + 0xc) != 0) {
    iVar18 = *(int *)(param_1 + 0x7c);
    iVar1 = param_2[8];
    param_2[8] = -iVar1;
    *param_2 = iVar1 * (iVar18 + -1) + *param_2;
  }
  uVar15 = *(uint *)(param_1 + 0x34);
  if ((uVar15 & 0xfbffffff) == 0x32315659 || (uVar15 == 0x39555659 || uVar15 == 0x34325659)) {
    iVar1 = param_2[1];
    param_2[1] = param_2[2];
    param_2[2] = iVar1;
  }
  if (uVar15 == 0x30323449) {
    iVar1 = *(int *)(param_1 + 0x7c) + 1;
    iVar1 = *(int *)(param_1 + 0x78) * iVar1 + iVar1;
    if (__n == (iVar1 * 3) / 2) {
      iVar1 = iVar1 - *(int *)(param_1 + 0x7c) * *(int *)(param_1 + 0x78);
      param_2[1] = param_2[1] + iVar1;
      uVar15 = iVar1 * 5;
      uVar9 = uVar15 & ~((int)uVar15 >> 0x20);
      if ((int)uVar15 < 0) {
        uVar9 = uVar15 + 3;
      }
      param_2[2] = param_2[2] + ((int)uVar9 >> 2);
    }
  }
  else if ((uVar15 == 0x32767579) && (*(int *)(param_1 + 0x8c) == 1)) {
    iVar1 = *(int *)(param_1 + 0x7c);
    iVar18 = *param_2;
    if (0 < iVar1) {
      iVar16 = *(int *)(param_1 + 0x78);
      iVar2 = 0;
      do {
        if (0 < iVar16) {
          iVar1 = 0;
          do {
            *(byte *)(iVar18 + 1 + iVar1 * 2) = *(byte *)(iVar18 + 1 + iVar1 * 2) ^ 0x80;
            iVar16 = *(int *)(param_1 + 0x78);
            iVar1 = iVar1 + 1;
          } while (iVar1 < iVar16);
          iVar1 = *(int *)(param_1 + 0x7c);
        }
        iVar2 = iVar2 + 1;
        iVar18 = iVar18 + param_2[8];
      } while (iVar2 < iVar1);
    }
  }
  uVar15 = *(uint *)(param_1 + 0x198);
  if ((1 < uVar15) && (param_2[0x4a] = 1, (uVar15 - 2 & 0xfffffffd) == 0)) {
    param_2[0x4b] = 1;
  }
  *param_3 = 1;
  return __n;
}
