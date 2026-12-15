// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __asan_backtrace_get_view、__asan_internal_memcpy、__asan_backtrace_release_view、__asan_internal_memset、FUN_000fc378，使用字符串 "ELF section name out of range"，并访问全局量 LAB_000fd348，根据条件分支处理。
// 名称：FUN_000fd300
// 地址：0xfd300
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000fd300(int param_1,undefined4 param_2,int param_3,int param_4,code *param_5,uint param_6,
                undefined4 param_7,undefined4 *param_8,undefined4 *param_9,undefined4 param_10,
                int param_11,uint param_12,int param_13,uint param_14)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char cVar9;
  char *pcVar10;
  uint *puVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  undefined4 *puVar22;
  undefined **ppuVar23;
  uint *puVar24;
  uint uVar25;
  uint *puVar26;
  int iVar27;
  uint uVar28;
  int *piVar29;
  uint uVar30;
  bool bVar31;
  undefined8 uVar32;
  ulonglong uVar33;
  code *pcVar34;
  uint **ppuVar35;
  uint local_240;
  uint *local_23c;
  int local_234;
  uint local_21c;
  int local_214;
  uint local_210;
  uint *local_208;
  uint local_1fc;
  int local_1f8;
  int local_1f4;
  uint *local_1f0;
  byte *local_1e8;
  uint local_1e4;
  undefined4 local_1e0;
  uint local_1dc;
  undefined4 local_1d8 [3];
  uint *local_1cc [3];
  uint *local_1c0 [3];
  uint *local_1b4 [3];
  uint *local_1a8 [3];
  uint *local_19c [3];
  uint *local_190 [3];
  uint *local_184 [3];
  byte *local_178 [3];
  uint local_16c;
  uint *local_168;
  uint uStack_164;
  uint *local_160 [3];
  int local_154;
  char local_150;
  byte local_14f;
  char local_14e;
  short local_144;
  short local_142;
  int local_134;
  int local_130;
  ushort local_124;
  ushort local_122;
  stat local_120;
  uint local_c8 [41];

  if (param_12 == 0) {
    *param_8 = 0;
    *param_9 = 0;
  }
  iVar6 = __asan_backtrace_get_view(param_1,param_3,0,param_12,0x34,0,param_5,param_6,local_1d8);
  local_240 = param_3;
  if (iVar6 == 0) {
LAB_000fd348:
    bVar31 = false;
  }
  else {
    __asan_internal_memcpy(&local_154,local_1d8[0],0x34);
    __asan_backtrace_release_view(param_1,local_1d8,param_5,param_6);
    if (local_154 == 0x464c457f) {
      if (local_14e == '\x01') {
        if (local_150 == '\x01') {
          if (local_14f - 1 < 2) {
            if ((param_11 != 0) && (local_144 == 3)) {
              return -1;
            }
            local_23c = (uint *)(uint)local_122;
            local_21c = (uint)local_124;
            if (local_134 != 0 && (local_21c == 0 || local_23c == (uint *)0xffff)) {
              iVar6 = __asan_backtrace_get_view
                                (param_1,param_3,local_134,local_c8,4,0,param_5,param_6,local_c8);
              bVar31 = false;
              if (iVar6 == 0) goto LAB_000fd34c;
              if (((local_21c != 0) ||
                  (local_21c = *(uint *)(local_c8[0] + 0x14), local_23c == (uint *)0xffff)) &&
                 (local_23c = *(uint **)(local_c8[0] + 0x18),
                 0xffff < local_23c && local_21c <= local_23c)) {
                local_23c = (uint *)((int)local_23c - 0x100);
              }
              __asan_backtrace_release_view(param_1,local_c8,param_5,param_6);
            }
            iVar6 = local_21c * 0x28 + -0x28;
            iVar6 = __asan_backtrace_get_view
                              (param_1,param_3,local_134 + 0x28,iVar6,iVar6,0,param_5,param_6,
                               local_1cc);
            if (iVar6 == 0) goto LAB_000fd348;
            puVar26 = local_1cc[0] + (int)local_23c * 10;
            uVar14 = puVar26[-5];
            uVar33 = (ulonglong)uVar14;
            pcVar34 = param_5;
            uVar28 = param_6;
            ppuVar35 = local_1c0;
            iVar6 = __asan_backtrace_get_view
                              (param_1,param_3,puVar26[-6],puVar26,uVar14,0,param_5,param_6,
                               local_1c0);
            if (iVar6 != 0) {
              puVar26 = local_c8;
              __asan_internal_memset(puVar26,0,0xa0);
              if (local_21c < 2) {
                local_1f4 = 0;
                __asan_backtrace_release_view(param_1,local_1cc,param_5,param_6);
                __asan_backtrace_release_view(param_1,local_1c0,param_5,param_6);
                bVar3 = false;
                bVar5 = false;
                bVar4 = false;
                local_1f8 = 0;
                local_208 = (uint *)0x0;
LAB_000fdbb6:
                if (bVar5) {
                  __asan_backtrace_release_view(param_1,local_190,param_5,param_6);
                }
                local_1e0 = 0;
                if ((local_208 == (uint *)0x0) ||
                   (iVar6 = FUN_000fc378(param_1,param_2,local_208,param_5,param_6), iVar6 < 0)) {
                  if (bVar3) {
                    __asan_backtrace_release_view(param_1,local_184,param_5,param_6);
                  }
                }
                else {
                  iVar27 = FUN_000fd300(param_1,param_2,iVar6,param_4,param_5,param_6,param_7,
                                        param_8,param_9,&local_1e0,0,1,local_1f8,local_1f4);
                  __asan_backtrace_release_view(param_1,local_184,param_5,param_6);
                  if (iVar27 < 0) {
LAB_000fdd66:
                    __asan_backtrace_close(iVar6,param_5,param_6);
                    return iVar27;
                  }
                }
                iVar6 = 0;
                uVar28 = 0;
                puVar21 = puVar26;
                do {
                  if (puVar21[1] != 0) {
                    uVar14 = *puVar21;
                    if ((uVar28 == 0) || ((int)uVar14 < (int)uVar28)) {
                      uVar28 = uVar14;
                    }
                    iVar27 = uVar14 + puVar21[1];
                    if (iVar6 < iVar27) {
                      iVar6 = iVar27;
                    }
                  }
                  puVar21 = puVar21 + 4;
                } while (puVar21 != local_c8 + 0x28);
                if ((uVar28 == 0) || (uVar14 = (uint)(iVar6 == 0), iVar6 == 0)) {
                  iVar6 = __asan_backtrace_close(param_3,param_5,param_6);
                  bVar31 = false;
                  if (iVar6 != 0) {
                    return 1;
                  }
                }
                else {
                  iVar27 = (int)(iVar6 - uVar28) >> 0x1f;
                  iVar6 = __asan_backtrace_get_view
                                    (param_1,param_3,uVar28,iVar27,iVar6 - uVar28,iVar27,param_5,
                                     param_6,&local_120);
                  bVar31 = false;
                  if (iVar6 != 0) {
                    iVar6 = __asan_backtrace_close(param_3,param_5,param_6);
                    if (iVar6 != 0) {
                      iVar6 = 1;
                      puVar21 = puVar26;
                      do {
                        if (puVar21[1] == 0) {
                          puVar21[2] = 0;
LAB_000fdda0:
                          if (iVar6 == 10) goto LAB_000fdf7c;
                        }
                        else {
                          puVar21[2] = (*puVar21 - uVar28) + (int)local_120.st_dev;
                          if (4 < iVar6 - 1U) goto LAB_000fdda0;
                          uVar14 = uVar14 + 1;
                        }
                        puVar21 = puVar21 + 4;
                        iVar6 = iVar6 + 1;
                      } while( true );
                    }
                    bVar31 = true;
                  }
                }
                goto LAB_000fdc92;
              }
              uVar30 = 0;
              uVar25 = 1;
              uVar18 = (param_12 ^ 1) & 1;
              local_23c = (uint *)0x0;
              local_1f8 = 0;
              local_1f4 = 0;
              local_208 = (uint *)0x0;
              bVar3 = false;
              local_1fc = 0;
              local_1f0 = (uint *)0x0;
              bVar5 = false;
              local_1e8 = (byte *)0x0;
              local_1e4 = 0;
              bVar2 = false;
              local_210 = 0;
              puVar21 = local_1cc[0];
              do {
                if (puVar21[1] == 2) {
                  local_210 = uVar25;
                }
                else if (puVar21[1] == 0xb) {
                  uVar30 = uVar25;
                }
                if (uVar14 <= *puVar21) {
                  bVar4 = false;
                  bVar31 = false;
                  (*param_5)(param_6,"ELF section name out of range");
                  goto LAB_000fd636;
                }
                iVar27 = 0;
                iVar6 = *puVar21 + (int)local_1c0[0];
                pcVar10 = ".debug_info";
                ppuVar23 = &PTR_s__debug_line_0012deac;
                while (iVar7 = __asan_internal_strcmp(iVar6,pcVar10), iVar7 != 0) {
                  iVar27 = iVar27 + 1;
                  if (iVar27 == 10) goto LAB_000fd5a2;
                  pcVar10 = *ppuVar23;
                  ppuVar23 = ppuVar23 + 1;
                }
                uVar19 = puVar21[4];
                local_c8[iVar27 * 4 + 1] = puVar21[5];
                uVar20 = puVar21[2];
                local_c8[iVar27 * 4] = uVar19;
                local_c8[iVar27 * 4 + 3] = (uVar20 & 0xfff) >> 0xb;
LAB_000fd5a2:
                uVar19 = uVar18;
                if (param_13 != 0) {
                  uVar19 = 1;
                }
                if (uVar19 != 0) {
                  if ((!bVar2) &&
                     (iVar27 = __asan_internal_strcmp(iVar6,".note.gnu.build-id"), iVar27 == 0)) {
                    ppuVar35 = local_19c;
                    uVar33 = (ulonglong)puVar21[5];
                    pcVar34 = param_5;
                    uVar28 = param_6;
                    iVar27 = __asan_backtrace_get_view
                                       (param_1,param_3,puVar21[4],0,puVar21[5],0,param_5,param_6,
                                        ppuVar35);
                    puVar24 = local_19c[0];
                    if (iVar27 == 0) {
                      bVar31 = false;
                      bVar4 = false;
                      goto LAB_000fd636;
                    }
                    if ((local_19c[0][2] == 3) && (*local_19c[0] == 4)) {
                      puVar11 = local_19c[0] + 3;
                      iVar27 = __asan_internal_strncmp(puVar11,&DAT_0011686c);
                      if (iVar27 == 0) {
                        uVar19 = puVar24[1];
                        uVar20 = *puVar24 + 3 & 0xfffffffc;
                        if (puVar21[5] <= uVar19 + 0xc + uVar20) {
                          local_1e8 = (byte *)((int)puVar11 + uVar20);
                          local_1e4 = uVar19;
                        }
                      }
                    }
                    if ((param_14 != 0) &&
                       ((local_1e4 != param_14 ||
                        (iVar27 = __asan_internal_memcmp(local_1e8,param_13), iVar27 != 0)))) {
                      bVar4 = false;
                      bVar2 = true;
                      bVar31 = false;
                      goto LAB_000fd636;
                    }
                    bVar2 = true;
                  }
                  if (param_12 == 0 && !bVar5) {
                    iVar27 = __asan_internal_strcmp(iVar6,".gnu_debuglink");
                    if (iVar27 == 0) {
                      ppuVar35 = local_190;
                      uVar33 = (ulonglong)puVar21[5];
                      pcVar34 = param_5;
                      uVar28 = param_6;
                      iVar27 = __asan_backtrace_get_view
                                         (param_1,param_3,puVar21[4],ppuVar35,puVar21[5],0,param_5,
                                          param_6,ppuVar35);
                      puVar24 = local_190[0];
                      if (iVar27 == 0) {
                        bVar4 = false;
                        bVar31 = false;
                        bVar5 = false;
                        goto LAB_000fd636;
                      }
                      iVar27 = __asan_internal_strnlen(local_190[0],puVar21[5]);
                      uVar19 = iVar27 + 3U & 0xfffffffc;
                      if (puVar21[5] < uVar19 + 4) {
                        bVar5 = true;
                      }
                      else {
                        local_1fc = *(uint *)((int)puVar24 + uVar19);
                        bVar5 = true;
                        local_1f0 = puVar24;
                      }
                    }
                    else {
                      bVar5 = false;
                    }
                  }
                }
                if ((!bVar3) &&
                   (iVar27 = __asan_internal_strcmp(iVar6,".gnu_debugaltlink"), iVar27 == 0)) {
                  ppuVar35 = local_184;
                  uVar33 = (ulonglong)puVar21[5];
                  pcVar34 = param_5;
                  uVar28 = param_6;
                  iVar27 = __asan_backtrace_get_view(param_1,param_3,puVar21[4]);
                  puVar24 = local_184[0];
                  if (iVar27 == 0) {
                    bVar4 = false;
                    bVar31 = false;
                    goto LAB_000fd636;
                  }
                  local_208 = local_184[0];
                  uVar19 = __asan_internal_strnlen(local_184[0],puVar21[5]);
                  if (uVar19 < puVar21[5]) {
                    bVar3 = true;
                    local_1f4 = puVar21[5] - (uVar19 + 1);
                    local_1f8 = (int)puVar24 + uVar19 + 1;
                  }
                  else {
                    bVar3 = true;
                  }
                }
                if (((local_142 == 0x15) && (-1 < local_130 << 0x1e)) && (puVar21[1] == 1)) {
                  iVar6 = __asan_internal_strcmp(iVar6,&DAT_00116894);
                  if (iVar6 == 0) {
                    ppuVar35 = local_160;
                    uVar33 = (ulonglong)puVar21[5];
                    pcVar34 = param_5;
                    uVar28 = param_6;
                    iVar6 = __asan_backtrace_get_view(param_1,param_3,puVar21[4]);
                    if (iVar6 == 0) {
                      bVar4 = false;
                      bVar31 = false;
                      goto LAB_000fd636;
                    }
                    local_16c = puVar21[3];
                    uStack_164 = puVar21[5];
                    local_168 = local_160[0];
                    local_23c = &local_16c;
                  }
                }
                uVar25 = uVar25 + 1;
                puVar21 = puVar21 + 10;
              } while (local_21c != uVar25);
              if (local_210 == 0) {
                local_210 = uVar30;
              }
              if (local_210 == 0) {
                uVar18 = 0;
              }
              if (uVar18 == 0) {
                bVar4 = false;
LAB_000fd9b0:
                __asan_backtrace_release_view
                          (param_1,local_1cc,param_5,param_6,uVar33,pcVar34,uVar28,ppuVar35);
                __asan_backtrace_release_view(param_1,local_1c0,param_5,param_6);
                if (local_1e8 != (byte *)0x0) {
                  iVar6 = __asan_internal_strlen("/usr/lib/debug/.build-id/");
                  iVar27 = __asan_internal_strlen(".debug");
                  iVar12 = iVar6 + iVar27 + (local_1e4 + 1) * 2;
                  iVar7 = __asan_backtrace_alloc(param_1,iVar12,param_5,param_6);
                  if (iVar7 != 0) {
                    __asan_internal_memcpy(iVar7,"/usr/lib/debug/.build-id/",iVar6);
                    pcVar10 = (char *)(iVar7 + iVar6);
                    if (local_1e4 != 0) {
                      pbVar13 = local_1e8;
                      do {
                        pbVar15 = pbVar13 + 1;
                        bVar1 = *pbVar13;
                        bVar17 = bVar1 & 0xf;
                        cVar9 = (bVar1 >> 4) + 0x57;
                        if (bVar1 < 0xa0) {
                          cVar9 = (bVar1 >> 4) + 0x30;
                        }
                        *pcVar10 = cVar9;
                        cVar9 = bVar17 + 0x57;
                        if (bVar17 < 10) {
                          cVar9 = bVar17 + 0x30;
                        }
                        pcVar10[1] = cVar9;
                        if (pbVar15 + ~(uint)local_1e8 == (byte *)0x0) {
                          pcVar10[2] = '/';
                          pcVar10 = pcVar10 + 3;
                        }
                        else {
                          pcVar10 = pcVar10 + 2;
                        }
                        pbVar13 = pbVar15;
                      } while (local_1e8 + local_1e4 != pbVar15);
                    }
                    __asan_internal_memcpy(pcVar10,".debug",iVar27);
                    pcVar10[iVar27] = '\0';
                    iVar6 = __asan_backtrace_open(iVar7,param_5,param_6,&local_120);
                    __asan_backtrace_free(param_1,iVar7,iVar12,param_5,param_6);
                    if (-1 < iVar6) {
                      __asan_backtrace_release_view(param_1,local_19c,param_5,param_6);
                      if (bVar5) {
                        __asan_backtrace_release_view(param_1,local_190,param_5,param_6);
                      }
                      if (bVar3) {
                        __asan_backtrace_release_view(param_1,local_184,param_5,param_6);
                      }
                      iVar27 = FUN_000fd300(param_1,&DAT_00115a58,iVar6,param_4,param_5,param_6,
                                            param_7,param_8,param_9,0,0,1,0,0);
                      if (-1 < iVar27) goto LAB_000fdb28;
                      goto LAB_000fdd66;
                    }
                  }
                }
                if (bVar2) {
                  __asan_backtrace_release_view(param_1,local_19c,param_5,param_6);
                }
                if (local_23c != (uint *)0x0) {
                  __asan_backtrace_release_view(param_1,local_23c + 3,param_5,param_6);
                }
                if ((local_1f0 != (uint *)0x0) &&
                   (iVar6 = FUN_000fc378(param_1,param_2,local_1f0,param_5,param_6), -1 < iVar6)) {
                  if (local_1fc == 0) {
LAB_000fdada:
                    __asan_backtrace_release_view(param_1,local_190,param_5,param_6);
                    if (bVar3) {
                      __asan_backtrace_release_view(param_1,local_184,param_5,param_6);
                    }
                    iVar27 = FUN_000fd300(param_1,&DAT_00115a58,iVar6,param_4,param_5,param_6,
                                          param_7,param_8,param_9,0,0,1,0,0);
                    if (iVar27 < 0) {
                      __asan_backtrace_close(iVar6,param_5,param_6);
                      return iVar27;
                    }
LAB_000fdb28:
                    __asan_backtrace_close(param_3,param_5,param_6);
                    return iVar27;
                  }
                  iVar27 = __fxstat(3,iVar6,&local_120);
                  if (iVar27 < 0) {
                    piVar29 = __errno_location();
                    (*param_5)(param_6,"fstat",*piVar29);
                  }
                  else {
                    uVar32 = VectorShiftRight(CONCAT44(local_120.st_size,local_120.st_size),0x20);
                    iVar27 = __asan_backtrace_get_view
                                       (param_1,iVar6,0,local_120.st_size,uVar32,param_5,param_6,
                                        local_178);
                    if (iVar27 != 0) {
                      uVar28 = 0xffffffff;
                      pbVar13 = local_178[0] + local_120.st_size;
                      for (; local_178[0] < pbVar13; local_178[0] = local_178[0] + 1) {
                        uVar28 = *(uint *)(&DAT_00116e58 + ((*local_178[0] ^ uVar28) & 0xff) * 4) ^
                                 uVar28 >> 8;
                      }
                      __asan_backtrace_release_view(param_1,local_178,param_5,param_6);
                      if (~uVar28 == local_1fc) goto LAB_000fdada;
                    }
                  }
                  __asan_backtrace_close(iVar6,param_5,param_6);
                }
                goto LAB_000fdbb6;
              }
              uVar14 = local_1cc[0][local_210 * 10 + -4];
              if (uVar14 < local_21c) {
                uVar30 = local_1cc[0][local_210 * 10 + -5];
                uVar33 = (ulonglong)uVar30;
                pcVar34 = param_5;
                uVar28 = param_6;
                ppuVar35 = local_1b4;
                iVar6 = __asan_backtrace_get_view
                                  (param_1,param_3,local_1cc[0][local_210 * 10 + -6],uVar30,uVar30,0
                                   ,param_5,param_6,local_1b4);
                if (iVar6 == 0) {
                  bVar4 = false;
                  bVar31 = false;
                }
                else {
                  ppuVar35 = local_1a8;
                  uVar30 = local_1cc[0][uVar14 * 10 + -5];
                  uVar33 = (ulonglong)uVar30;
                  pcVar34 = param_5;
                  uVar28 = param_6;
                  iVar6 = __asan_backtrace_get_view
                                    (param_1,param_3,local_1cc[0][uVar14 * 10 + -6],uVar30,uVar30,0,
                                     param_5,param_6,ppuVar35);
                  if (iVar6 == 0) {
                    bVar31 = true;
                    bVar4 = false;
                  }
                  else {
                    puVar8 = (undefined4 *)__asan_backtrace_alloc(param_1,0xc,param_5,param_6);
                    if (puVar8 != (undefined4 *)0x0) {
                      uVar14 = local_1cc[0][uVar14 * 10 + -5];
                      if (local_1cc[0][local_210 * 10 + -5] >> 4 == 0) {
                        iVar6 = __asan_backtrace_alloc(param_1,0,param_5,param_6);
                        if (iVar6 == 0) goto LAB_000fdf06;
                        iVar27 = 0;
                      }
                      else {
                        puVar24 = local_1b4[0] + (local_1cc[0][local_210 * 10 + -5] >> 4) * 4;
                        iVar27 = 0;
                        puVar21 = local_1b4[0];
                        do {
                          if ((((byte)puVar21[3] & 0xf) - 1 < 2) &&
                             (*(short *)((int)puVar21 + 0xe) != 0)) {
                            iVar27 = iVar27 + 1;
                          }
                          puVar21 = puVar21 + 4;
                        } while (puVar21 != puVar24);
                        iVar6 = __asan_backtrace_alloc(param_1,iVar27 * 0xc,param_5,param_6);
                        if (iVar6 == 0) {
LAB_000fdf06:
                          bVar4 = true;
                          uVar33 = (ulonglong)param_6;
                          __asan_backtrace_free(param_1,puVar8,0xc,param_5,param_6);
                          bVar31 = true;
                          goto LAB_000fd636;
                        }
                        local_214 = 0;
                        do {
                          if ((((byte)local_1b4[0][3] & 0xf) - 1 < 2) &&
                             (*(short *)((int)local_1b4[0] + 0xe) != 0)) {
                            if (uVar14 <= *local_1b4[0]) {
                              (*param_5)(param_6,"symbol string index out of range",0);
                              __asan_backtrace_free(param_1,iVar6,iVar27 * 0xc,param_5,param_6);
                              goto LAB_000fdf06;
                            }
                            iVar7 = iVar6 + local_214 * 0xc;
                            *(uint *)(iVar6 + local_214 * 0xc) = *local_1b4[0] + (int)local_1a8[0];
                            uVar30 = local_1b4[0][1];
                            if (((local_23c != (uint *)0x0) &&
                                (uVar18 = *local_23c, uVar18 <= uVar30)) &&
                               (uVar30 < uVar18 + local_23c[2])) {
                              uVar30 = *(uint *)(local_23c[1] + (uVar30 - uVar18));
                            }
                            *(uint *)(iVar7 + 4) = uVar30 + param_4;
                            *(uint *)(iVar7 + 8) = local_1b4[0][2];
                            local_214 = local_214 + 1;
                          }
                          local_1b4[0] = local_1b4[0] + 4;
                        } while (local_1b4[0] != puVar24);
                      }
                      __asan_backtrace_qsort(iVar6,iVar27,0xc,&LAB_000fbf4c_1);
                      puVar8[1] = iVar6;
                      puVar8[2] = iVar27;
                      *puVar8 = 0;
                      __asan_backtrace_release_view(param_1,local_1b4,param_5,param_6);
                      *param_8 = 1;
                      if (*(int *)(param_1 + 4) == 0) {
                        puVar16 = (undefined4 *)(param_1 + 0x18);
                        for (puVar22 = *(undefined4 **)(param_1 + 0x18);
                            puVar22 != (undefined4 *)0x0; puVar22 = (undefined4 *)*puVar22) {
                          puVar16 = puVar22;
                        }
                        *puVar16 = puVar8;
                        bVar4 = true;
                      }
                      else {
                        do {
                          piVar29 = (int *)(param_1 + 0x18);
                          while( true ) {
                            DataMemoryBarrier(0x1b);
                            if ((int *)*piVar29 == (int *)0x0) break;
                            piVar29 = (int *)*piVar29;
                          }
                          DataMemoryBarrier(0x1b);
                          do {
                            ExclusiveAccess(piVar29);
                            bVar31 = *piVar29 == 0;
                            if (!bVar31) goto LAB_000fded2;
                            bVar31 = (bool)hasExclusiveAccess(piVar29);
                          } while (!bVar31);
                          *piVar29 = (int)puVar8;
                          bVar31 = true;
LAB_000fded2:
                          DataMemoryBarrier(0x1b);
                        } while (!bVar31);
                        bVar4 = true;
                      }
                      goto LAB_000fd9b0;
                    }
                    bVar4 = true;
                    bVar31 = true;
                  }
                }
              }
              else {
                bVar4 = false;
                bVar31 = false;
                (*param_5)(param_6,"ELF symbol table strtab link out of range");
              }
LAB_000fd636:
              __asan_backtrace_release_view
                        (param_1,local_1cc,param_5,param_6,uVar33,pcVar34,uVar28,ppuVar35);
              __asan_backtrace_release_view(param_1,local_1c0,param_5,param_6);
              if (bVar31) {
                __asan_backtrace_release_view
                          (param_1,local_1b4,param_5,param_6,uVar33,pcVar34,uVar28,ppuVar35);
              }
              bVar31 = false;
              if (bVar4) {
                bVar31 = false;
                goto LAB_000fd690;
              }
              goto LAB_000fd666;
            }
            __asan_backtrace_release_view(param_1,local_1cc,param_5,param_6);
            bVar31 = false;
            local_23c = (uint *)0x0;
            bVar2 = false;
            goto LAB_000fd4d2;
          }
          bVar31 = false;
          (*param_5)(param_6,"executable file has unknown endianness");
        }
        else {
          bVar31 = false;
          (*param_5)(param_6,"executable file is unexpected ELF class");
        }
      }
      else {
        bVar31 = false;
        (*param_5)(param_6,"executable file is unrecognized ELF version");
      }
    }
    else {
      bVar31 = false;
      (*param_5)(param_6,"executable file is not ELF");
    }
  }
  goto LAB_000fd34c;
