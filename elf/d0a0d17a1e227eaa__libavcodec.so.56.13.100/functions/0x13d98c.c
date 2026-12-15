// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、memcpy、LZCOUNT、memset、memmove，使用字符串 "short term list: "，并访问全局量 DAT_00030704，根据条件分支处理。
// 名称：FUN_0013d98c
// 地址：0x13d98c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0013d98c(int param_1)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *__src;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  undefined *__dest;
  void *__src_00;
  undefined4 *puVar12;
  uint uVar13;
  void *__src_01;
  int *piVar14;
  int iVar15;
  int iVar16;
  int *__dest_00;
  bool bVar17;
  uint *local_80;
  int local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_60;
  uint local_5c;
  int *local_54;

  if (*(int *)(*(int *)(param_1 + 4) + 0x2b0) << 0x14 < 0) {
    av_log(*(int *)(param_1 + 4),0x30,"short term list:\n");
    if (*(int *)(param_1 + 0x89450) != 0) {
      piVar14 = (int *)(param_1 + 0x88f94);
      uVar11 = 0;
      do {
        piVar14 = piVar14 + 1;
        puVar12 = (undefined4 *)*piVar14;
        uVar13 = uVar11 + 1;
        av_log(*(undefined4 *)(param_1 + 4),0x30,"%u fn:%d poc:%d %p\n",uVar11,puVar12[0x18c],
               puVar12[0x18b],*puVar12);
        uVar11 = uVar13;
      } while (uVar13 < *(uint *)(param_1 + 0x89450));
    }
    if (*(int *)(*(int *)(param_1 + 4) + 0x2b0) << 0x14 < 0) {
      piVar14 = (int *)(param_1 + 0x89014);
      av_log(*(int *)(param_1 + 4),0x30,"long term list:\n");
      iVar15 = 0;
      do {
        piVar14 = piVar14 + 1;
        puVar12 = (undefined4 *)*piVar14;
        if (puVar12 != (undefined4 *)0x0) {
          av_log(*(undefined4 *)(param_1 + 4),0x30,"%u fn:%d poc:%d %p\n",iVar15,puVar12[0x18c],
                 puVar12[0x18b],*puVar12);
        }
        iVar15 = iVar15 + 1;
      } while (piVar14 != (int *)(param_1 + 0x89054));
    }
  }
  if (*(int *)(&DAT_00030704 + param_1) != 0) {
    __src = (void *)(param_1 + 0x67198);
    local_7c = *(int *)(param_1 + 0x4e8);
    iVar16 = 0x40;
    uVar11 = *(uint *)(param_1 + 0x4f0);
    iVar15 = 0x5e0;
    local_78 = *(uint *)(param_1 + 0x4f8);
    local_70 = 0;
    __src_01 = __src;
    piVar14 = (int *)(&DAT_00030710 + param_1);
    local_80 = (uint *)(&DAT_000306fc + param_1);
    do {
      uVar13 = *local_80;
      if (uVar13 != 0) {
        memcpy(piVar14,__src_01,uVar13 * 0x878);
        piVar7 = piVar14;
        do {
          *(int **)((int)piVar7 + (iVar16 - (iVar15 + -0x5e0))) = piVar7;
          piVar7 = piVar7 + 0x21e;
        } while (piVar7 != piVar14 + uVar13 * 0x21e);
        piVar7 = piVar14;
        do {
          *(int **)((int)piVar7 + (iVar15 - (iVar15 + -0x5e0))) = piVar7;
          piVar7 = piVar7 + 0x21e;
        } while (piVar7 != piVar14 + uVar13 * 0x21e);
      }
      uVar13 = uVar11 & 7;
      bVar1 = *(byte *)(local_7c + (uVar11 >> 3));
      if ((int)uVar11 < (int)local_78) {
        uVar11 = uVar11 + 1;
      }
      *(uint *)(param_1 + 0x4f0) = uVar11;
      if ((int)(((uint)bVar1 << uVar13) << 0x18) < 0) {
        local_5c = *(uint *)(param_1 + 0x67188);
        local_74 = 0;
        piVar7 = piVar14;
        __dest_00 = piVar14;
        while( true ) {
          uVar13 = *(uint *)(local_7c + (uVar11 >> 3));
          uVar13 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                    uVar13 >> 0x18) << (uVar11 & 7)) >> 0x17;
          bVar1 = (&DAT_0043fcb8)[uVar13];
          uVar11 = uVar11 + (byte)(&DAT_0043feb8)[uVar13];
          if (local_78 <= uVar11) {
            uVar11 = local_78;
          }
          *(uint *)(param_1 + 0x4f0) = uVar11;
          if (bVar1 == 3) break;
          uVar13 = *local_80;
          if (uVar13 <= local_74) {
            av_log(*(undefined4 *)(param_1 + 4),0x10,"reference count overflow\n");
            return 0xffffffff;
          }
          if (bVar1 < 2) {
            uVar2 = *(uint *)(local_7c + (uVar11 >> 3));
            uVar2 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                    uVar2 >> 0x18) << (uVar11 & 7);
            if (uVar2 < 0x8000000) {
              uVar4 = (0x1f - LZCOUNT(uVar2 | 1)) * 2 - 0x1f;
              uVar11 = (uVar11 + 0x20) - uVar4;
              uVar4 = (uVar2 >> (uVar4 & 0xff)) - 1;
              if (local_78 <= uVar11) {
                uVar11 = local_78;
              }
              *(uint *)(param_1 + 0x4f0) = uVar11;
            }
            else {
              uVar4 = (uint)(byte)(&DAT_0043fcb8)[uVar2 >> 0x17];
              uVar5 = uVar11 + (byte)(&DAT_0043feb8)[uVar2 >> 0x17];
              if (local_78 <= uVar11 + (byte)(&DAT_0043feb8)[uVar2 >> 0x17]) {
                uVar5 = local_78;
              }
              *(uint *)(param_1 + 0x4f0) = uVar5;
            }
            uVar4 = uVar4 + 1;
            if (*(uint *)(param_1 + 0x6718c) < uVar4) {
              av_log(*(undefined4 *)(param_1 + 4),0x10,"abs_diff_pic_num overflow\n");
              return 0xbebbb1b7;
            }
            if (bVar1 == 0) {
              uVar4 = -uVar4;
            }
            uVar5 = local_5c + uVar4 & *(uint *)(param_1 + 0x6718c) - 1;
            uVar11 = *(uint *)(&DAT_0002afcc + param_1);
            uVar2 = uVar5;
            if (uVar11 != 3) {
              if (-1 < (int)(uVar5 << 0x1f)) {
                uVar11 = uVar11 ^ 3;
              }
              uVar2 = (int)uVar5 >> 1;
            }
            iVar8 = *(int *)(param_1 + 0x89450) + -1;
            local_5c = uVar5;
            if (-1 < iVar8) {
              piVar3 = (int *)(param_1 + (*(int *)(param_1 + 0x89450) + 0x223e6) * 4);
              do {
                piVar3 = piVar3 + -1;
                __src_00 = (void *)*piVar3;
                if ((*(uint *)((int)__src_00 + 0x630) == uVar2) &&
                   ((uVar11 & *(uint *)((int)__src_00 + 0x85c)) != 0)) {
                  *(uint *)((int)__src_00 + 0x638) = uVar5;
                  goto LAB_0013dd38;
                }
                bVar17 = iVar8 != 0;
                iVar8 = iVar8 + -1;
              } while (bVar17);
            }
LAB_0013de5a:
            av_log(*(undefined4 *)(param_1 + 4),0x10,"reference picture missing during reorder\n");
            memset(piVar7,0,0x878);
            local_7c = *(int *)(param_1 + 0x4e8);
            local_78 = *(uint *)(param_1 + 0x4f8);
          }
          else {
            if (bVar1 != 2) {
              av_log(*(undefined4 *)(param_1 + 4),0x10,"illegal modification_of_pic_nums_idc %u\n");
              return 0xbebbb1b7;
            }
            uVar2 = *(uint *)(local_7c + (uVar11 >> 3));
            uVar2 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                    uVar2 >> 0x18) << (uVar11 & 7);
            if (uVar2 < 0x8000000) {
              uVar4 = (0x1f - LZCOUNT(uVar2 | 1)) * 2 - 0x1f;
              uVar11 = (uVar11 + 0x20) - uVar4;
              uVar5 = (uVar2 >> (uVar4 & 0xff)) - 1;
              if (local_78 <= uVar11) {
                uVar11 = local_78;
              }
              *(uint *)(param_1 + 0x4f0) = uVar11;
            }
            else {
              uVar5 = (uint)(byte)(&DAT_0043fcb8)[uVar2 >> 0x17];
              uVar4 = uVar11 + (byte)(&DAT_0043feb8)[uVar2 >> 0x17];
              if (local_78 <= uVar11 + (byte)(&DAT_0043feb8)[uVar2 >> 0x17]) {
                uVar4 = local_78;
              }
              *(uint *)(param_1 + 0x4f0) = uVar4;
            }
            uVar11 = *(uint *)(&DAT_0002afcc + param_1);
            if (uVar11 == 3) {
              uVar2 = uVar5;
            }
            else {
              uVar2 = (int)uVar5 >> 1;
              if (-1 < (int)(uVar5 << 0x1f)) {
                uVar11 = uVar11 ^ 3;
              }
            }
            if (0x1f < (int)uVar2) {
              av_log(*(undefined4 *)(param_1 + 4),0x10,"long_term_pic_idx overflow\n");
              return 0xbebbb1b7;
            }
            __src_00 = *(void **)(param_1 + (uVar2 + 0x22406) * 4);
            if ((__src_00 == (void *)0x0) || ((uVar11 & *(uint *)((int)__src_00 + 0x85c)) == 0))
            goto LAB_0013de5a;
            *(uint *)((int)__src_00 + 0x638) = uVar5;
LAB_0013dd38:
            local_54 = (int *)(&DAT_0002afcc + param_1);
            uVar2 = local_74 + 1;
            if (uVar2 < uVar13) {
              puVar9 = (uint *)(__dest_00 + 0x18e);
              uVar4 = uVar2;
              while ((*(uint *)((int)__src_00 + 0x63c) != puVar9[1] || (*puVar9 != uVar5))) {
                puVar9 = puVar9 + 0x21e;
                if (uVar13 <= uVar4 + 1) goto LAB_0013dd6e;
                uVar4 = uVar4 + 1;
              }
              uVar4 = uVar4 - 1;
LAB_0013dd6e:
              if ((int)local_74 < (int)uVar4) {
                memmove(&UNK_00030130 + param_1 + uVar2 * 0x878 + iVar15,
                        &UNK_00030130 + param_1 + local_74 * 0x878 + iVar15,
                        (uVar4 - local_74) * 0x878);
                piVar10 = (int *)(&UNK_00030130 + param_1 + uVar4 * 0x878 + iVar15);
                piVar3 = piVar10;
                do {
                  *(int **)((int)piVar3 + (iVar16 - (iVar15 + -0x5e0))) = piVar3;
                  piVar3 = piVar3 + -0x21e;
                } while (piVar7 != piVar3);
                do {
                  *(int **)((int)piVar10 + (iVar15 - (iVar15 + -0x5e0))) = piVar10;
                  piVar10 = piVar10 + -0x21e;
                } while (piVar7 != piVar10);
              }
            }
            memcpy(__dest_00,__src_00,0x878);
            iVar8 = *local_54;
            __dest_00[0x10] = (int)piVar7;
            __dest_00[0x178] = (int)piVar7;
            if (iVar8 != 3) {
              if (uVar11 == 2) {
                iVar6 = __dest_00[8];
                iVar8 = __dest_00[9];
                __dest_00[8] = iVar6 << 1;
                *__dest_00 = *__dest_00 + iVar6;
                __dest_00[9] = iVar8 << 1;
                __dest_00[2] = __dest_00[10] + __dest_00[2];
                iVar6 = __dest_00[0xb];
                __dest_00[1] = iVar8 + __dest_00[1];
                __dest_00[10] = __dest_00[10] << 1;
                __dest_00[3] = __dest_00[3] + iVar6;
              }
              else {
                __dest_00[8] = __dest_00[8] << 1;
                __dest_00[9] = __dest_00[9] << 1;
                iVar6 = __dest_00[0xb];
                __dest_00[10] = __dest_00[10] << 1;
              }
              __dest_00[0x217] = uVar11;
              __dest_00[0xb] = iVar6 << 1;
              iVar8 = local_74 * 0x21e + local_70 * 0x65a0;
              if (uVar11 == 2) {
                iVar8 = iVar8 + 1;
              }
              __dest_00[0x18b] = *(int *)(param_1 + (iVar8 + 0xc34c) * 4 + 4);
            }
          }
          local_60 = local_74 + 1;
          piVar7 = piVar7 + 0x21e;
          uVar11 = *(uint *)(param_1 + 0x4f0);
          __dest_00 = __dest_00 + 0x21e;
          local_74 = local_60;
        }
      }
      uVar13 = *(uint *)(&DAT_00030704 + param_1);
      local_70 = local_70 + 1;
      piVar14 = piVar14 + 0x65a0;
      iVar15 = iVar15 + 0x19680;
      iVar16 = iVar16 + 0x19680;
      __src_01 = (void *)((int)__src_01 + 0x10f00);
      local_80 = local_80 + 1;
    } while (local_70 < uVar13);
    if (uVar13 != 0) {
      iVar15 = 0;
      local_80 = (uint *)0x0;
      puVar9 = (uint *)(&DAT_000306fc + param_1);
      do {
        if (*puVar9 != 0) {
          uVar11 = 0;
          __dest = (undefined *)((int)(&DAT_00030710 + param_1) + iVar15);
          do {
            iVar16 = *(int *)(__dest + 0x168);
            if ((iVar16 == 0) ||
               ((*(int *)(&DAT_0002afcc + param_1) == 3 && ((*(uint *)(__dest + 0x85c) & 3) != 3))))
            {
              av_log(*(undefined4 *)(param_1 + 4),0x10,"Missing reference picture, default is %d\n",
                     *(undefined4 *)((int)__src + 0x62c));
              iVar16 = *(int *)((int)__src + 0x168);
              *(undefined4 *)(param_1 + 0x890e0) = 0x80000000;
              *(undefined4 *)(param_1 + 0x890e4) = 0x80000000;
              *(undefined4 *)(param_1 + 0x890e8) = 0x80000000;
              *(undefined4 *)(param_1 + 0x890ec) = 0x80000000;
              *(undefined4 *)(param_1 + 0x890f0) = 0x80000000;
              *(undefined4 *)(FUN_000890f4 + param_1) = 0x80000000;
              *(undefined4 *)(FUN_000890f4 + param_1 + 4) = 0x80000000;
              *(undefined4 *)(param_1 + 0x890fc) = 0x80000000;
              *(undefined4 *)(param_1 + 0x89100) = 0x80000000;
              *(undefined4 *)(param_1 + 0x89104) = 0x80000000;
              *(undefined4 *)(param_1 + 0x89108) = 0x80000000;
              *(undefined4 *)(param_1 + 0x8910c) = 0x80000000;
              *(undefined4 *)(param_1 + 0x89110) = 0x80000000;
              *(undefined4 *)(param_1 + 0x89114) = 0x80000000;
              *(undefined4 *)(param_1 + 0x89118) = 0x80000000;
              *(undefined4 *)(param_1 + 0x8911c) = 0x80000000;
              if ((iVar16 == 0) ||
                 ((*(int *)(&DAT_0002afcc + param_1) == 3 &&
                  ((*(uint *)((int)__src + 0x85c) & 3) != 3)))) {
                return 0xffffffff;
              }
              memcpy(__dest,__src,0x878);
              iVar16 = *(int *)(__dest + 0x168);
              *(undefined **)(__dest + 0x40) = __dest;
              *(undefined **)(__dest + 0x5e0) = __dest;
            }
            iVar16 = av_buffer_get_ref_count(iVar16);
            if (iVar16 < 1) {
              av_log(0,0,"Assertion %s failed at %s:%d\n",
                     "av_buffer_get_ref_count(h->ref_list[list][index].f.buf[0]) > 0",
                     "libavcodec/h264_refs.c",0x158);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar11 = uVar11 + 1;
            __dest = __dest + 0x878;
          } while (uVar11 < *puVar9);
          uVar13 = *(uint *)(&DAT_00030704 + param_1);
        }
        __src = (void *)((int)__src + 0x10f00);
        local_80 = (uint *)((int)local_80 + 1);
        iVar15 = iVar15 + 0x19680;
        puVar9 = puVar9 + 1;
      } while (local_80 < uVar13);
    }
  }
  return 0;
}
