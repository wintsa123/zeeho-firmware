// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_41df77c0、__inet_aton_exact、__idna_to_dns_encoding、strchr、inet_pton，使用字符串 "hosts"，并访问全局量 DAT_41e3fec8，根据条件分支处理。
// 名称：FUN_41df7eac
// 地址：0x41df7eac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_41df7eac(size_t *param_1,size_t *param_2,uint *param_3,undefined4 *param_4,int *param_5,
                undefined4 *param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  code *pcVar5;
  undefined4 uVar6;
  size_t sVar7;
  uint uVar8;
  size_t sVar9;
  uint uVar10;
  size_t *__n;
  uint uVar11;
  size_t sVar12;
  undefined4 uVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  size_t *psVar17;
  uint **ppuVar18;
  size_t *psVar19;
  int iVar20;
  uint uVar21;
  size_t *psVar22;
  size_t sVar23;
  size_t *__src;
  uint **ppuVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined4 **ppuVar27;
  bool bVar28;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 *local_1a8 [4];
  undefined1 local_198 [8];
  uint local_190 [5];
  undefined4 *local_17c;
  undefined4 *local_178;
  size_t *local_174;
  size_t *local_170;
  size_t *local_16c;
  size_t *local_168;
  size_t *local_164;
  size_t *local_160;
  size_t *local_15c;
  size_t *local_158;
  uint **local_154;
  size_t *local_150;
  undefined4 *local_14c;
  size_t *local_148;
  size_t *local_144;
  uint *local_140;
  size_t local_13c [2];
  size_t *local_134;
  hostent local_130 [13];

  ppuVar27 = (undefined4 **)local_198;
  uVar21 = param_3[3];
  local_150 = local_13c;
  local_140 = (uint *)&DAT_41e3fec8;
  local_154 = &local_140;
  local_164 = param_1;
  local_13c[0] = 0;
  uVar8 = param_3[2];
  if ((uVar21 == 0) && (uVar8 == 0)) {
    if (param_2 != (size_t *)0x0) {
      uVar11 = param_2[1];
      if ((int)uVar11 < 0) {
        puVar16 = &DAT_41e3fe28;
LAB_41df7f7e:
        local_144 = param_2;
        ppuVar18 = local_154;
        ppuVar27 = (undefined4 **)local_198;
        do {
          if (-1 < (int)((uint)(byte)puVar16[2] << 0x1f)) {
            if (param_3[2] != 0) {
              if (param_3[2] != *puVar16) goto LAB_41df7fcc;
            }
            if ((param_3[3] != 0) && (-1 < (int)((uint)(byte)puVar16[2] << 0x1e))) {
              if (param_3[3] != puVar16[1]) goto LAB_41df7fcc;
            }
            puVar25 = (undefined1 *)((int)ppuVar27 + -0x10);
            ppuVar24 = (uint **)((int)ppuVar27 + 8);
            sVar23 = *local_144;
            *(undefined4 **)((int)ppuVar27 + -0x10) = param_6;
            iVar2 = FUN_41df77c0(sVar23,puVar16,param_3 + 3,ppuVar24);
            ppuVar27 = (undefined4 **)((int)ppuVar27 + -0x10);
            if (iVar2 == 0) {
              *ppuVar18 = (uint *)ppuVar24;
              ppuVar18 = ppuVar24;
              ppuVar27 = (undefined4 **)puVar25;
            }
          }
LAB_41df7fcc:
          pcVar4 = (char *)((int)puVar16 + 0x1e);
          puVar16 = puVar16 + 5;
        } while (*pcVar4 != '\0');
        if (*local_154 == (uint *)&DAT_41e3fec8) {
          return 8;
        }
        goto LAB_41df8020;
      }
      puVar15 = &DAT_41e3fe14;
LAB_41df7ff8:
      uVar11 = (uVar11 & 0xff) << 8 | uVar11 >> 8 & 0xff;
      goto LAB_41df7ffc;
    }
    puVar15 = &DAT_41e3fe14;
    uVar11 = 0;
LAB_41df83f4:
    puVar15 = puVar15 + 10;
    ppuVar18 = local_154;
    puVar26 = local_198;
    do {
      ppuVar24 = ppuVar18;
      ppuVar27 = (undefined4 **)puVar26;
      if (*(char *)((int)puVar15 + -0xb) != '\0') {
        ppuVar27 = (undefined4 **)(puVar26 + -0x10);
        uVar21 = puVar15[-5];
        uVar8 = puVar15[-4];
        ppuVar24 = (uint **)(puVar26 + 8);
        *(undefined4 *)(puVar26 + 8) = 0;
        *(uint *)(puVar26 + 0x14) = uVar11;
        *(uint *)(puVar26 + 0xc) = uVar21;
        *(uint *)(puVar26 + 0x10) = uVar8;
        *ppuVar18 = (uint *)ppuVar24;
      }
      pcVar4 = (char *)((int)puVar15 + 10);
      puVar15 = puVar15 + 5;
      ppuVar18 = ppuVar24;
      puVar26 = (undefined1 *)ppuVar27;
    } while (*pcVar4 != '\0');
  }
  else {
    puVar15 = &DAT_41e3fe28;
    while ((uVar8 != 0 && (*puVar15 != uVar8))) {
LAB_41df7f00:
      pcVar4 = (char *)((int)puVar15 + 0x1e);
      puVar15 = puVar15 + 5;
      if (*pcVar4 == '\0') {
        if (uVar8 == 0) {
          return 8;
        }
        return 7;
      }
    }
    if (uVar21 == 0) {
      if (param_2 != (size_t *)0x0) {
        uVar1 = (uint)(byte)puVar15[2];
        goto LAB_41df7f34;
      }
      uVar11 = 0;
LAB_41df7ffc:
      if (uVar21 == 0 && uVar8 == 0) {
        if (*(char *)((int)puVar15 + 0x1e) != '\0') goto LAB_41df83f4;
      }
      else {
LAB_41df8004:
        ppuVar27 = local_1a8;
        local_140 = local_190;
        if (-1 < (int)((uint)(byte)puVar15[2] << 0x1e)) {
          uVar21 = puVar15[1];
        }
        local_190[0] = 0;
        local_190[1] = *puVar15;
        local_190[2] = uVar21;
        local_190[3] = uVar11;
      }
    }
    else {
      uVar1 = (uint)(byte)puVar15[2];
      if ((-1 < (int)(uVar1 << 0x1e)) && (uVar21 != puVar15[1])) goto LAB_41df7f00;
      uVar11 = 0;
      if (param_2 == (size_t *)0x0) goto LAB_41df8004;
LAB_41df7f34:
      if ((int)(uVar1 << 0x1f) < 0) {
        return 8;
      }
      uVar11 = param_2[1];
      if (-1 < (int)uVar11) goto LAB_41df7ff8;
      if (*(char *)((int)puVar15 + 10) == '\0') {
        puVar16 = puVar15 + 5;
        if (*(char *)((int)puVar15 + 0x1e) == '\0') {
          return 8;
        }
        goto LAB_41df7f7e;
      }
      ppuVar27 = local_1a8;
      local_140 = local_190;
      local_1a8[0] = param_6;
      iVar2 = FUN_41df77c0(*param_2,puVar15,param_3 + 3);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
LAB_41df8020:
  psVar17 = local_150;
  psVar19 = local_164;
  local_168 = local_13c + 1;
  local_13c[1] = 0;
  if (local_164 == (size_t *)0x0) {
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    psVar19 = (size_t *)(ppuVar27 + -2);
    uVar8 = param_3[1];
    *psVar19 = 0;
    ppuVar27[-1] = (undefined4 *)uVar6;
    *ppuVar27 = (undefined4 *)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    ppuVar27[1] = (undefined4 *)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *psVar17 = (size_t)psVar19;
    ppuVar27[2] = (undefined4 *)0x0;
    ppuVar27[3] = (undefined4 *)uVar6;
    ppuVar27[4] = (undefined4 *)0x0;
    ppuVar27[5] = (undefined4 *)uVar6;
    if (uVar8 == 0) {
      psVar17 = (size_t *)(ppuVar27 + -10);
      *psVar19 = (size_t)psVar17;
      ppuVar27[-6] = (undefined4 *)0x0;
      ppuVar27[-5] = (undefined4 *)uVar6;
      *psVar17 = 0;
      ppuVar27[-9] = (undefined4 *)uVar6;
      ppuVar27[-8] = (undefined4 *)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      ppuVar27[-7] = (undefined4 *)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      ppuVar27[-4] = (undefined4 *)0x0;
      ppuVar27[-3] = (undefined4 *)uVar6;
LAB_41df852a:
      uVar21 = *param_3;
      *ppuVar27 = (undefined4 *)0xa;
      if (-1 < (int)(uVar21 << 0x1f)) {
        ppuVar27[1] = (undefined4 *)0;
        ppuVar27[2] = (undefined4 *)0;
        ppuVar27[3] = (undefined4 *)0;
        ppuVar27[4] = (undefined4 *)0x1000000;
      }
    }
    else {
      psVar17 = psVar19;
      if (uVar8 == 10) {
        psVar17 = local_164;
        goto LAB_41df852a;
      }
    }
    if ((uVar8 & 0xfffffffd) == 0) {
      uVar8 = *param_3;
      psVar17[2] = 2;
      local_158 = (size_t *)(uVar8 & 1);
      if (local_158 == (size_t *)0x0) {
        local_15c = local_158;
        local_160 = local_158;
        local_16c = local_158;
        psVar17[3] = 0x100007f;
        psVar17 = (size_t *)0x0;
        goto LAB_41df80aa;
      }
    }
    psVar17 = (size_t *)0x0;
    local_15c = (size_t *)0x0;
    local_160 = (size_t *)0x0;
    local_16c = (size_t *)0x0;
    local_158 = (size_t *)0x0;
    goto LAB_41df80aa;
  }
  uVar8 = *param_3;
  *ppuVar27 = (undefined4 *)0x0;
  ppuVar27[5] = (undefined4 *)0x0;
  *psVar17 = (size_t)(ppuVar27 + -2);
  ppuVar27[-2] = (undefined4 *)0x0;
  if ((size_t *)(uVar8 & 0x40) == (size_t *)0x0) {
    local_160 = local_164;
    local_16c = (size_t *)(uVar8 & 0x40);
    iVar2 = __inet_aton_exact(local_164,ppuVar27 + 1);
    if (iVar2 == 0) goto LAB_41df8214;
LAB_41df807c:
    if ((param_3[1] & 0xfffffffd) == 0) {
      psVar19 = (size_t *)*local_150;
      uVar8 = *param_3;
      psVar19[2] = 2;
LAB_41df8094:
      bVar28 = (uVar8 & 2) == 0;
      local_15c = (size_t *)0x0;
      if (bVar28) {
        psVar17 = (size_t *)0x0;
      }
      local_158 = (size_t *)0x0;
      if (!bVar28) {
        psVar17 = local_160;
      }
      goto LAB_41df80aa;
    }
    if (param_3[1] != 10) {
      iVar2 = 9;
      local_15c = (size_t *)0x0;
      goto LAB_41df8432;
    }
    uVar8 = *param_3;
    if ((uVar8 & 8) != 0) {
      psVar19 = (size_t *)*local_150;
      psVar19[2] = 10;
      sVar23 = psVar19[3];
      psVar19[4] = 0;
      psVar19[5] = 0xffff0000;
      psVar19[3] = 0;
      psVar19[6] = sVar23;
      goto LAB_41df8094;
    }
LAB_41df88d0:
    local_15c = (size_t *)0x0;
    iVar2 = 9;
    goto LAB_41df8432;
  }
  iVar2 = __idna_to_dns_encoding(psVar19,local_13c + 3);
  if (iVar2 != 0) {
    return -iVar2;
  }
  local_160 = (size_t *)local_130[0].h_name;
  local_16c = (size_t *)0x1;
  iVar2 = __inet_aton_exact(local_130[0].h_name,*local_150 + 0xc);
  if (iVar2 != 0) goto LAB_41df807c;
LAB_41df8214:
  psVar17 = (size_t *)0x0;
  psVar19 = (size_t *)*local_150;
  if (psVar19[2] != 0) {
    local_15c = (size_t *)0x0;
    local_158 = (size_t *)0x0;
    goto LAB_41df80aa;
  }
  pcVar4 = strchr((char *)local_160,0x25);
  if (pcVar4 == (char *)0x0) {
    iVar2 = inet_pton(10,(char *)local_160,psVar19 + 3);
  }
  else {
    iVar2 = __inet_pton_length(10,local_160,(int)pcVar4 - (int)local_160,psVar19 + 3);
  }
  if (iVar2 < 1) {
    psVar19 = (size_t *)*local_150;
LAB_41df8618:
    sVar23 = psVar19[2];
    psVar17 = (size_t *)0x0;
  }
  else {
    uVar8 = param_3[1];
    if (uVar8 == 0 || uVar8 == 10) {
      psVar19 = (size_t *)*local_150;
      psVar19[2] = 10;
    }
    else {
      if ((uVar8 != 2) || (psVar19 = (size_t *)*local_150, psVar19[3] != 0)) goto LAB_41df88d0;
      if (psVar19[4] != 0) {
        iVar2 = 9;
        local_15c = (size_t *)0x0;
        goto LAB_41df8432;
      }
      if (psVar19[5] != 0xffff0000) {
        iVar2 = 9;
        local_15c = (size_t *)0x0;
        goto LAB_41df8432;
      }
      psVar19[2] = 2;
      psVar19[3] = psVar19[6];
    }
    if (pcVar4 != (char *)0x0) {
      iVar2 = __inet6_scopeid_pton(psVar19 + 3,pcVar4 + 1,psVar19 + 7);
      if (iVar2 != 0) {
        iVar2 = 2;
        local_15c = (size_t *)0x0;
        goto LAB_41df8432;
      }
      psVar19 = (size_t *)*local_150;
    }
    if ((*param_3 & 2) == 0) goto LAB_41df8618;
    sVar23 = psVar19[2];
    psVar17 = local_160;
  }
  if (sVar23 != 0) {
    local_15c = (size_t *)0x0;
    local_158 = (size_t *)0x0;
    goto LAB_41df80aa;
  }
  local_144 = (size_t *)(*param_3 & 4);
  if (local_144 != (size_t *)0x0) {
    iVar2 = 2;
    local_15c = (size_t *)0x0;
    goto LAB_41df8432;
  }
  if ((param_3[1] == 2) && (-1 < (int)(*param_3 << 0x1e))) {
    local_144 = local_13c + 2;
    iVar14 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    do {
      psVar22 = local_144;
      psVar19 = local_160;
      ppuVar27[-8] = (undefined4 *)param_6[1];
      ppuVar27[-7] = psVar22;
      ppuVar27[-6] = (undefined4 *)((undefined *)0x44 + iVar14);
      local_15c = (size_t *)
                  gethostbyname2_r((char *)psVar19,2,(hostent *)(local_13c + 3),(char *)*param_6,
                                   (size_t)ppuVar27[-8],(hostent **)ppuVar27[-7],ppuVar27[-6]);
      psVar19 = local_168;
      if (local_15c != (size_t *)0x22) {
        if (local_15c != (size_t *)0x0) {
          iVar2 = *(int *)((undefined *)0x44 + iVar14);
          if (iVar2 == -1) goto LAB_41df8e60;
LAB_41df8df6:
          if (iVar2 == 2) {
            iVar2 = 3;
          }
          else {
            iVar2 = 5;
          }
          goto LAB_41df8956;
        }
        if (*local_144 == 0) {
          iVar2 = 2;
          if (*(int *)((undefined *)0x44 + iVar14) == 4) {
            iVar2 = 5;
          }
          goto LAB_41df8956;
        }
        iVar2 = FUN_41df7dc0(param_3 + 1,2,*local_144,local_168);
        if (iVar2 != 0) {
          psVar19 = (size_t *)*psVar19;
          local_158 = local_15c;
          *local_150 = (size_t)psVar19;
          goto LAB_41df83e4;
        }
        break;
      }
      iVar2 = *(int *)((undefined *)0x44 + iVar14);
      if (iVar2 != -1) goto LAB_41df8df6;
      iVar2 = __libc_scratch_buffer_grow(param_6);
    } while (iVar2 != 0);
    iVar2 = 10;
LAB_41df8956:
    local_15c = (size_t *)0x0;
  }
  else {
    if (DAT_41e64748 < 1) {
      if (DAT_41e64748 == 0) goto LAB_41df862c;
    }
    else {
      DAT_41e64748 = DAT_41e64748 + 1;
      if (100 < DAT_41e64748) {
        DAT_41e64748 = 0;
LAB_41df862c:
        local_158 = (size_t *)(uint)DAT_41e64720;
        if (local_158 == (size_t *)0x0) {
          iVar20 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          local_130[0].h_name = (char *)local_158;
          iVar14 = FUN_41e289cc(local_160,local_13c + 3,(undefined *)0x44 + iVar20);
          psVar19 = (size_t *)local_130[0].h_name;
          if ((size_t *)local_130[0].h_name == (size_t *)0x0) {
            local_15c = (size_t *)0x0;
            iVar2 = 0;
            if (iVar14 == 0) goto LAB_41df8432;
            if (DAT_41e64748 != 0) goto LAB_41df8302;
            if (*(int *)((undefined *)0x44 + iVar20) != -1) {
              if (*(int *)((undefined *)0x44 + iVar20) == 2) {
                iVar2 = 3;
              }
              else {
                iVar2 = 0xb;
              }
              goto LAB_41df8432;
            }
            if (*(int *)((undefined *)0x8 + iVar20) != 0xc) {
              iVar2 = 0xb;
              goto LAB_41df8432;
            }
          }
          else {
            sVar23 = *(size_t *)local_130[0].h_name;
            local_170 = *(size_t **)((int)local_130[0].h_name + 0xc);
            local_148 = (size_t *)(((*param_3 ^ 2) & 3) >> 1);
            local_14c = calloc(sVar23,0x20);
            *local_168 = (size_t)local_14c;
            if (local_14c != (undefined4 *)0x0) {
              if ((int)sVar23 < 1) {
                local_15c = local_158;
              }
              else {
                local_174 = (size_t *)0xffff0000;
                local_15c = local_158;
                psVar22 = local_150;
                __src = local_170;
                local_178 = param_4;
                do {
                  if (*(byte *)(psVar19[2] + (int)local_144) == 2) {
                    uVar8 = param_3[1];
                    if (uVar8 != 10) {
                      __n = (size_t *)0x4;
                      goto LAB_41df86c0;
                    }
                    __n = (size_t *)0x4;
                    if ((int)(*param_3 << 0x1c) < 0) goto LAB_41df86c4;
LAB_41df871a:
                    __src = (size_t *)((int)__n + (int)__src);
                    psVar19 = (size_t *)local_130[0].h_name;
                  }
                  else {
                    uVar8 = param_3[1];
                    __n = (size_t *)0x10;
LAB_41df86c0:
                    if ((uVar8 != 0) && (*(byte *)(psVar19[2] + (int)local_144) != uVar8))
                    goto LAB_41df871a;
LAB_41df86c4:
                    puVar3 = (undefined4 *)*psVar22;
                    if ((undefined4 *)*psVar22 == (undefined4 *)0x0) {
                      *psVar22 = (size_t)local_14c;
                      local_14c[7] = 0;
                      puVar3 = local_14c;
                      local_14c = local_14c + 8;
                    }
                    *puVar3 = 0;
                    if ((local_148 == (size_t *)0x0) && ((char *)psVar19[1] != (char *)0x0)) {
                      if (local_15c == (size_t *)0x0) {
                        local_170 = __n;
                        psVar17 = (size_t *)strdup((char *)psVar19[1]);
                        if (psVar17 == (size_t *)0x0) goto LAB_41df8d34;
                        uVar8 = param_3[1];
                        *(size_t **)(*psVar22 + 4) = psVar17;
                        __n = local_170;
                        local_15c = psVar17;
                      }
                    }
                    else {
                      *(undefined4 *)(*psVar22 + 4) = 0;
                    }
                    psVar19 = (size_t *)local_130[0].h_name;
                    uVar21 = (uint)*(byte *)(*(size_t *)((int)local_130[0].h_name + 8) +
                                            (int)local_144);
                    if ((uVar21 == 2) && (uVar8 == 10)) {
                      if (-1 < (int)(*param_3 << 0x1c)) goto LAB_41df8700;
                      psVar22 = (size_t *)*psVar22;
                      local_148 = (size_t *)0x1;
                      psVar22[2] = 10;
                      sVar23 = *__src;
                      __src = (size_t *)((int)__n + (int)__src);
                      puVar3[5] = local_174;
                      puVar3[6] = sVar23;
                      puVar3[4] = 0;
                      puVar3[3] = 0;
                    }
                    else if ((uVar8 == 0) || (bVar28 = uVar8 == uVar21, uVar21 = uVar8, bVar28)) {
                      *(uint *)(*psVar22 + 8) = uVar21;
                      local_148 = __n;
                      memcpy(puVar3 + 3,__src,(size_t)__n);
                      psVar22 = (size_t *)*psVar22;
                      __src = (size_t *)((int)local_148 + (int)__src);
                      if (*(char *)(*(size_t *)((char *)psVar19 + 2) + (int)local_144) == '\n') {
                        local_158 = (size_t *)0x1;
                      }
                      local_148 = (size_t *)0x1;
                    }
                    else {
LAB_41df8700:
                      __src = (size_t *)((int)__n + (int)__src);
                    }
                  }
                  local_144 = (size_t *)((int)local_144 + 1);
                } while ((int)local_144 < (int)*psVar19);
                param_4 = local_178;
              }
              free(psVar19);
              psVar19 = (size_t *)*local_150;
              if (psVar19[2] == 0) {
                iVar2 = 2;
                goto LAB_41df8432;
              }
              goto LAB_41df80aa;
            }
          }
LAB_41df8d34:
          iVar2 = 10;
          local_15c = (size_t *)0x0;
          goto LAB_41df8432;
        }
      }
    }
LAB_41df8302:
    local_14c = DAT_41e63fd8;
    if (DAT_41e63fd8 == (undefined4 *)0x0) {
      iVar2 = __nss_database_lookup2("hosts",0,"dns [!UNAVAIL=return] files",&DAT_41e63fd8);
      local_14c = DAT_41e63fd8;
      local_148 = (size_t *)__resolv_context_get();
      if ((local_148 != (size_t *)0x0) && (iVar2 == 0)) goto LAB_41df831e;
LAB_41df8a0a:
      __resolv_context_put(local_148);
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (*(int *)((undefined *)0x44 + iVar2) == -1) {
LAB_41df8e60:
        iVar2 = 0xb;
        goto LAB_41df8956;
      }
      local_15c = (size_t *)0x0;
      local_158 = (size_t *)0x0;
    }
    else {
      local_148 = (size_t *)__resolv_context_get();
      if (local_148 == (size_t *)0x0) goto LAB_41df8a0a;
LAB_41df831e:
      uVar11 = 0xffffffff;
      uVar21 = 0xffffffff;
      uVar8 = 0;
      local_15c = (size_t *)0x0;
      local_158 = (size_t *)0x0;
      local_170 = local_150;
      local_17c = param_4;
      do {
        local_144 = (size_t *)param_3[1];
        if (local_144 == (size_t *)0x0) {
          pcVar5 = (code *)__nss_lookup_function(local_14c,"gethostbyname4_r");
          psVar19 = local_144;
          if (pcVar5 == (code *)0x0) goto LAB_41df8340;
          iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          while( true ) {
            _dl_mcount_wrapper_check(pcVar5);
            ppuVar27[-6] = psVar19;
            uVar13 = param_6[1];
            ppuVar27[-7] = (undefined4 *)((undefined *)0x44 + iVar2);
            psVar22 = local_170;
            uVar6 = *param_6;
            ppuVar27[-8] = (undefined4 *)((undefined *)0x8 + iVar2);
            uVar11 = (*pcVar5)(local_160,psVar22,uVar6,uVar13);
            if (uVar11 == 1) break;
            if (uVar11 != 0xfffffffe) {
              local_144 = (size_t *)(uVar11 + 2);
              iVar14 = *(int *)((undefined *)0x44 + iVar2);
LAB_41df8bc4:
              if (iVar14 == 2) {
                uVar10 = 0xfffffffd;
                uVar8 = 0xfffffffd;
              }
              else {
                uVar10 = (uint)(iVar14 == 4);
                uVar8 = uVar10;
              }
              goto LAB_41df83ac;
            }
            if (*(int *)((undefined *)0x8 + iVar2) != 0x22) {
              iVar14 = *(int *)((undefined *)0x44 + iVar2);
              goto LAB_41df8bc4;
            }
            iVar14 = *(int *)((undefined *)0x44 + iVar2);
            if (iVar14 != -1) goto LAB_41df8bc4;
            iVar14 = __libc_scratch_buffer_grow(param_6);
            if (iVar14 == 0) goto LAB_41df860a;
          }
          psVar19 = (size_t *)*local_170;
          if (((uint)(psVar17 == (size_t *)0x0) & *param_3 >> 1) == 0) {
            if (psVar19 != (size_t *)0x0) goto LAB_41df8c0c;
            local_144 = (size_t *)0x3;
            uVar10 = 1;
            uVar8 = 1;
          }
          else {
            psVar17 = (size_t *)psVar19[1];
LAB_41df8c0c:
            uVar10 = 1;
            psVar22 = local_170;
            do {
              local_170 = psVar19;
              uVar1 = local_170[2];
              uVar8 = param_3[1];
              if ((uVar1 == 2) && (uVar8 == 10)) {
                if ((int)(*param_3 << 0x1c) < 0) {
                  local_170[2] = 10;
                  sVar23 = local_170[3];
                  uVar10 = 0;
                  local_170[4] = 0;
                  local_170[5] = 0xffff0000;
                  local_170[3] = 0;
                  local_170[6] = sVar23;
                  psVar19 = (size_t *)*local_170;
                }
                else {
LAB_41df8c44:
                  psVar19 = (size_t *)*local_170;
                  *psVar22 = (size_t)psVar19;
                  local_170 = psVar22;
                }
              }
              else if (uVar8 == 0) {
                psVar19 = (size_t *)*local_170;
                uVar10 = 0;
              }
              else {
                if (uVar1 != uVar8) goto LAB_41df8c44;
                uVar10 = 0;
                psVar19 = (size_t *)*local_170;
                if (uVar1 == 10) {
                  local_158 = (size_t *)0x1;
                }
              }
              psVar22 = local_170;
            } while (psVar19 != (size_t *)0x0);
            local_144 = (size_t *)0x3;
            uVar8 = uVar10;
          }
        }
        else {
LAB_41df8340:
          if ((((int)(*param_3 << 0x1e) < 0) &&
              (pcVar5 = (code *)__nss_lookup_function(local_14c,"gethostbyname3_r"),
              pcVar5 != (code *)0x0)) ||
             (pcVar5 = (code *)__nss_lookup_function(local_14c,"gethostbyname2_r"),
             pcVar5 != (code *)0x0)) {
            uVar1 = param_3[1];
            if (uVar1 == 0 || uVar1 == 10) {
              iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              local_144 = local_13c + 2;
              local_174 = local_13c + 3;
              local_134 = (size_t *)0x0;
              while( true ) {
                _dl_mcount_wrapper_check(pcVar5);
                uVar6 = param_6[1];
                ppuVar27[-4] = local_144;
                ppuVar27[-5] = (undefined4 *)0x0;
                psVar19 = local_174;
                ppuVar27[-6] = (undefined4 *)((undefined *)0x44 + iVar2);
                uVar13 = *param_6;
                ppuVar27[-8] = (undefined4 *)uVar6;
                ppuVar27[-7] = (undefined4 *)((undefined *)0x8 + iVar2);
                uVar21 = (*pcVar5)(local_160,10,psVar19,uVar13);
                if (uVar21 != 0xfffffffe) break;
                iVar14 = *(int *)((undefined *)0x44 + iVar2);
                if (iVar14 != -1) goto LAB_41df8a50;
                if (*(int *)((undefined *)0x8 + iVar2) != 0x22) goto LAB_41df8cbc;
                iVar14 = __libc_scratch_buffer_grow(param_6);
                if (iVar14 == 0) goto LAB_41df860a;
              }
              if (uVar21 + 1 < 2) {
                iVar14 = *(int *)((undefined *)0x44 + iVar2);
                if (iVar14 != -1) {
LAB_41df8a50:
                  if (iVar14 == 2) {
                    uVar10 = 0xfffffffd;
                  }
                  else {
                    uVar10 = (uint)(iVar14 == 4);
                  }
                  goto LAB_41df8a66;
                }
                goto LAB_41df8cbc;
              }
              if (uVar21 == 1) {
                psVar19 = (size_t *)FUN_41df7dc0(param_3 + 1,10,local_174,local_168);
                if (psVar19 == (size_t *)0x0) goto LAB_41df8cbc;
                pcVar4 = (char *)*local_144;
                *local_170 = *local_168;
                if ((pcVar4 != (char *)0x0) && (psVar17 == (size_t *)0x0)) {
                  psVar17 = (size_t *)strdup(pcVar4);
                  local_15c = psVar17;
                  if (psVar17 == (size_t *)0x0) goto LAB_41df8d02;
                }
                uVar10 = 0;
                if (*local_170 != 0) {
                  local_158 = psVar19;
                }
              }
              else {
                uVar10 = 0;
              }
LAB_41df8a66:
              uVar8 = uVar10;
              if ((param_3[1] & 0xfffffffd) == 0) goto LAB_41df885c;
              if (param_3[1] == 10) {
                if ((int)(*param_3 << 0x1c) < 0) {
                  psVar19 = (size_t *)(((*param_3 ^ 0x10) & 0x1f) >> 4 & (uint)local_158);
                  if (psVar19 == (size_t *)0x0) goto LAB_41df885c;
                  local_158 = psVar19;
                }
              }
              bVar28 = uVar21 == 1;
              uVar1 = uVar21;
LAB_41df838c:
              uVar11 = uVar21;
              if (bVar28) {
LAB_41df8392:
                if (((uint)(psVar17 == (size_t *)0x0) & *param_3 >> 1) != 0) {
                  sVar23 = *local_150;
                  pcVar5 = (code *)__nss_lookup_function(local_14c,"getcanonname_r");
                  local_134 = local_160;
                  local_144 = local_13c + 2;
                  if (pcVar5 != (code *)0x0) {
                    _dl_mcount_wrapper_check();
                    psVar17 = local_144;
                    psVar19 = *(size_t **)(sVar23 + 4);
                    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    ppuVar27[-7] = (undefined4 *)((undefined *)0x44 + iVar2);
                    if (psVar19 == (size_t *)0x0) {
                      psVar19 = local_160;
                    }
                    ppuVar27[-8] = (undefined4 *)((undefined *)0x8 + iVar2);
                    iVar2 = (*pcVar5)(psVar19,local_13c + 3,0x100,psVar17);
                    if (iVar2 != 1) {
                      *psVar17 = (size_t)local_160;
                    }
                  }
                  psVar17 = (size_t *)strdup((char *)local_160);
                  local_15c = psVar17;
                  if (psVar17 == (size_t *)0x0) {
                    iVar2 = 10;
                    __resolv_context_put(local_148);
                    goto LAB_41df8432;
                  }
                }
                local_144 = (size_t *)0x3;
                uVar11 = 1;
              }
              else {
LAB_41df87da:
                uVar21 = uVar11;
                if (uVar11 == 0xfffffffe) {
                  local_144 = (size_t *)0x0;
                }
                else {
                  if (uVar11 == 0xffffffff || uVar1 != 0xffffffff) goto LAB_41df8a32;
                  local_144 = (size_t *)(uVar11 + 2);
                }
              }
            }
            else {
              uVar10 = 0;
              if ((uVar1 & 0xfffffffd) != 0) {
                uVar1 = uVar11;
                if (uVar11 == 1 || uVar21 == 1) {
                  bVar28 = true;
                }
                else {
                  bVar28 = false;
                }
                goto LAB_41df838c;
              }
              iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              local_174 = local_13c + 3;
              local_144 = local_13c + 2;
LAB_41df885c:
              *local_144 = 0;
              local_178 = (undefined4 *)0x0;
              while( true ) {
                _dl_mcount_wrapper_check(pcVar5);
                uVar6 = param_6[1];
                ppuVar27[-4] = local_144;
                psVar19 = local_174;
                ppuVar27[-5] = local_178;
                ppuVar27[-6] = (undefined4 *)((undefined *)0x44 + iVar2);
                uVar13 = *param_6;
                ppuVar27[-8] = (undefined4 *)uVar6;
                ppuVar27[-7] = (undefined4 *)((undefined *)0x8 + iVar2);
                uVar11 = (*pcVar5)(local_160,2,psVar19,uVar13);
                uVar1 = uVar11;
                if (uVar11 != 0xfffffffe) break;
                iVar14 = *(int *)((undefined *)0x44 + iVar2);
                if (iVar14 != -1) goto LAB_41df8b24;
                if (*(int *)((undefined *)0x8 + iVar2) != 0x22) goto LAB_41df8cbc;
                iVar14 = __libc_scratch_buffer_grow(param_6);
                if (iVar14 == 0) goto LAB_41df860a;
              }
              if (uVar11 + 1 < 2) {
                iVar14 = *(int *)((undefined *)0x44 + iVar2);
                if (iVar14 != -1) {
LAB_41df8b24:
                  if (iVar14 == 2) {
                    uVar10 = 0xfffffffd;
                  }
                  else {
                    uVar10 = (uint)(iVar14 == 4);
                  }
                  if (param_3[1] != 2) {
                    bVar28 = uVar21 == 1;
                    goto LAB_41df838c;
                  }
                  uVar8 = uVar10;
                  goto LAB_41df87da;
                }
LAB_41df8cbc:
                iVar2 = 0xb;
                __resolv_context_put(local_148);
                goto LAB_41df8432;
              }
              if (uVar11 == 1) {
                iVar2 = FUN_41df7dc0(param_3 + 1,2,local_174,local_168);
                if (iVar2 == 0) goto LAB_41df8cbc;
                pcVar4 = (char *)*local_144;
                *local_170 = *local_168;
                if ((psVar17 != (size_t *)0x0) || (pcVar4 == (char *)0x0)) {
                  if (param_3[1] == 2) {
                    uVar8 = 0;
                    uVar21 = 1;
                    uVar10 = 0;
                  }
                  else {
                    uVar10 = 0;
                  }
                  goto LAB_41df8392;
                }
                psVar17 = (size_t *)strdup(pcVar4);
                local_15c = psVar17;
                if (psVar17 != (size_t *)0x0) {
                  if (param_3[1] == 2) {
                    uVar10 = 0;
                    local_144 = (size_t *)0x3;
                    uVar8 = 0;
                    uVar21 = uVar11;
                  }
                  else {
                    uVar10 = 0;
                    local_144 = (size_t *)0x3;
                  }
                  goto LAB_41df83ac;
                }
                goto LAB_41df8d02;
              }
              if (param_3[1] != 2) {
                uVar10 = 0;
                bVar28 = uVar21 == 1;
                goto LAB_41df838c;
              }
              uVar8 = 0;
              uVar10 = 0;
LAB_41df8a32:
              local_144 = (size_t *)(uVar1 + 2);
              uVar21 = uVar11;
              uVar11 = uVar1;
            }
          }
          else {
            iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            uVar11 = 0xffffffff;
            *(undefined4 *)((undefined *)0x44 + iVar2) = 0xffffffff;
            *(undefined4 *)((undefined *)0x8 + iVar2) = 0x10;
            local_144 = (size_t *)0x1;
            uVar10 = 0;
          }
        }
LAB_41df83ac:
        param_4 = local_17c;
      } while ((local_14c[(int)local_144 + 1] != 1) &&
              (local_14c = (undefined4 *)*local_14c, local_14c != (undefined4 *)0x0));
      __resolv_context_put(local_148);
      if ((0xfffffffd < uVar11) &&
         (iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0),
         *(int *)((undefined *)0x44 + iVar2) == -1)) {
LAB_41df8d02:
        iVar2 = 0xb;
        goto LAB_41df8432;
      }
      if (uVar10 != 0 && uVar8 != 0) {
        if (uVar8 == 0xfffffffd && uVar10 == 0xfffffffd) {
          iVar2 = 3;
        }
        else {
          iVar2 = 5;
        }
        goto LAB_41df8432;
      }
    }
    psVar19 = (size_t *)*local_150;
LAB_41df83e4:
    iVar2 = 2;
    if (psVar19[2] != 0) {
LAB_41df80aa:
      local_170 = local_13c + 3;
      do {
        psVar22 = local_170;
        if ((int)(*param_3 << 0x1e) < 0) {
          if (psVar17 == (size_t *)0x0) {
            psVar17 = local_164;
          }
          if ((int)(*param_3 << 0x18) < 0) {
            iVar2 = __idna_from_dns_encoding(psVar17,local_170);
            if (iVar2 == 0) {
              psVar17 = (size_t *)*psVar22;
              goto LAB_41df80b8;
            }
            if (iVar2 != -0x69) {
              iVar2 = -iVar2;
              break;
            }
          }
          if (local_15c != (size_t *)0x0) {
            uVar21 = psVar19[2];
            local_15c = (size_t *)0x0;
            uVar8 = uVar21 & 0xffff;
            if (uVar8 == 10) goto LAB_41df80c4;
            goto LAB_41df81fa;
          }
          psVar17 = (size_t *)strdup((char *)psVar17);
          if (psVar17 == (size_t *)0x0) {
            iVar2 = 10;
            break;
          }
        }
LAB_41df80b8:
        do {
          uVar21 = psVar19[2];
          uVar8 = uVar21 & 0xffff;
          if (uVar8 == 10) {
LAB_41df80c4:
            if ((((local_158 == (size_t *)0x0) || ((*param_3 & 0x18) != 8)) || (psVar19[3] != 0)) ||
               ((psVar19[4] != 0 || (psVar19[5] != 0xffff0000)))) {
              local_148 = (size_t *)0x1c;
              goto LAB_41df80ee;
            }
          }
          else {
LAB_41df81fa:
            local_148 = (size_t *)0x10;
LAB_41df80ee:
            puVar15 = *local_154;
            if (puVar15 != (uint *)0x0) {
              local_14c = (undefined4 *)(uVar21 & 0xffff);
              sVar23 = (int)local_148 + 0x20;
              psVar22 = psVar17;
              do {
                while( true ) {
                  puVar3 = malloc(sVar23);
                  *param_4 = puVar3;
                  if (puVar3 == (undefined4 *)0x0) {
                    iVar2 = 10;
                    free(psVar22);
                    goto LAB_41df8432;
                  }
                  local_144 = (size_t *)*param_3;
                  uVar21 = puVar15[1];
                  uVar11 = puVar15[2];
                  puVar3[6] = psVar22;
                  puVar3[2] = uVar21;
                  puVar3[3] = uVar11;
                  puVar3[1] = local_14c;
                  puVar3[4] = local_148;
                  puVar3[5] = puVar3 + 8;
                  *(short *)(puVar3 + 8) = (short)uVar8;
                  *puVar3 = local_144;
                  puVar3[7] = 0;
                  if (uVar8 != 10) break;
                  uVar21 = puVar15[3];
                  puVar3[9] = 0;
                  param_4 = puVar3 + 7;
                  *(short *)((int)puVar3 + 0x22) = (short)uVar21;
                  psVar22 = (size_t *)0x0;
                  sVar7 = psVar19[4];
                  sVar9 = psVar19[5];
                  sVar12 = psVar19[6];
                  puVar3[10] = psVar19[3];
                  puVar3[0xb] = sVar7;
                  puVar3[0xc] = sVar9;
                  puVar3[0xd] = sVar12;
                  puVar15 = (uint *)*puVar15;
                  puVar3[0xe] = psVar19[7];
                  psVar17 = (size_t *)0x0;
                  if (puVar15 == (uint *)0x0) goto LAB_41df81a6;
                }
                param_4 = puVar3 + 7;
                psVar22 = (size_t *)0x0;
                *(short *)((int)puVar3 + 0x22) = (short)puVar15[3];
                sVar7 = psVar19[3];
                *(undefined8 *)(puVar3 + 10) = 0;
                puVar3[9] = sVar7;
                puVar15 = (uint *)*puVar15;
                psVar17 = (size_t *)0x0;
              } while (puVar15 != (uint *)0x0);
            }
LAB_41df81a6:
            *param_5 = *param_5 + 1;
          }
          psVar19 = (size_t *)*psVar19;
          if (psVar19 == (size_t *)0x0) {
            iVar2 = 0;
            goto LAB_41df8432;
          }
        } while ((size_t *)*local_150 != psVar19);
      } while( true );
    }
  }
LAB_41df8432:
  if (local_16c != (size_t *)0x0) {
    free(local_160);
  }
  free((void *)*local_168);
  free(local_15c);
  return iVar2;
LAB_41df860a:
  iVar2 = 10;
  __resolv_context_put(local_148);
  goto LAB_41df8432;
}
