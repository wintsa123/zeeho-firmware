// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、avpriv_request_sample、FUN_003e7f94、av_reallocp、av_log，使用字符串 "iframe"，并访问全局量 LAB_00100ac2，根据条件分支处理。
// 名称：FUN_00100134
// 地址：0x100134
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00100134(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  ushort uVar1;
  ushort *puVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  ushort *puVar14;
  ushort *puVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  char *pcVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int *piVar26;
  byte *pbVar27;
  undefined4 *puVar28;
  byte *pbVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  void *pvVar35;
  undefined4 *puVar36;
  uint uVar37;
  byte *pbVar38;
  uint uVar39;
  undefined4 uVar40;
  ushort *puVar41;
  char cVar42;
  undefined8 uVar43;
  uint local_d4;
  int local_a4;
  uint local_98;
  int local_70;
  undefined4 local_60;
  int iStack_5c;
  undefined4 local_54;
  uint local_50;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;

  iVar21 = *(int *)(param_4 + 0x1c);
  if (iVar21 == 0) {
    return 0;
  }
  if (iVar21 < 4) {
    return -1;
  }
  puVar16 = *(uint **)(param_4 + 0x18);
  if ((0xfffffff < iVar21) || (uVar10 = iVar21 * 8, 0x7ffffff7 < uVar10 || puVar16 == (uint *)0x0))
  {
    return -0x41444e49;
  }
  iVar34 = *(int *)(param_1 + 0x3c);
  iVar11 = *(int *)(iVar34 + 0x10);
  iVar4 = *(int *)(iVar34 + 0x14);
  iVar22 = (((*puVar16 & 0xff) >> 4) + 1) * 0x10;
  *(int *)(iVar34 + 0x10) = iVar22;
  *(uint *)(iVar34 + 8) = ((*puVar16 & 0xf) << 0x18 | (*puVar16 >> 8 & 0xff) << 0x10) >> 0x10;
  iVar17 = (((*(uint *)((int)puVar16 + 2) & 0xff) >> 4) + 1) * 0x10;
  *(int *)(iVar34 + 0x14) = iVar17;
  *(uint *)(iVar34 + 0xc) =
       ((*(uint *)((int)puVar16 + 2) & 0xf) << 0x18 |
       (*(uint *)((int)puVar16 + 2) >> 8 & 0xff) << 0x10) >> 0x10;
  if (iVar22 != iVar11 || iVar17 != iVar4) {
    av_freep(iVar34 + 0x6c);
  }
  if (*(int *)(iVar34 + 0x58) == 2) {
    if ((int)((uint)(byte)puVar16[1] << 0x1e) < 0) {
      avpriv_request_sample(param_1,"iframe");
      return -0x45574150;
    }
    if ((int)((uint)(byte)puVar16[1] << 0x1f) < 0) {
      avpriv_request_sample(param_1,"Custom palette");
      return -0x45574150;
    }
    uVar30 = 0x28;
  }
  else {
    uVar30 = 0x20;
  }
  iVar11 = *(int *)(iVar34 + 0x10);
  iVar17 = *(int *)(iVar34 + 8);
  uVar43 = FUN_003e7f94(iVar17,iVar11);
  iVar4 = (int)((ulonglong)uVar43 >> 0x20);
  uVar33 = (uint)uVar43;
  iVar11 = *(int *)(iVar34 + 0x14) * iVar11;
  uVar43 = FUN_003e7f94(*(undefined4 *)(iVar34 + 0xc),*(int *)(iVar34 + 0x14));
  uVar12 = (uint)((ulonglong)uVar43 >> 0x20);
  uVar5 = (uint)uVar43;
  if (*(int *)(iVar34 + 0x1c) < iVar11) {
    iVar17 = av_reallocp(iVar34 + 0x18,iVar11 * 3);
    if (iVar17 < 0) {
      *(undefined4 *)(iVar34 + 0x1c) = 0;
      av_log(param_1,0x10,"Cannot allocate decompression buffer.\n");
      return iVar17;
    }
    if (*(int *)(iVar34 + 0x58) == 2) {
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      iVar17 = deflateInit_(&local_60,0,"1.2.11",0x38);
      if (iVar17 != 0) {
        *(undefined4 *)(iVar34 + 0x74) = 0xffffffff;
LAB_00100ac2:
        av_log(param_1,0x10,"Cannot determine deflate buffer size.\n");
        return -1;
      }
      iVar11 = deflateBound(&local_60,iVar11 * 3);
      deflateEnd(&local_60);
      *(int *)(iVar34 + 0x74) = iVar11;
      if (iVar11 < 1) goto LAB_00100ac2;
      iVar11 = av_reallocp(iVar34 + 0x70,iVar11);
      if (iVar11 < 0) {
        *(undefined4 *)(iVar34 + 0x1c) = 0;
        av_log(param_1,0x10,"Cannot allocate deflate buffer.\n");
        return iVar11;
      }
    }
    iVar17 = *(int *)(iVar34 + 8);
    iVar11 = *(int *)(iVar34 + 0x14) * *(int *)(iVar34 + 0x10);
  }
  iVar22 = *(int *)(param_1 + 0x78);
  *(int *)(iVar34 + 0x1c) = iVar11;
  if ((iVar22 == 0) && (*(int *)(param_1 + 0x7c) == 0)) {
    iVar11 = FUN_0033fa10(param_1,iVar17,*(undefined4 *)(iVar34 + 0xc));
    if (iVar11 < 0) {
      return iVar11;
    }
    iVar22 = *(int *)(param_1 + 0x78);
    iVar17 = *(int *)(iVar34 + 8);
  }
  if ((iVar22 != iVar17) || (*(int *)(param_1 + 0x7c) != *(int *)(iVar34 + 0xc))) {
    av_log(param_1,0x10,"Frame width or height differs from first frame!\n");
    av_log(param_1,0x10,"fh = %d, fv %d  vs  ch = %d, cv = %d\n",*(undefined4 *)(param_1 + 0x7c),
           *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(iVar34 + 0xc),*(undefined4 *)(iVar34 + 8)
          );
    return -0x41444e49;
  }
  iVar11 = *(int *)(iVar34 + 0x58);
  if (((*(uint *)(param_4 + 0x24) & 1) == 0) || (iVar11 != 2)) {
    *(undefined4 *)(iVar34 + 0x60) = 0;
  }
  else {
    uVar40 = *(undefined4 *)(param_4 + 0x1c);
    *(undefined4 *)(iVar34 + 0x60) = 1;
    iVar11 = av_reallocp(iVar34 + 100,uVar40);
    if (iVar11 < 0) {
      return iVar11;
    }
    memcpy(*(void **)(iVar34 + 100),*(void **)(param_4 + 0x18),*(size_t *)(param_4 + 0x1c));
    iVar11 = *(int *)(iVar34 + 0x58);
  }
  if ((iVar11 == 2) && (*(int *)(iVar34 + 0x6c) == 0)) {
    uVar23 = uVar5;
    if (uVar12 != 0) {
      uVar23 = uVar5 + 1;
    }
    uVar18 = uVar33;
    if (iVar4 != 0) {
      uVar18 = uVar33 + 1;
    }
    uVar40 = av_mallocz(uVar18 * uVar23 * 8);
    *(undefined4 *)(iVar34 + 0x6c) = uVar40;
  }
  iVar11 = FUN_003409a8(param_1,*(undefined4 *)(iVar34 + 4));
  if (-1 < iVar11) {
    uVar23 = uVar5;
    if (uVar12 != 0) {
      uVar23 = uVar5 + 1;
    }
    if (0 < (int)uVar23) {
      uVar18 = uVar10 + 8;
      local_70 = 0;
      local_98 = 0;
      uVar19 = uVar33;
      if (iVar4 != 0) {
        uVar19 = uVar33 + 1;
      }
      do {
        iVar11 = local_98 * *(uint *)(iVar34 + 0x14);
        uVar24 = *(uint *)(iVar34 + 0x14);
        if ((int)uVar5 <= (int)local_98) {
          uVar24 = uVar12;
        }
        if (0 < (int)uVar19) {
          uVar32 = 0;
          do {
            while( true ) {
              uVar13 = uVar30 & 7;
              uVar31 = uVar30 + 0x10;
              iVar17 = uVar32 * *(int *)(iVar34 + 0x10);
              uVar39 = *(uint *)((int)puVar16 + (uVar30 >> 3));
              uVar30 = uVar31;
              if (uVar18 <= uVar31) {
                uVar30 = uVar18;
              }
              local_d4 = ((uVar39 << 0x18 | (uVar39 >> 8 & 0xff) << 0x10 |
                           (uVar39 >> 0x10 & 0xff) << 8 | uVar39 >> 0x18) << uVar13) >> 0x10;
              iVar22 = *(int *)(iVar34 + 0x10);
              if ((int)uVar33 <= (int)uVar32) {
                iVar22 = iVar4;
              }
              *(uint *)(iVar34 + 0x88) = uVar24;
              *(undefined4 *)(iVar34 + 0x78) = 0;
              *(undefined4 *)(iVar34 + 0x7c) = 0;
              *(undefined4 *)(iVar34 + 0x80) = 0;
              *(undefined4 *)(iVar34 + 0x84) = 0;
              if ((int)(uVar10 - uVar30) < (int)(local_d4 * 8)) {
                av_frame_unref(*(undefined4 *)(iVar34 + 4));
                return -0x41444e49;
              }
              if (*(int *)(iVar34 + 0x58) != 2) break;
              if (local_d4 != 0) {
                uVar13 = uVar30 + 3;
                if (uVar18 <= uVar30 + 3) {
                  uVar13 = uVar18;
                }
                uVar31 = uVar13 + 2;
                if (uVar18 <= uVar13 + 2) {
                  uVar31 = uVar18;
                }
                uVar39 = uVar31 & 7;
                uVar30 = *(uint *)((int)puVar16 + (uVar13 >> 3));
                uVar8 = uVar31 >> 3;
                uVar13 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                           (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << (uVar13 & 7)) >> 0x1e;
                *(uint *)(iVar34 + 0x78) = uVar13;
                uVar37 = -((int)(((uint)*(byte *)((int)puVar16 + uVar8) << uVar39) << 0x18) >> 0x1f)
                ;
                if ((int)uVar31 < (int)uVar18) {
                  uVar30 = uVar31 + 1;
                  uVar39 = uVar30 & 7;
                  uVar8 = uVar30 >> 3;
                  uVar9 = ((uint)*(byte *)((int)puVar16 + uVar8) << uVar39 & 0xff) >> 7;
                  if ((int)uVar18 <= (int)uVar30) {
                    goto LAB_0010088e;
                  }
                  uVar30 = uVar31 + 2;
                  *(uint *)(iVar34 + 0x7c) = uVar9;
                  uVar8 = uVar30 >> 3;
                  uVar39 = uVar30 & 7;
                  if ((int)uVar30 < (int)uVar18) {
                    uVar30 = uVar31 + 3;
                  }
                  uVar39 = (uint)*(byte *)((int)puVar16 + uVar8) << uVar39;
                }
                else {
                  uVar9 = uVar37;
                  uVar30 = uVar31;
LAB_0010088e:
                  *(uint *)(iVar34 + 0x7c) = uVar9;
                  uVar39 = (uint)*(byte *)((int)puVar16 + uVar8) << uVar39;
                }
                uVar31 = (uVar39 & 0xff) >> 7;
                *(uint *)(iVar34 + 0x80) = uVar31;
                if ((int)(uVar13 << 0x1f) < 0) {
                  pcVar20 = "%dx%d invalid color depth %d\n";
LAB_0010054e:
                  av_log(param_1,0x10,pcVar20,uVar32,local_98,uVar13);
                  return -0x41444e49;
                }
                if (uVar37 != 0) {
                  if (*(int *)(iVar34 + 0x68) == 0) {
                    pcVar20 = "Inter frame without keyframe\n";
                    goto LAB_001008e0;
                  }
                  uVar31 = *(uint *)((int)puVar16 + (uVar30 >> 3));
                  uVar13 = uVar30 + 8;
                  if (uVar18 <= uVar30 + 8) {
                    uVar13 = uVar18;
                  }
                  uVar31 = ((uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 |
                             (uVar31 >> 0x10 & 0xff) << 8 | uVar31 >> 0x18) << (uVar30 & 7)) >> 0x18
                  ;
                  *(uint *)(iVar34 + 0x84) = uVar31;
                  uVar39 = *(uint *)((int)puVar16 + (uVar13 >> 3));
                  uVar30 = uVar13 + 8;
                  if (uVar18 <= uVar13 + 8) {
                    uVar30 = uVar18;
                  }
                  uVar13 = ((uVar39 << 0x18 | (uVar39 >> 8 & 0xff) << 0x10 |
                             (uVar39 >> 0x10 & 0xff) << 8 | uVar39 >> 0x18) << (uVar13 & 7)) >> 0x18
                  ;
                  *(uint *)(iVar34 + 0x88) = uVar13;
                  if ((int)uVar24 < (int)(uVar31 + uVar13)) {
                    pcVar20 = "Block parameters invalid: %d + %d > %d\n";
                    uVar32 = uVar31;
                    local_98 = uVar13;
                    uVar13 = uVar24;
                    goto LAB_0010054e;
                  }
                  local_d4 = local_d4 - 2;
                  av_log(param_1,0x30,"%dx%d diff start %d height %d\n",uVar32,local_98,uVar31,
                         uVar13);
                  uVar31 = *(uint *)(iVar34 + 0x80);
                }
                if (uVar31 != 0) {
                  av_log(param_1,0x30,"%dx%d zlibprime_prev\n",uVar32,local_98);
                }
                if (*(int *)(iVar34 + 0x7c) != 0) {
                  if (uVar30 + 8 <= uVar18) {
                    uVar18 = uVar30 + 8;
                  }
                  uVar33 = *(uint *)((int)puVar16 + (uVar30 >> 3));
                  uVar10 = *(uint *)((int)puVar16 + (uVar18 >> 3));
                  av_log(param_1,0x30,"%dx%d zlibprime_curr %dx%d\n",uVar32,local_98,
                         ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                           (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << (uVar30 & 7)) >> 0x18,
                         ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                           (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar18 & 7)) >> 0x18);
                  avpriv_request_sample(param_1,"zlibprime_curr");
                  return -0x45574150;
                }
                if ((*(int *)(iVar34 + 0x6c) == 0) && (*(int *)(iVar34 + 0x80) != 0)) {
                  pcVar20 = "no data available for zlib priming\n";
LAB_001008e0:
                  av_log(param_1,0x10,pcVar20);
                  return -0x41444e49;
                }
                local_d4 = local_d4 - 1;
                if (uVar37 != 0) {
                  piVar26 = *(int **)(iVar34 + 4);
                  iVar6 = piVar26[8];
                  iVar25 = iVar6 * ((*(int *)(iVar34 + 0xc) - iVar11) + -1);
                  if (0 < (int)uVar24) {
                    uVar13 = 0;
                    while( true ) {
                      iVar6 = iVar6 * uVar13;
                      uVar13 = uVar13 + 1;
                      iVar6 = (iVar25 - iVar6) + iVar17 * 3;
                      memcpy((void *)(*piVar26 + iVar6),(void *)(iVar6 + *(int *)(iVar34 + 0x68)),
                             iVar22 * 3);
                      if (uVar24 == uVar13) break;
                      piVar26 = *(int **)(iVar34 + 4);
                      iVar6 = piVar26[8];
                    }
                  }
                }
                break;
              }
LAB_001002c0:
              uVar32 = uVar32 + 1;
              if (uVar32 == uVar19) goto LAB_001004da;
            }
            if (local_d4 == 0) goto LAB_001002c0;
            puVar28 = *(undefined4 **)(param_1 + 0x3c);
            puVar36 = puVar28 + 8;
            pvVar35 = (void *)puVar28[6];
            iVar6 = inflateReset(puVar36);
            if (iVar6 != 0) {
              av_log(param_1,0x10,"Inflate reset error: %d\n",iVar6);
LAB_00100784:
              av_log(param_1,0x10,"error in decompression of block %dx%d\n",uVar32,local_98);
              goto LAB_001002c0;
            }
            if ((puVar28[0x1f] != 0) || (cVar42 = '\x01', puVar28[0x20] != 0)) {
              iVar25 = local_70 * 8 + uVar32 * 8;
              iVar6 = *(int *)(puVar28[0x1b] + iVar25);
              uVar40 = *(undefined4 *)(puVar28[0x1b] + iVar25 + 4);
              if (iVar6 != 0) {
                local_40 = 0;
                local_3c = 0;
                local_38 = 0;
                puVar28[8] = iVar6;
                puVar28[0xc] = puVar28[7] * 3;
                puVar28[9] = uVar40;
                puVar28[0xb] = puVar28[6];
                inflate(puVar36,2);
                iVar6 = deflateInit_(&local_60,0,"1.2.11",0x38);
                if (iVar6 == 0) {
                  local_60 = puVar28[6];
                  local_54 = puVar28[0x1c];
                  iStack_5c = puVar28[7] * 3 - puVar28[0xc];
                  local_50 = puVar28[0x1d];
                  deflate(&local_60,2);
                  deflateEnd(&local_60);
                  iVar6 = inflateReset(puVar36);
                  if (iVar6 == 0) {
                    puVar28[0xc] = puVar28[7] * 3;
                    puVar28[8] = puVar28[0x1c];
                    cVar42 = local_50 <= (uint)puVar28[0x1d];
                    puVar28[9] = puVar28[0x1d] - local_50;
                    puVar28[0xb] = puVar28[6];
                    inflate(puVar36,2);
                    goto LAB_00100408;
                  }
                  av_log(*puVar28,0x10,"Inflate reset error: %d\n",iVar6);
                }
              }
              goto LAB_00100784;
            }
LAB_00100408:
            uVar13 = uVar30 + 7 & (int)uVar30 >> 0x20;
            if (cVar42 == '\0') {
              uVar13 = uVar30;
            }
            iVar6 = *(int *)(param_4 + 0x18);
            puVar28[9] = local_d4;
            puVar28[8] = iVar6 + ((int)uVar13 >> 3);
            puVar28[0xc] = puVar28[7] * 3;
            puVar28[0xb] = puVar28[6];
            iVar6 = inflate(puVar36,4);
            if (iVar6 == -3) {
              av_log(param_1,0x10,"Zlib resync occurred\n");
              inflateSync(puVar36);
              inflate(puVar36,4);
            }
            if (puVar28[0x18] != 0) {
              iVar6 = puVar28[0x1b];
              iVar25 = local_70 * 8 + uVar32 * 8;
              *(int *)(iVar6 + iVar25) = puVar28[0x19] + ((int)uVar13 >> 3);
              *(uint *)(iVar6 + iVar25 + 4) = local_d4;
            }
            iVar6 = iVar11 + puVar28[0x21];
            if (puVar28[0x1e] == 0) {
              if (0 < (int)puVar28[0x22]) {
                iVar25 = 1;
                do {
                  iVar7 = (puVar28[3] - iVar6) - iVar25;
                  iVar25 = iVar25 + 1;
                  memcpy((void *)(((int *)puVar28[1])[8] * iVar7 + iVar17 * 3 + *(int *)puVar28[1]),
                         pvVar35,iVar22 * 3);
                  pvVar35 = (void *)((int)pvVar35 + iVar22 * 3);
                } while (iVar25 <= (int)puVar28[0x22]);
              }
            }
            else {
              iVar6 = puVar28[3] - (iVar6 + 1 + puVar28[0x22]);
              puVar14 = (ushort *)puVar28[6];
              puVar41 = (ushort *)puVar28[0xb];
              iVar7 = puVar28[0x17];
              local_a4 = puVar28[0x22] + iVar6;
              iVar25 = ((int *)puVar28[1])[8];
              if (iVar6 < local_a4) {
                pbVar38 = (byte *)(local_a4 * iVar25 + iVar17 * 3 + *(int *)puVar28[1]);
                pbVar29 = pbVar38 + iVar22 * 3;
                puVar15 = puVar14;
                do {
                  puVar2 = puVar15;
                  pbVar3 = pbVar38;
                  if (0 < iVar22) {
                    do {
                      if (puVar41 <= puVar2) goto LAB_0010087c;
                      pbVar27 = pbVar3 + 3;
                      if ((int)((uint)(byte)*puVar2 << 0x18) < 0) {
                        puVar15 = puVar2 + 1;
                        uVar1 = *puVar2;
                        uVar31 = (uint)uVar1 << 8;
                        uVar13 = (uint)(uVar1 >> 8);
                        *pbVar3 = (byte)((uVar13 & 0x1f) >> 2) |
                                  (byte)(((uVar1 & 0x1fff) >> 8) << 3);
                        pbVar3[1] = (byte)((uVar31 & 0x3ff | uVar13) >> 7) |
                                    (byte)(((uVar31 & 0x3ff | uVar13) >> 5) << 3);
                        pbVar3[2] = (byte)((uVar31 & 0x7fff) >> 0xc) |
                                    (byte)(((uVar31 & 0x7fff) >> 10) << 3);
                      }
                      else {
                        uVar40 = *(undefined4 *)(iVar7 + (uint)(byte)*puVar2 * 4);
                        puVar15 = (ushort *)((int)puVar2 + 1);
                        *pbVar3 = (byte)uVar40;
                        pbVar3[1] = (byte)((uint)uVar40 >> 8);
                        pbVar3[2] = (byte)((uint)uVar40 >> 0x10);
                      }
                      puVar2 = puVar15;
                      pbVar3 = pbVar27;
                    } while (pbVar29 != pbVar27);
                  }
                  pbVar29 = pbVar29 + -iVar25;
                  pbVar38 = pbVar38 + -iVar25;
                  local_a4 = local_a4 + -1;
                } while (iVar6 != local_a4);
                if ((int)puVar15 - (int)puVar14 < 0) {
LAB_0010087c:
                  av_log(param_1,0x10,"decode_hybrid failed\n");
                  goto LAB_00100784;
                }
              }
            }
            if (local_d4 * -8 != uVar30 && (int)(local_d4 * 8) <= (int)-uVar30) {
              uVar30 = 0;
              goto LAB_001002c0;
            }
            uVar32 = uVar32 + 1;
            iVar17 = uVar18 - uVar30;
            if ((int)(local_d4 * 8) < iVar17) {
              iVar17 = local_d4 * 8;
            }
            uVar30 = uVar30 + iVar17;
          } while (uVar32 != uVar19);
        }
LAB_001004da:
        local_70 = local_70 + uVar19;
        local_98 = local_98 + 1;
      } while (local_98 != uVar23);
    }
    if ((*(int *)(iVar34 + 0x60) != 0) && (*(int *)(iVar34 + 0x58) == 2)) {
      pvVar35 = *(void **)(iVar34 + 0x68);
      if (pvVar35 == (void *)0x0) {
        pvVar35 = (void *)av_malloc(*(int *)(param_1 + 0x7c) * *(int *)(*(int *)(iVar34 + 4) + 0x20)
                                   );
        *(void **)(iVar34 + 0x68) = pvVar35;
        if (pvVar35 == (void *)0x0) {
          av_log(param_1,0x10,"Cannot allocate image data\n");
          return -0xc;
        }
      }
      memcpy(pvVar35,(void *)**(undefined4 **)(iVar34 + 4),
             *(int *)(param_1 + 0x7c) * (*(undefined4 **)(iVar34 + 4))[8]);
    }
    iVar11 = av_frame_ref(param_2,*(undefined4 *)(iVar34 + 4));
    if (-1 < iVar11) {
      uVar10 = uVar30 + 7 & (int)uVar30 >> 0x20;
      if (uVar30 < 0xfffffff9) {
        uVar10 = uVar30;
      }
      *param_3 = 1;
      if (iVar21 == (int)uVar10 >> 3) {
        return iVar21;
      }
      av_log(param_1,0x10,"buffer not fully consumed (%d != %d)\n",iVar21,(int)uVar10 >> 3);
      return iVar21;
    }
  }
  return iVar11;
}