LAB_000fdf7c:
  iVar6 = 0;
  local_234 = 0;
  puVar21 = puVar26;
  do {
    if (puVar21[1] == 0) {
      uVar28 = puVar21[0x15];
      if (uVar28 != 0) {
        if (iVar6 == 0) {
          iVar6 = __asan_backtrace_alloc(param_1,0x13b4,param_5,param_6);
          if (iVar6 != 0) {
            uVar28 = puVar21[0x15];
            goto LAB_000fdfb6;
          }
LAB_000fe230:
          bVar31 = true;
          local_240 = -1;
          goto LAB_000fdc92;
        }
LAB_000fdfb6:
        local_1dc = 0;
        local_178[0] = (byte *)0x0;
        if (0xb < uVar28) {
          uVar30 = puVar21[0x16];
          iVar27 = __asan_internal_memcmp(uVar30,&DAT_00116918,4);
          if ((iVar27 == 0) &&
             (iVar27 = FUN_000fd290(param_1,uVar30,uVar28,iVar6,param_5,param_6,&local_1dc,local_178
                                   ), iVar27 == 0)) goto LAB_000fe230;
        }
        puVar21[3] = 0;
        puVar21[1] = (uint)local_178[0];
        puVar21[2] = local_1dc;
      }
    }
    puVar21 = puVar21 + 4;
    local_234 = local_234 + 1;
  } while (local_234 != 5);
  iVar27 = 0;
  local_240 = uVar14;
  do {
    uVar28 = puVar26[1];
    if ((uVar28 != 0) && (puVar26[3] != 0)) {
      if (iVar6 == 0) {
        iVar6 = __asan_backtrace_alloc(param_1,0x13b4,param_5,param_6);
        if (iVar6 != 0) {
          uVar28 = puVar26[1];
          goto LAB_000fe044;
        }
LAB_000fe1e4:
        bVar31 = true;
        local_240 = -1;
        goto LAB_000fdc92;
      }
LAB_000fe044:
      if ((uVar28 < 0xc) || (piVar29 = (int *)puVar26[2], *piVar29 != 1)) {
LAB_000fe056:
        uVar28 = 0;
        uVar14 = 0;
      }
      else {
        uVar14 = __asan_backtrace_alloc(param_1,piVar29[1],param_5,param_6);
        if (uVar14 == 0) goto LAB_000fe1e4;
        iVar7 = FUN_000fc570(piVar29 + 3,uVar28 - 0xc,iVar6,uVar14,piVar29[1]);
        if (iVar7 == 0) goto LAB_000fe056;
        uVar28 = piVar29[1];
      }
      puVar26[2] = uVar14;
      puVar26[1] = uVar28;
      local_240 = local_240 - 1;
      puVar26[3] = 0;
    }
    iVar27 = iVar27 + 1;
    puVar26 = puVar26 + 4;
  } while (iVar27 != 5);
  if (iVar6 != 0) {
    __asan_backtrace_free(param_1,iVar6,0x13b4,param_5,param_6);
  }
  if (local_240 == 0) {
    __asan_backtrace_release_view(param_1,&local_120,param_5,param_6);
  }
  bVar31 = local_240 != 0;
  iVar6 = __asan_backtrace_dwarf_add
                    (param_1,param_4,local_c8[2],local_c8[1],local_c8[6],local_c8[5],local_c8[10],
                     local_c8[9],local_c8[0xe],local_c8[0xd],local_c8[0x12],local_c8[0x11],
                     local_14f == 2,local_1e0,param_5,param_6,param_7,param_10);
  if (iVar6 != 0) {
    *param_9 = 1;
    return 1;
  }
  local_240 = -1;
LAB_000fdc92:
  if (bVar4) {
    local_23c = (uint *)0x0;
    bVar5 = false;
    bVar2 = false;
    bVar3 = false;
LAB_000fd690:
    __asan_backtrace_release_view(param_1,local_1a8,param_5,param_6);
LAB_000fd666:
    if (bVar5) {
      __asan_backtrace_release_view(param_1,local_190,param_5,param_6);
    }
    if (bVar3) {
      __asan_backtrace_release_view(param_1,local_184,param_5,param_6);
    }
LAB_000fd4d2:
    if (bVar2) {
      __asan_backtrace_release_view(param_1,local_19c,param_5,param_6);
    }
    goto LAB_000fd350;
  }
LAB_000fd34c:
  local_23c = (uint *)0x0;
LAB_000fd350:
  if (bVar31) {
    __asan_backtrace_release_view(param_1,&local_120,param_5,param_6);
  }
  if (local_23c != (uint *)0x0) {
    __asan_backtrace_release_view(param_1,local_23c + 3,param_5,param_6);
  }
  if (local_240 != -1) {
    __asan_backtrace_close(local_240,param_5,param_6);
  }
  return 0;
}
