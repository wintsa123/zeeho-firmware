// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、avio_rb32、avio_rl32、av_log、avio_rb16，使用字符串 "invalid size %lld in stsd "，并访问全局量 DAT_000b8238，按多分支选择处理路径。
// 名称：FUN_0005e3d4
// 地址：0x5e3d4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0005e3d4(int param_1,int param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  dword *pdVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  word *pwVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  int iVar22;
  int iVar23;
  bool bVar24;
  double dVar25;
  longlong lVar26;
  longlong lVar27;
  undefined4 local_8c;
  undefined8 local_48;
  int local_40;
  uint local_3c;

  iVar15 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (iVar15 == 0) {
    return 0;
  }
  iVar23 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x1c) + (iVar15 + 0x3fffffff) * 4);
  iVar15 = *(int *)(iVar23 + 0xc);
  if (0 < param_3) {
    iVar22 = 0;
    do {
      if (*(int *)(param_2 + 0x34) != 0) {
        return -0x20464f45;
      }
      lVar26 = avio_seek(param_2,0x64737473,0,0,1);
      uVar4 = avio_rb32(param_2);
      uVar5 = avio_rl32(param_2);
      if (uVar4 < 0x10) {
        if (uVar4 < 8) {
          av_log(*(undefined4 *)(param_1 + 4),0x10,"invalid size %lld in stsd\n",param_1,uVar4,0);
          return -0x41444e49;
        }
        local_8c = 1;
      }
      else {
        avio_rb32(param_2);
        avio_rb16(param_2);
        local_8c = avio_rb16(param_2);
      }
      uVar20 = *(uint *)(*(int *)(iVar23 + 8) + 0x34);
      lVar27 = avio_seek(param_2,1,0,0,1);
      iVar6 = FUN_0009f228(&DAT_000b8238,uVar5);
      if (uVar20 == 0 || uVar5 == uVar20) {
LAB_0005e4f4:
        if (uVar20 == 0x31766568 || (uVar20 == 0x31637661 || uVar20 == 0x31637668)) {
          av_log(*(undefined4 *)(param_1 + 4),0x18,
                 "Concatenated H.264 or H.265 might not play correctly.\n");
        }
        iVar16 = *(int *)(*(int *)(iVar23 + 8) + 0x34);
        *(undefined4 *)(iVar15 + 0x98) = local_8c;
        iVar6 = iVar22;
        if (iVar16 != 0) {
          iVar6 = -1;
        }
        *(int *)(iVar15 + 0x88) = iVar6;
        iVar6 = FUN_0009f228(&DAT_000b80a0,uVar5);
        if (iVar6 < 1) {
          if ((uVar5 & 0xffff) == 0x5354 || (uVar5 & 0xffff) == 0x736d) {
            iVar6 = FUN_0009f228(&DAT_000c3208,(uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18);
            iVar17 = *(int *)(iVar23 + 8);
            iVar16 = *(int *)(iVar17 + 8);
            if (iVar16 == 0) goto LAB_0005e7da;
            if (0 < iVar6) goto LAB_0005e55e;
LAB_0005e950:
            if (iVar16 == 1) goto LAB_0005e562;
            if ((uVar5 != 0) && (uVar5 != 0x7334706d)) goto LAB_0005e7e6;
            *(uint *)(iVar17 + 0x34) = uVar5;
LAB_0005ecbe:
            if (iVar16 != 1) {
              if (iVar16 == 3) goto LAB_0005edf0;
              lVar27 = avio_seek(param_2,1,0,0,1);
              uVar5 = (uint)(lVar27 - lVar26);
              uVar20 = uVar4 - uVar5;
              iVar6 = -(uint)(uVar4 < uVar5) - (int)((ulonglong)(lVar27 - lVar26) >> 0x20);
              if (*(int *)(*(int *)(iVar23 + 8) + 0x34) == 0x64636d74) {
                if ((iVar6 != (int)uVar20 >> 0x1f) ||
                   (iVar16 = FUN_0009f3ec(*(int *)(iVar23 + 8),param_2,uVar20), iVar16 < 0)) {
                  return -0xc;
                }
                if ((int)(uint)(uVar20 < 0x11) <= iVar6) {
                  iVar17 = *(int *)(iVar23 + 8);
                  iVar16 = *(int *)(iVar17 + 0x60);
                  uVar5 = *(uint *)(iVar16 + 4);
                  *(uint *)(*(int *)(iVar23 + 0xc) + 0x4c0) =
                       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                       uVar5 >> 0x18;
                  if ((int)((uVar5 >> 0x18) << 0x1f) < 0) {
                    *(uint *)(iVar17 + 0x5c) = *(uint *)(iVar17 + 0x5c) | 0x2000;
                  }
                  bVar1 = *(byte *)(iVar16 + 0x10);
                  *(undefined4 *)(iVar17 + 0x68) = 1;
                  *(uint *)(iVar17 + 0x6c) = (uint)bVar1;
                  if (((int)(uint)(uVar20 < 0x1f) <= iVar6) &&
                     (*(int *)(iVar16 + 0x16) == 0x656d616e)) {
                    uVar5 = *(uint *)(iVar16 + 0x12);
                    uVar13 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                             (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
                    uVar5 = (uint)(0xffffffee < uVar13);
                    bVar24 = uVar13 + 0x11 < uVar20;
                    if (((int)((uVar5 - iVar6) - (uint)bVar24) < 0 !=
                         (SBORROW4(uVar5,iVar6) != SBORROW4(uVar5 - iVar6,(uint)bVar24))) &&
                       ((uVar5 = (*(ushort *)(iVar16 + 0x1a) & 0xff) << 8 |
                                 (uint)(*(ushort *)(iVar16 + 0x1a) >> 8), uVar5 != 0 &&
                        ((int)(uint)(uVar20 < uVar5 + 0x1a) <= iVar6)))) {
                      pcVar9 = (char *)av_malloc(uVar5 + 1);
                      if (pcVar9 == (char *)0x0) {
                        return -0xc;
                      }
                      memcpy(pcVar9,(void *)(*(int *)(*(int *)(iVar23 + 8) + 0x60) + 0x1e),uVar5);
                      pcVar9[uVar5] = '\0';
                      if (*pcVar9 == '\0') {
                        av_free(pcVar9);
                      }
                      else {
                        av_dict_set(iVar23 + 0x58,"reel_name",pcVar9,8);
                      }
                    }
                  }
                }
              }
              else {
                avio_skip(param_2,(int)((ulonglong)lVar27 >> 0x20),uVar20,iVar6);
              }
              goto LAB_0005e64a;
            }
            goto LAB_0005e564;
          }
          iVar17 = *(int *)(iVar23 + 8);
          iVar16 = *(int *)(iVar17 + 8);
          if (iVar16 != 0) goto LAB_0005e950;
LAB_0005e7da:
          if (uVar5 == 0 || uVar5 == 0x7334706d) {
            *(uint *)(iVar17 + 0x34) = uVar5;
          }
          else {
LAB_0005e7e6:
            iVar6 = FUN_0009f228(&DAT_000b8238,uVar5);
            if ((iVar6 < 1) && (iVar6 = FUN_0009f228(&DAT_000c3408,uVar5), iVar6 < 1)) {
              iVar17 = *(int *)(iVar23 + 8);
              iVar16 = *(int *)(iVar17 + 8);
              if (iVar16 == 2) {
LAB_0005edd0:
                iVar6 = FUN_0009f228(&DAT_000b8080,uVar5);
                iVar17 = *(int *)(iVar23 + 8);
                if (iVar6 < 1) {
                  iVar16 = *(int *)(iVar17 + 8);
LAB_0005ecb6:
                  *(uint *)(iVar17 + 0x34) = uVar5;
                  if (iVar16 != 0) goto LAB_0005ecbe;
                  goto LAB_0005e7fe;
                }
                *(uint *)(iVar17 + 0x34) = uVar5;
                *(undefined4 *)(iVar17 + 8) = 3;
              }
              else {
                if (iVar16 != 3) goto LAB_0005ecb6;
                if (*(int *)(iVar17 + 0x30) == 0) goto LAB_0005edd0;
                *(uint *)(iVar17 + 0x34) = uVar5;
              }
LAB_0005edf0:
              *(int *)(iVar17 + 0x30) = iVar6;
              lVar27 = avio_seek(param_2,1,0,0,1);
              iVar6 = *(int *)(iVar23 + 8);
              local_48 = 0;
              uVar5 = (uint)(lVar27 - lVar26);
              local_40 = uVar4 - uVar5;
              local_3c = -(uint)(uVar4 < uVar5) - (int)((ulonglong)(lVar27 - lVar26) >> 0x20);
              if (*(int *)(iVar6 + 0x34) != 0x7334706d) {
                FUN_000581e4(param_1,param_2,0,0,local_40,local_3c);
                iVar6 = *(int *)(iVar23 + 8);
              }
              *(undefined4 *)(iVar6 + 0x78) = *(undefined4 *)(iVar15 + 0xa4);
              *(undefined4 *)(iVar6 + 0x7c) = *(undefined4 *)(iVar15 + 0xa8);
              goto LAB_0005e64a;
            }
            iVar17 = *(int *)(iVar23 + 8);
            *(uint *)(iVar17 + 0x34) = uVar5;
            *(undefined4 *)(iVar17 + 8) = 0;
          }
LAB_0005e7fe:
          *(int *)(iVar17 + 0x30) = iVar6;
          avio_rb16(param_2);
          avio_rb16(param_2);
          avio_rb32(param_2);
          avio_rb32(param_2);
          avio_rb32(param_2);
          uVar7 = avio_rb16(param_2);
          *(undefined4 *)(*(int *)(iVar23 + 8) + 0x78) = uVar7;
          uVar7 = avio_rb16(param_2);
          *(undefined4 *)(*(int *)(iVar23 + 8) + 0x7c) = uVar7;
          avio_rb32(param_2);
          avio_rb32(param_2);
          avio_rb32(param_2);
          avio_rb16(param_2);
          uVar20 = avio_r8(param_2);
          uVar5 = uVar20;
          if (0x1e < uVar20) {
            uVar5 = 0x1f;
          }
          FUN_0005ab0c(param_2,uVar5,&local_48,0x20);
          if (uVar20 < 0x1f) {
            avio_skip(param_2,uVar5,0x1f - uVar5,0);
          }
          else {
          }
          if ((char)local_48 != '\0') {
            av_dict_set(iVar23 + 0x58,"encoder",&local_48,0);
          }
          iVar6 = memcmp(&local_48,"Planar Y\'CbCr 8-bit 4:2:0",0x19);
          if (iVar6 == 0) {
            iVar6 = *(int *)(iVar23 + 8);
            *(undefined4 *)(iVar6 + 0x34) = 0x30323449;
            *(uint *)(iVar6 + 0x78) = *(uint *)(iVar6 + 0x78) & 0xfffffffe;
            *(uint *)(iVar6 + 0x7c) = *(uint *)(iVar6 + 0x7c) & 0xfffffffe;
          }
          else if ((((*(int *)(*(int *)(iVar23 + 8) + 0x34) == 0x33363248) &&
                    ((int)local_48 == 0x65726f53)) && (local_48._4_4_ == 0x6e6f736e)) &&
                  ((local_40 == 0x36324820 && ((local_3c & 0xff) == 0x33)))) {
            *(undefined4 *)(*(int *)(iVar23 + 8) + 0x30) = 0x16;
          }
          uVar7 = avio_rb16(param_2);
          *(undefined4 *)(*(int *)(iVar23 + 8) + 0x318) = uVar7;
          iVar6 = avio_rb16(param_2);
          iVar16 = *(int *)(iVar23 + 8);
          uVar5 = *(uint *)(iVar16 + 0x318) & 0x1f;
          if ((int)(*(uint *)(iVar16 + 0x318) << 0x1a) < 0) {
            if (*(int *)(iVar16 + 0x30) != 0x2c) {
              if ((uVar5 - 2 & 0xfffffffd) == 0) {
                *(uint *)(iVar16 + 0x318) = uVar5;
                uVar5 = 1 << uVar5;
                iVar6 = FUN_000ad060(0x100,uVar5 - 1);
                if (uVar5 == 0) goto LAB_0005e926;
              }
              else {
                if (uVar5 != 8) goto LAB_0005e64a;
                iVar6 = 1;
                uVar5 = 0x100;
                *(undefined4 *)(iVar16 + 0x318) = 8;
              }
              uVar20 = 0;
              uVar13 = 0xff;
              puVar21 = (uint *)(iVar15 + 0xac);
              do {
                uVar20 = uVar20 + 1;
                uVar19 = uVar13 << 8 | uVar13 << 0x10 | uVar13;
                uVar13 = uVar13 - iVar6 & ~((int)(uVar13 - iVar6) >> 0x1f);
                puVar21 = puVar21 + 1;
                *puVar21 = uVar19 | 0xff000000;
              } while (uVar20 < uVar5);
LAB_0005e926:
              *(undefined4 *)(iVar15 + 0x4b0) = 1;
            }
          }
          else {
            if ((uVar5 - 2 & 0xfffffffd) == 0) {
              if (iVar6 == 0) {
LAB_0005eb78:
                uVar20 = avio_rb32(param_2);
                avio_rb16(param_2);
                uVar13 = avio_rb16(param_2);
                uVar5 = uVar20;
                if (uVar20 < 0x100) {
                  uVar5 = uVar13;
                }
                if ((uVar5 < 0x100) && (uVar20 <= uVar13)) {
                  puVar21 = (uint *)(iVar15 + uVar20 * 4 + 0xac);
                  do {
                    uVar20 = uVar20 + 1;
                    iVar6 = avio_r8(param_2);
                    avio_r8(param_2);
                    uVar5 = avio_r8(param_2);
                    avio_r8(param_2);
                    uVar19 = avio_r8(param_2);
                    avio_r8(param_2);
                    uVar10 = avio_r8(param_2);
                    avio_r8(param_2);
                    puVar21 = puVar21 + 1;
                    *puVar21 = uVar10 & 0xff | iVar6 << 0x18 | (uVar5 & 0xff) << 0x10 |
                               (uVar19 & 0xff) << 8;
                  } while (uVar20 <= uVar13);
                }
                goto LAB_0005e926;
              }
              iVar6 = 1 << uVar5;
              if (uVar5 == 2) {
                uVar5 = 0x93;
                pbVar14 = &UNK_000bc5b8;
              }
              else if (uVar5 == 4) {
                uVar5 = 0xff;
                pbVar14 = &UNK_000bc588;
              }
              else {
                uVar5 = 0xff;
                pbVar14 = &UNK_000bc5c4;
              }
              if (iVar6 == 0) goto LAB_0005e926;
            }
            else {
              if (uVar5 != 8) goto LAB_0005e64a;
              if (iVar6 == 0) goto LAB_0005eb78;
              uVar5 = 0xff;
              iVar6 = 0x100;
              pbVar14 = &UNK_000bc5c4;
            }
            puVar21 = (uint *)(iVar15 + 0xac);
            pbVar12 = pbVar14 + iVar6 * 3 + -3;
            while( true ) {
              puVar21 = puVar21 + 1;
              *puVar21 = uVar5 << 0x10 | (uint)pbVar14[1] << 8 | (uint)pbVar14[2] | 0xff000000;
              if (pbVar12 == pbVar14) break;
              pbVar14 = pbVar14 + 3;
              uVar5 = (uint)*pbVar14;
            }
            *(undefined4 *)(iVar15 + 0x4b0) = 1;
          }
        }
        else {
          iVar17 = *(int *)(iVar23 + 8);
          if (*(int *)(iVar17 + 8) == 0) goto LAB_0005e7da;
LAB_0005e55e:
          *(undefined4 *)(iVar17 + 8) = 1;
LAB_0005e562:
          *(uint *)(iVar17 + 0x34) = uVar5;
LAB_0005e564:
          *(int *)(iVar17 + 0x30) = iVar6;
          sVar2 = avio_rb16(param_2);
          iVar6 = av_dict_get(*(undefined4 *)(*(int *)(param_1 + 4) + 0x474),"compatible_brands",0,1
                             );
          avio_rb16(param_2);
          avio_rb32(param_2);
          uVar7 = avio_rb16(param_2);
          *(undefined4 *)(*(int *)(iVar23 + 8) + 0x1a0) = uVar7;
          uVar7 = avio_rb16(param_2);
          *(undefined4 *)(*(int *)(iVar23 + 8) + 0x318) = uVar7;
          uVar3 = avio_rb16(param_2);
          *(undefined2 *)(iVar15 + 0x8c) = uVar3;
          avio_rb16(param_2);
          uVar5 = avio_rb32(param_2);
          iVar16 = *(int *)(iVar23 + 8);
          *(uint *)(iVar16 + 0x19c) = uVar5 >> 0x10;
          if (*(int *)(param_1 + 0x28) == 0) {
            if (sVar2 == 1) goto LAB_0005eb06;
LAB_0005e5e8:
            if (sVar2 == 2) {
              avio_rb32(param_2);
              dVar25 = (double)avio_rb64(param_2);
              *(int *)(*(int *)(iVar23 + 8) + 0x19c) = (int)(longlong)dVar25;
              uVar7 = avio_rb32(param_2);
              *(undefined4 *)(*(int *)(iVar23 + 8) + 0x1a0) = uVar7;
              avio_rb32(param_2);
              uVar7 = avio_rb32(param_2);
              *(undefined4 *)(*(int *)(iVar23 + 8) + 0x318) = uVar7;
              uVar7 = avio_rb32(param_2);
              uVar11 = avio_rb32(param_2);
              *(undefined4 *)(iVar15 + 0x7c) = uVar11;
              uVar11 = avio_rb32(param_2);
              iVar16 = *(int *)(iVar23 + 8);
              iVar6 = *(int *)(iVar16 + 0x34);
              *(undefined4 *)(iVar15 + 0x80) = uVar11;
              if (iVar6 == 0x6d63706c) {
                uVar7 = FUN_0005e3c4(*(undefined4 *)(iVar16 + 0x318),uVar7);
                *(undefined4 *)(iVar16 + 0x30) = uVar7;
                iVar16 = *(int *)(iVar23 + 8);
              }
            }
LAB_0005e5ee:
            pdVar8 = *(dword **)(iVar16 + 0x30);
            if (pdVar8 == (dword *)0x15009) goto LAB_0005eb3a;
LAB_0005e5fe:
            if ((dword *)0x15008 < pdVar8) {
              if (pdVar8 == (dword *)0x1500a) {
                uVar7 = *(undefined4 *)(iVar16 + 0x1a0);
                *(undefined4 *)(iVar15 + 0x80) = 6;
                *(undefined4 *)(iVar15 + 0x7c) = uVar7;
                iVar6 = av_get_bits_per_sample();
              }
              else {
                if (pdVar8 != (dword *)0x15012) goto LAB_0005e640;
                *(undefined4 *)(iVar15 + 0x80) = 0xa0;
                *(undefined4 *)(iVar15 + 0x7c) = 0x21;
                iVar6 = av_get_bits_per_sample();
              }
            }
            else if (&Elf32_Ehdr_00010000.e_ident_data < pdVar8) {
              if (pdVar8 != DWORD_ARRAY_00010f44 + 0x2f) goto LAB_0005e640;
              iVar6 = *(int *)(iVar16 + 0x1a0);
              *(undefined4 *)(iVar15 + 0x80) = 0x40;
              *(int *)(iVar15 + 0x7c) = iVar6 * 0x22;
              iVar6 = av_get_bits_per_sample();
            }
            else if (Elf32_Ehdr_00010000.e_ident_magic_str + 2 < pdVar8) {
              if (*(int *)(iVar16 + 0x318) == 0x10) {
                *(undefined4 *)(iVar16 + 0x30) = 0x10001;
              }
              iVar6 = av_get_bits_per_sample();
            }
            else {
              if (pdVar8 + -0x4000 < (dword *)0x2) {
                iVar6 = *(int *)(iVar16 + 0x318);
                if (iVar6 == 8) {
                  *(undefined4 *)(iVar16 + 0x30) = 0x10004;
                }
                else if (iVar6 == 0x18) {
                  if (pdVar8 == (dword *)Elf32_Ehdr_00010000.e_ident_magic_str) {
                    uVar7 = 0x1000d;
                  }
                  else {
                    uVar7 = 0x1000c;
                  }
                  *(undefined4 *)(iVar16 + 0x30) = uVar7;
                }
                else if (iVar6 == 0x20) {
                  if (pdVar8 == (dword *)Elf32_Ehdr_00010000.e_ident_magic_str) {
                    uVar7 = 0x10009;
                  }
                  else {
                    uVar7 = 0x10008;
                  }
                  *(undefined4 *)(iVar16 + 0x30) = uVar7;
                }
              }
LAB_0005e640:
              iVar6 = av_get_bits_per_sample();
            }
          }
          else {
            if ((iVar6 == 0) ||
               (pcVar9 = strstr(*(char **)(iVar6 + 4),"qt  "), pcVar9 == (char *)0x0))
            goto LAB_0005e5ee;
            if (sVar2 != 1) goto LAB_0005e5e8;
LAB_0005eb06:
            uVar7 = avio_rb32(param_2);
            *(undefined4 *)(iVar15 + 0x80) = uVar7;
            avio_rb32(param_2);
            uVar7 = avio_rb32(param_2);
            *(undefined4 *)(iVar15 + 0x7c) = uVar7;
            avio_rb32(param_2);
            iVar16 = *(int *)(iVar23 + 8);
            pdVar8 = *(dword **)(iVar16 + 0x30);
            if (pdVar8 != (dword *)0x15009) goto LAB_0005e5fe;
LAB_0005eb3a:
            iVar6 = *(int *)(iVar16 + 0x1a0);
            *(undefined4 *)(iVar15 + 0x80) = 6;
            *(int *)(iVar15 + 0x7c) = iVar6 << 1;
            iVar6 = av_get_bits_per_sample();
          }
          if (iVar6 != 0) {
            iVar16 = *(int *)(iVar23 + 8);
            *(int *)(iVar16 + 0x318) = iVar6;
            *(int *)(iVar15 + 0x40) = *(int *)(iVar16 + 0x1a0) * (iVar6 >> 3);
          }
        }
LAB_0005e64a:
        lVar27 = avio_seek(param_2,1,0,0,1);
        uVar20 = (uint)(lVar27 - lVar26);
        uVar5 = uVar4 - uVar20;
        iVar6 = -(uint)(uVar4 < uVar20) - (int)((ulonglong)(lVar27 - lVar26) >> 0x20);
        if (iVar6 < (int)(uint)(uVar5 < 9)) {
          if ((int)(uint)(uVar5 == 0) <= iVar6) {
            avio_skip(param_2);
          }
        }
        else {
          iVar6 = FUN_00057da4(param_1,param_2,0x64737473,0,uVar5,iVar6);
          if (iVar6 < 0) {
            return iVar6;
          }
        }
      }
      else {
        iVar16 = *(int *)(*(int *)(param_1 + 4) + 0x458);
        if (iVar16 == 0) {
          bVar24 = uVar20 != 0x6765706a;
        }
        else {
          bVar24 = false;
          if (iVar6 != iVar16) {
            bVar24 = true;
          }
        }
        if (!bVar24) goto LAB_0005e4f4;
        av_log(*(int *)(param_1 + 4),0x18,"multiple fourcc not supported\n");
        uVar5 = (uint)(lVar27 - lVar26);
        avio_skip(param_2,(int)((ulonglong)lVar26 >> 0x20),uVar4 - uVar5,
                  -(uint)(uVar4 < uVar5) - (int)((ulonglong)(lVar27 - lVar26) >> 0x20));
      }
      iVar22 = iVar22 + 1;
    } while (param_3 != iVar22);
  }
  if (*(int *)(param_2 + 0x34) != 0) {
    return -0x20464f45;
  }
  iVar22 = *(int *)(iVar23 + 8);
  if (((*(int *)(iVar22 + 8) == 1) && (*(int *)(iVar22 + 0x19c) == 0)) &&
     (1 < *(int *)(iVar15 + 0x5c))) {
    *(int *)(iVar22 + 0x19c) = *(int *)(iVar15 + 0x5c);
  }
  pwVar18 = *(word **)(iVar22 + 0x30);
  iVar6 = 0;
  if (&__DT_VERSYM < pwVar18) {
    return 0;
  }
  if (pwVar18 < (word *)0x15000) {
    if ((dword *)pwVar18 == &__DT_SYMTAB[0xe3].st_size) {
      *(undefined4 *)(iVar22 + 0x19c) = 8000;
      *(undefined4 *)(iVar22 + 0x1a0) = 1;
      return 0;
    }
    if (&__DT_SYMTAB[0xe3].st_size < pwVar18) {
      if (pwVar18 == (word *)((int)&__DT_SYMTAB[0xe3].st_size + 1)) {
        *(undefined4 *)(iVar22 + 0x19c) = 16000;
        *(undefined4 *)(iVar22 + 0x1a0) = 1;
        return 0;
      }
      return 0;
    }
    if (pwVar18 != (word *)0x47) {
      if ((word *)0x47 < pwVar18) {
        if ((pwVar18 != (word *)((int)DWORD_ARRAY_00010f44 + 0xbd)) &&
           (pwVar18 != (word *)((int)DWORD_ARRAY_00010f44 + 0xc2))) {
          return 0;
        }
        goto switchD_0005e6cc_caseD_15009;
      }
      if (pwVar18 != (word *)0x1) {
        return 0;
      }
    }
switchD_0005e6cc_caseD_15003:
    *(undefined4 *)(iVar23 + 0xf4) = 1;
  }
  else {
    switch(pwVar18) {
    case (word *)0x15000:
    case (word *)0x15001:
      *(undefined4 *)(iVar22 + 8) = 1;
      *(undefined4 *)(iVar23 + 0xf4) = 1;
      break;
    case (word *)0x15003:
    case (word *)0x15029:
      goto switchD_0005e6cc_caseD_15003;
    case (word *)0x15006:
      uVar7 = avformat_alloc_context();
      *(undefined4 *)(param_1 + 0x24) = uVar7;
      iVar22 = avpriv_dv_init_demux();
      *(int *)(param_1 + 0x20) = iVar22;
      if (iVar22 == 0) {
        iVar6 = -0xc;
        av_log(*(undefined4 *)(param_1 + 4),0x10,"dv demux context init error\n");
      }
      else {
        iVar23 = *(int *)(iVar23 + 8);
        *(undefined4 *)(iVar15 + 0x84) = 1;
        *(undefined4 *)(iVar23 + 0x30) = 0x10000;
      }
      break;
    case (word *)0x15009:
    case (word *)0x1500a:
    case (word *)0x15012:
    case (word *)0x15013:
    case (word *)0x1503c:
switchD_0005e6cc_caseD_15009:
      *(undefined4 *)(iVar22 + 0x1b0) = *(undefined4 *)(iVar15 + 0x7c);
      break;
    case (word *)0x15010:
      if (*(int *)(iVar22 + 100) != 0x24) {
        return 0;
      }
      *(uint *)(iVar22 + 0x1a0) = (uint)*(byte *)(*(int *)(iVar22 + 0x60) + 0x15);
      uVar4 = *(uint *)(*(int *)(iVar22 + 0x60) + 0x20);
      *(uint *)(iVar22 + 0x19c) =
           uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
      ;
      break;
    case (word *)0x15018:
      *(undefined4 *)(iVar22 + 0x1a0) = 1;
      if (*(int *)(iVar22 + 0x34) != 0x706c6351) {
        *(undefined4 *)(iVar22 + 0x19c) = 8000;
      }
      *(undefined4 *)(iVar15 + 0x80) = 0xa0;
      if (*(int *)(iVar15 + 0x7c) != 0) {
        return 0;
      }
      *(undefined4 *)(iVar15 + 0x7c) = 0x23;
    }
  }
  return iVar6;
}
