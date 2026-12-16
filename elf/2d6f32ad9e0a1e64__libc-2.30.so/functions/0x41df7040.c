// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fopen、fileno、__fxstat64、coprocessor_movefromRt、getline，使用字符串 "/etc/gai.conf"，并访问全局量 LAB_41df709c，按多分支选择处理路径。
// 名称：FUN_41df7040
// 地址：0x41df7040
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41df7040(void)

{
  ushort uVar1;
  undefined *puVar2;
  size_t sVar3;
  FILE *__stream;
  int iVar4;
  __ssize_t _Var5;
  char *pcVar6;
  byte *pbVar7;
  ulong uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  ulong uVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  ushort *puVar16;
  uint extraout_r2;
  undefined4 uVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  undefined4 uVar21;
  uint *puVar22;
  uint uVar23;
  byte *__nptr;
  size_t sVar24;
  uint *puVar25;
  byte *__s1;
  undefined4 *puVar26;
  undefined4 *puVar27;
  uint *puVar28;
  byte bVar29;
  byte *pbVar30;
  undefined4 *puVar31;
  uint *puVar32;
  size_t sVar33;
  size_t *psVar34;
  undefined4 *puVar35;
  undefined4 *puVar36;
  bool bVar37;
  bool bVar38;
  undefined4 in_cr0;
  undefined4 in_cr13;
  size_t local_d8;
  uint *local_d0;
  undefined4 **local_c8;
  byte *local_c4;
  byte local_be;
  byte local_bd;
  undefined4 *local_bc;
  size_t local_b8;
  undefined4 *local_b4;
  size_t local_b0;
  byte *local_ac;
  size_t local_a8;
  char *local_a4;
  int local_a0;
  int iStack_9c;
  int local_98;
  uint local_94;
  stat64 sStack_90;

  local_bc = (undefined4 *)0x0;
  local_b8 = 0;
  local_be = 0;
  local_b4 = (undefined4 *)0x0;
  local_b0 = 0;
  local_bd = 0;
  __stream = fopen("/etc/gai.conf","rce");
  if (__stream != (FILE *)0x0) {
    iVar4 = fileno(__stream);
    iVar4 = __fxstat64(3,iVar4,&sStack_90);
    if (iVar4 == 0) {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar23 = __stream->_flags | 0x8000;
      __stream->_flags = uVar23;
      local_d8 = 0;
      local_d0 = (uint *)0x0;
      bVar38 = false;
      local_ac = (byte *)0x0;
      local_a8 = 0;
LAB_41df709c:
      sVar24 = local_d8;
      if ((uVar23 & 0x10) == 0) {
        do {
          _Var5 = getline((char **)&local_ac,&local_a8,__stream);
          __s1 = local_ac;
          if (_Var5 < 1) break;
          pcVar6 = strchr((char *)local_ac,0x23);
          if (pcVar6 != (char *)0x0) {
            *pcVar6 = '\0';
            __s1 = local_ac;
          }
          uVar23 = (uint)*__s1;
          puVar16 = *(ushort **)((undefined *)0x14 + iVar4);
          uVar1 = puVar16[uVar23];
          while ((int)((uint)uVar1 << 0x12) < 0) {
            __s1 = __s1 + 1;
            uVar23 = (uint)*__s1;
            uVar1 = puVar16[uVar23];
          }
          pbVar7 = __s1;
          if (uVar23 != 0) {
            while ((uVar1 & 0x2000) == 0) {
              pbVar30 = pbVar7 + 1;
              if (*pbVar30 == 0) {
                uVar1 = *puVar16;
                iVar13 = (int)pbVar30 - (int)__s1;
                uVar23 = 0;
                goto LAB_41df7132;
              }
              pbVar7 = pbVar30;
              uVar1 = puVar16[*pbVar30];
            }
            *pbVar7 = 0;
            uVar23 = (uint)pbVar7[1];
            iVar13 = (int)pbVar7 - (int)__s1;
            puVar16 = *(ushort **)((undefined *)0x14 + iVar4);
            uVar1 = puVar16[uVar23];
LAB_41df7132:
            pbVar7 = pbVar7 + 1;
            pbVar30 = pbVar7;
            if ((uVar1 & 0x2000) != 0) {
              do {
                pbVar7 = pbVar7 + 1;
                uVar23 = (uint)*pbVar7;
                pbVar30 = pbVar7;
              } while ((int)((uint)puVar16[uVar23] << 0x12) < 0);
            }
            while ((uVar23 != 0 && (-1 < (int)((uint)puVar16[uVar23] << 0x12)))) {
              pbVar7 = pbVar7 + 1;
              uVar23 = (uint)*pbVar7;
            }
            if (pbVar7 != __s1) goto code_r0x41df715a;
          }
          if ((__stream->_flags & 0x10U) != 0) break;
        } while( true );
      }
      free(local_ac);
      fclose(__stream);
      sVar3 = local_b8;
      if (local_b8 == 0) {
        puVar35 = (undefined4 *)&DAT_41e3fcb8;
LAB_41df7420:
        sVar3 = local_b0;
        if (local_b0 == 0) {
          puVar10 = (undefined4 *)&DAT_41e3fd78;
        }
        else {
          if (local_bd == 0) {
            sVar33 = local_b0 + 1;
            local_b0 = sVar33;
            puVar10 = malloc(sVar33 * 0x18);
            if (puVar10 == (undefined4 *)0x0) goto LAB_41df76f0;
            puVar18 = puVar10 + sVar33 * 6 + -6;
            puVar18[4] = 0;
            *puVar18 = 0;
            puVar18[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            puVar18[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            puVar18[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            puVar18[5] = 0x28;
          }
          else {
            puVar10 = malloc(local_b0 * 0x18);
            sVar33 = sVar3;
            if (puVar10 == (undefined4 *)0x0) {
LAB_41df76f0:
              puVar18 = local_bc;
              if (puVar35 != (undefined4 *)&DAT_41e3fcb8) {
                free(puVar35);
                puVar18 = local_bc;
              }
              goto joined_r0x41df7700;
            }
          }
          puVar18 = local_b4;
          if (0 < (int)sVar3) {
            puVar31 = local_b4;
            puVar36 = puVar10 + sVar3 * 6;
            do {
              puVar27 = puVar36 + -6;
              uVar14 = puVar31[1];
              uVar17 = puVar31[2];
              uVar21 = puVar31[3];
              puVar26 = (undefined4 *)puVar31[6];
              *puVar27 = *puVar31;
              puVar36[-5] = uVar14;
              puVar36[-4] = uVar17;
              puVar36[-3] = uVar21;
              uVar14 = puVar31[5];
              puVar36[-2] = puVar31[4];
              puVar36[-1] = uVar14;
              puVar31 = puVar26;
              puVar36 = puVar27;
            } while (puVar27 != puVar10);
          }
          while (puVar18 != (undefined4 *)0x0) {
            puVar31 = (undefined4 *)puVar18[6];
            free(puVar18);
            puVar18 = puVar31;
          }
          qsort(puVar10,sVar33,0x18,(__compar_fn_t)&LAB_41df6f6c_1);
        }
        if (local_d8 == 0) {
          puVar28 = (uint *)&DAT_41e3fdf0;
          goto LAB_41df74a2;
        }
        if (bVar38) {
          puVar28 = malloc(local_d8 * 0xc);
          if (puVar28 == (uint *)0x0) goto LAB_41df773e;
        }
        else {
          puVar28 = malloc(local_d8 * 0xc + 0xc);
          if (puVar28 == (uint *)0x0) {
LAB_41df773e:
            if (puVar35 != (undefined4 *)&DAT_41e3fcb8) {
              free(puVar35);
            }
            puVar18 = local_bc;
            if (puVar10 != (undefined4 *)&DAT_41e3fd78) {
              free(puVar10);
              puVar18 = local_bc;
            }
            goto joined_r0x41df7700;
          }
          puVar28[local_d8 * 3] = 0;
          puVar28[local_d8 * 3 + 1] = 0;
          puVar28[local_d8 * 3 + 2] = 0xe;
          local_d8 = local_d8 + 1;
        }
        if (0 < (int)sVar24) {
          puVar22 = local_d0;
          puVar32 = puVar28 + sVar24 * 3;
          do {
            uVar23 = *puVar22;
            uVar15 = puVar22[1];
            uVar19 = puVar22[2];
            puVar25 = puVar32 + -3;
            puVar22 = (uint *)puVar22[3];
            *puVar25 = uVar23;
            puVar32[-2] = uVar15;
            puVar32[-1] = uVar19;
            puVar32 = puVar25;
          } while (puVar25 != puVar28);
        }
        while (local_d0 != (uint *)0x0) {
          puVar22 = (uint *)local_d0[3];
          free(local_d0);
          local_d0 = puVar22;
        }
        qsort(puVar28,local_d8,0xc,(__compar_fn_t)&LAB_41df6f84_1);
LAB_41df74a2:
        puVar2 = (undefined *)DAT_41e632d0;
        bVar38 = DAT_41e632d0 != (undefined4 *)&DAT_41e3fcb8;
        DAT_41e632d0 = puVar35;
        if (bVar38) {
          free(puVar2);
        }
        puVar2 = (undefined *)DAT_41e632d4;
        bVar38 = DAT_41e632d4 != (undefined4 *)&DAT_41e3fd78;
        DAT_41e632d4 = puVar10;
        if (bVar38) {
          free(puVar2);
        }
        puVar2 = (undefined *)DAT_41e632d8;
        bVar38 = DAT_41e632d8 != (uint *)&DAT_41e3fdf0;
        DAT_41e632d8 = puVar28;
        if (bVar38) {
          free(puVar2);
        }
        DAT_41e632e4 = sStack_90.st_mtim.tv_sec;
        DAT_41e632e8 = sStack_90.st_mtim.tv_nsec;
        return;
      }
      if (local_be == 0) {
        sVar33 = local_b8 + 1;
        local_b8 = sVar33;
        puVar35 = malloc(sVar33 * 0x18);
        puVar18 = local_bc;
        if (puVar35 != (undefined4 *)0x0) {
          puVar18 = puVar35 + sVar33 * 6 + -6;
          puVar18[4] = 0;
          *puVar18 = 0;
          puVar18[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar18[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar18[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar18[5] = 1;
          goto LAB_41df7606;
        }
      }
      else {
        puVar35 = malloc(local_b8 * 0x18);
        sVar33 = sVar3;
        puVar18 = local_bc;
        if (puVar35 != (undefined4 *)0x0) {
LAB_41df7606:
          puVar18 = local_bc;
          if (0 < (int)sVar3) {
            puVar10 = local_bc;
            puVar31 = puVar35 + sVar3 * 6;
            do {
              puVar36 = puVar31 + -6;
              uVar14 = puVar10[1];
              uVar17 = puVar10[2];
              uVar21 = puVar10[3];
              puVar27 = (undefined4 *)puVar10[6];
              *puVar36 = *puVar10;
              puVar31[-5] = uVar14;
              puVar31[-4] = uVar17;
              puVar31[-3] = uVar21;
              uVar14 = puVar10[5];
              puVar31[-2] = puVar10[4];
              puVar31[-1] = uVar14;
              puVar10 = puVar27;
              puVar31 = puVar36;
            } while (puVar35 != puVar36);
          }
          while (puVar18 != (undefined4 *)0x0) {
            puVar10 = (undefined4 *)puVar18[6];
            free(puVar18);
            puVar18 = puVar10;
          }
          qsort(puVar35,sVar33,0x18,(__compar_fn_t)&LAB_41df6f6c_1);
          goto LAB_41df7420;
        }
      }
joined_r0x41df7700:
      while (puVar18 != (undefined4 *)0x0) {
        puVar35 = (undefined4 *)puVar18[6];
        free(puVar18);
        puVar18 = puVar35;
      }
      puVar18 = local_b4;
      while (puVar18 != (undefined4 *)0x0) {
        puVar35 = (undefined4 *)puVar18[6];
        free(puVar18);
        puVar18 = puVar35;
      }
      while (local_d0 != (uint *)0x0) {
        puVar28 = (uint *)local_d0[3];
        free(local_d0);
        local_d0 = puVar28;
      }
      goto LAB_41df71c4;
    }
    fclose(__stream);
  }
LAB_41df71c4:
  FUN_41e2ff7c();
  return;
code_r0x41df715a:
  __nptr = pbVar7;
  if (uVar23 != 0) {
    __nptr = pbVar7 + 1;
    *pbVar7 = 0;
    puVar16 = *(ushort **)((undefined *)0x14 + iVar4);
  }
  bVar29 = *__nptr;
  iVar20 = (int)(short)(ushort)bVar29;
  uVar1 = puVar16[iVar20];
  while ((uVar1 & 0x2000) != 0) {
    __nptr = __nptr + 1;
    bVar29 = *__nptr;
    iVar20 = (int)(short)(ushort)bVar29;
    uVar1 = puVar16[iVar20];
  }
  pbVar7 = __nptr;
  if (bVar29 != 0) {
    while (-1 < (int)((uint)puVar16[iVar20] << 0x12)) {
      pbVar7 = pbVar7 + 1;
      if (*pbVar7 == 0) break;
      iVar20 = (int)(short)(ushort)*pbVar7;
    }
  }
  *pbVar7 = 0;
  switch(iVar13) {
  case 5:
    iVar13 = strcmp((char *)__s1,"label");
    if (iVar13 != 0) goto switchD_41df71ae_caseD_8;
    local_c4 = &local_be;
    psVar34 = &local_b8;
    local_c8 = &local_bc;
    break;
  case 6:
    iVar13 = strcmp((char *)__s1,"reload");
    if (iVar13 == 0) {
      iVar13 = strcmp((char *)pbVar30,"yes");
      uVar23 = __stream->_flags;
      DAT_41e632dc = (uint)(iVar13 == 0);
      if (iVar13 == 0) {
        DAT_41e632e0 = 1;
      }
      goto LAB_41df709c;
    }
    goto switchD_41df71ae_caseD_8;
  case 7:
    iVar13 = strcmp((char *)__s1,"scopev4");
    if (iVar13 != 0) goto switchD_41df71ae_caseD_8;
    *(undefined4 *)((undefined *)0x8 + iVar4) = 0;
    pcVar9 = strchr((char *)pbVar30,0x2f);
    pcVar6 = pcVar9;
    if (pcVar9 != (char *)0x0) {
      pcVar6 = pcVar9 + 1;
      *pcVar9 = '\0';
    }
    iVar13 = inet_pton(10,(char *)pbVar30,&local_a0);
    if (iVar13 == 0) {
      iVar13 = inet_pton(2,(char *)pbVar30,&local_94);
      if (iVar13 == 0) goto switchD_41df71ae_caseD_8;
      if (pcVar6 == (char *)0x0) {
        if (*local_a4 != '\0') goto switchD_41df71ae_caseD_8;
        uVar8 = 0x20;
      }
      else {
        uVar8 = strtoul(pcVar6,&local_a4,10);
        if (uVar8 == 0xffffffff) goto switchD_41df71ae_caseD_8;
        bVar37 = uVar8 == 0x20;
        if (uVar8 < 0x21) {
          bVar37 = *local_a4 == '\0';
        }
        if (!bVar37) goto switchD_41df71ae_caseD_8;
      }
      uVar11 = strtoul((char *)__nptr,&local_a4,10);
      if (((uVar11 == 0xffffffff) || (*local_a4 != '\0')) || ((int)uVar11 < 0))
      goto switchD_41df71ae_caseD_8;
      uVar8 = uVar8 + 0x60;
    }
    else {
      if ((iStack_9c != 0 || local_a0 != 0) || (local_98 != -0x10000))
      goto switchD_41df71ae_caseD_8;
      if (pcVar6 == (char *)0x0) {
        if (*local_a4 != '\0') goto switchD_41df71ae_caseD_8;
        uVar8 = 0x80;
      }
      else {
        uVar8 = strtoul(pcVar6,&local_a4,10);
        if (((uVar8 == 0xffffffff) || (*local_a4 != '\0')) || (0x20 < uVar8 - 0x60))
        goto switchD_41df71ae_caseD_8;
      }
      uVar11 = strtoul((char *)__nptr,&local_a4,10);
      if (((uVar11 == 0xffffffff) || (*local_a4 != '\0')) || ((int)uVar11 < 0))
      goto switchD_41df71ae_caseD_8;
    }
    puVar28 = malloc(0x10);
    if (puVar28 != (uint *)0x0) {
      uVar23 = extraout_r2;
      if (uVar8 != 0x60) {
        uVar23 = 0x80 - uVar8;
      }
      puVar28[2] = uVar11;
      local_d8 = local_d8 + 1;
      if (uVar8 != 0x60) {
        uVar23 = -1 << (uVar23 & 0xff);
        uVar23 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                 uVar23 >> 0x18;
      }
      else {
        uVar23 = 0;
      }
      puVar28[3] = (uint)local_d0;
      puVar28[1] = uVar23;
      if (uVar8 == 0x60) {
        bVar38 = true;
      }
      *puVar28 = local_94 & uVar23;
      local_d0 = puVar28;
      goto switchD_41df71ae_caseD_8;
    }
    goto LAB_41df775e;
  default:
    goto switchD_41df71ae_caseD_8;
  case 10:
    iVar13 = strcmp((char *)__s1,"precedence");
    if (iVar13 != 0) goto switchD_41df71ae_caseD_8;
    psVar34 = &local_b0;
    local_c4 = &local_bd;
    local_c8 = &local_b4;
  }
  *(undefined4 *)((undefined *)0x8 + iVar4) = 0;
  pcVar6 = strchr((char *)pbVar30,0x2f);
  if (pcVar6 == (char *)0x0) {
    iVar13 = inet_pton(10,(char *)pbVar30,&local_a0);
    if ((iVar13 == 0) || (*local_a4 != '\0')) goto switchD_41df71ae_caseD_8;
    uVar8 = 0x80;
  }
  else {
    *pcVar6 = '\0';
    iVar13 = inet_pton(10,(char *)pbVar30,&local_a0);
    if (iVar13 == 0) goto switchD_41df71ae_caseD_8;
    uVar8 = strtoul(pcVar6 + 1,&local_a4,10);
    if (uVar8 == 0xffffffff) goto switchD_41df71ae_caseD_8;
    bVar37 = uVar8 == 0x80;
    if (uVar8 < 0x81) {
      bVar37 = *local_a4 == '\0';
    }
    if (!bVar37) {
      uVar23 = __stream->_flags;
      goto LAB_41df709c;
    }
  }
  uVar11 = strtoul((char *)__nptr,&local_a4,10);
  if (((uVar11 != 0xffffffff) && (*local_a4 == '\0')) && (-1 < (int)uVar11)) {
    piVar12 = malloc(0x1c);
    if (piVar12 == (int *)0x0) {
LAB_41df775e:
      free(local_ac);
      fclose(__stream);
      puVar18 = local_bc;
      goto joined_r0x41df7700;
    }
    piVar12[4] = uVar8;
    piVar12[5] = uVar11;
    sVar24 = *psVar34;
    *piVar12 = local_a0;
    piVar12[1] = iStack_9c;
    piVar12[2] = local_98;
    piVar12[3] = local_94;
    *psVar34 = sVar24 + 1;
    puVar18 = *local_c8;
    bVar29 = *local_c4;
    *local_c8 = piVar12;
    if (uVar8 == 0) {
      bVar29 = bVar29 | 1;
    }
    piVar12[6] = (int)puVar18;
    *local_c4 = bVar29;
  }
switchD_41df71ae_caseD_8:
  uVar23 = __stream->_flags;
  goto LAB_41df709c;
}
