// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41e1c3c8、fopen、coprocessor_movefromRt、getenv、getline，使用字符串 "/etc/resolv.conf"，并访问全局量 LAB_41e1b7aa，按多分支选择处理路径。
// 名称：FUN_41e1b6a8
// 地址：0x41e1b6a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e1b6a8(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  FILE *__stream;
  char *pcVar4;
  __ssize_t _Var5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  in_addr iVar11;
  undefined4 *puVar12;
  char cVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 in_cr0;
  undefined4 in_cr13;
  size_t local_1ac;
  undefined4 local_1a8;
  char *local_1a4;
  int local_1a0;
  int local_19c;
  undefined4 *local_198;
  undefined4 local_194 [3];
  char *local_188;
  uint local_184;
  uint local_180;
  undefined4 *local_17c;
  undefined4 local_178 [6];
  int local_160;
  int local_15c;
  void *local_158;
  undefined1 auStack_154 [4];
  undefined4 *local_150;
  int local_14c;
  undefined4 *local_148;
  uint local_144;
  void *pvStack_140;
  int local_13c;
  uint local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  uint local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 local_29;

  FUN_41e1c3c8();
  __stream = fopen("/etc/resolv.conf","rce");
  if (__stream == (FILE *)0x0) {
    iVar14 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar18 = 0;
    switch(*(undefined4 *)((undefined *)0x8 + iVar14)) {
    case 1:
    case 2:
    case 0xd:
    case 0x14:
    case 0x15:
    case 0x28:
      break;
    default:
      goto switchD_41e1bcd4_caseD_3;
    }
  }
  local_19c = 3;
  local_180 = 6;
  local_1a4 = (char *)0x0;
  local_188 = (char *)0x0;
  local_1a0 = 0;
  local_184 = 0;
  local_160 = 0;
  local_15c = 0;
  local_158 = (void *)0x0;
  if (param_1 == (undefined4 *)0x0) {
    local_134 = 5;
    local_130 = 2;
    local_138 = 0x2c1;
  }
  else {
    local_134 = *param_1;
    local_130 = param_1[1];
    local_138 = param_1[2] | 1;
  }
  local_1ac = 0;
  local_12c = 1;
  local_198 = local_194;
  local_17c = local_178;
  pcVar4 = getenv("LOCALDOMAIN");
  if (pcVar4 == (char *)0x0) {
    bVar1 = false;
LAB_41e1b7aa:
    if (__stream != (FILE *)0x0) {
      iVar14 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      __stream->_flags = __stream->_flags | 0x8000;
LAB_41e1b7c6:
      _Var5 = getline(&local_1a4,&local_1ac,__stream);
      if (0 < _Var5) {
LAB_41e1b7d4:
        pcVar4 = local_1a4;
        if (*local_1a4 == '#' || *local_1a4 == ';') goto LAB_41e1b7c6;
        iVar6 = strncmp(local_1a4,"domain",6);
        if (iVar6 == 0) {
          if (pcVar4[6] != '\t' && pcVar4[6] != ' ') goto LAB_41e1b8be;
          if (!bVar1) {
            pcVar4 = pcVar4 + 6;
            do {
              pcVar4 = pcVar4 + 1;
              cVar13 = *pcVar4;
            } while (cVar13 == '\t' || cVar13 == ' ');
            uVar17 = (uint)(cVar13 == '\n');
            if (cVar13 == '\0') {
              uVar17 = 1;
            }
            if (uVar17 == 0) {
              pcVar4 = strdup(pcVar4);
              if (pcVar4 == (char *)0x0) goto LAB_41e1b872;
              free(local_188);
              local_188 = pcVar4;
              local_184 = uVar17;
              if (local_180 != 0xffffffff) {
                if (local_180 == 0) {
                  FUN_41e1b4d0(&local_184,pcVar4);
                }
                else {
                  local_184 = 1;
                  *local_17c = pcVar4;
                }
              }
              pcVar4 = strpbrk(pcVar4," \t\n");
              if (pcVar4 != (char *)0x0) goto code_r0x41e1b858;
            }
          }
          goto LAB_41e1b7c6;
        }
        iVar6 = strncmp(pcVar4,"search",6);
        if ((iVar6 == 0) && (pcVar4[6] == '\t' || pcVar4[6] == ' ')) {
          bVar3 = true;
          if (!bVar1) {
            pcVar4 = pcVar4 + 6;
            do {
              pcVar4 = pcVar4 + 1;
              cVar13 = *pcVar4;
            } while (cVar13 == '\t' || cVar13 == ' ');
            if (cVar13 != '\0' && cVar13 != '\n') {
              pcVar7 = strchr(pcVar4,10);
              if (pcVar7 != (char *)0x0) {
                *pcVar7 = '\0';
              }
              pcVar4 = strdup(pcVar4);
              if (pcVar4 == (char *)0x0) goto LAB_41e1b872;
              free(local_188);
              local_184 = 0;
              local_188 = pcVar4;
              if (local_180 != 0xffffffff) {
                if (local_180 == 0) {
                  FUN_41e1b4d0(&local_184,pcVar4);
                }
                else {
                  local_184 = 1;
                  *local_17c = pcVar4;
                }
              }
              cVar13 = *pcVar4;
              bVar2 = bVar3;
              while( true ) {
                if (cVar13 == '\0') break;
                if (cVar13 == '\t' || cVar13 == ' ') {
                  *pcVar4 = '\0';
                  bVar2 = false;
                }
                else if ((!bVar2) && (bVar2 = bVar3, local_180 != 0xffffffff)) {
                  if (local_180 == local_184) {
                    FUN_41e1b4d0(&local_184,pcVar4);
                  }
                  else {
                    local_17c[local_184] = pcVar4;
                    local_184 = local_184 + 1;
                  }
                }
                pcVar4 = pcVar4 + 1;
                cVar13 = *pcVar4;
              }
            }
          }
          goto LAB_41e1b7c6;
        }
LAB_41e1b8be:
        iVar6 = strncmp(pcVar4,"nameserver",10);
        if ((iVar6 != 0) || (pcVar4[10] != '\t' && pcVar4[10] != ' ')) {
          iVar6 = strncmp(pcVar4,"sortlist",8);
          if ((iVar6 == 0) && (uVar17 = (uint)(byte)pcVar4[8], uVar17 == 9 || uVar17 == 0x20)) {
            pbVar8 = (byte *)(pcVar4 + 8);
            pbVar9 = pbVar8;
            if (uVar17 == 9 || uVar17 == 0x20) goto LAB_41e1bbb2;
            goto LAB_41e1bac2;
          }
          iVar6 = strncmp(pcVar4,"options",7);
          if (iVar6 == 0) {
            if (pcVar4[7] == '\t' || pcVar4[7] == ' ') {
              FUN_41e1b584(&local_1a4,pcVar4 + 7);
            }
          }
          goto LAB_41e1b7c6;
        }
        pcVar4 = pcVar4 + 10;
        do {
          pcVar4 = pcVar4 + 1;
        } while (*pcVar4 == '\t' || *pcVar4 == ' ');
        pcVar7 = strpbrk(pcVar4," \t\n");
        if (pcVar7 != (char *)0x0) {
          *pcVar7 = '\0';
        }
        if (*pcVar4 == '\0' || *pcVar4 == '\n') {
LAB_41e1ba32:
          pcVar7 = strchr(pcVar4,0x25);
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
          }
          if (*pcVar4 == '\0') goto LAB_41e1b7c6;
          iVar6 = inet_pton(10,pcVar4,&local_128);
          if (iVar6 < 1) goto LAB_41e1b7c6;
          puVar10 = malloc(0x1c);
          if (puVar10 == (undefined4 *)0x0) goto LAB_41e1b872;
          *puVar10 = 0x3500000a;
          puVar10[1] = 0;
          puVar10[2] = local_128;
          puVar10[3] = uStack_124;
          puVar10[4] = uStack_120;
          puVar10[5] = uStack_11c;
          puVar10[6] = 0;
          if (pcVar7 != (char *)0x0) {
            __inet6_scopeid_pton(&local_128,pcVar7 + 1,puVar10 + 6);
          }
        }
        else {
          iVar6 = __inet_aton_exact(pcVar4,&local_1a8);
          uVar18 = local_1a8;
          if (iVar6 == 0) goto LAB_41e1ba32;
          puVar10 = malloc(0x10);
          if (puVar10 == (undefined4 *)0x0) goto LAB_41e1b872;
          puVar10[1] = uVar18;
          *puVar10 = 0x35000002;
        }
        puVar12 = (undefined4 *)FUN_41e1b50c(&local_1a0);
        if (puVar12 == (undefined4 *)0x0) {
          free(puVar10);
          goto LAB_41e1b872;
        }
        *puVar12 = puVar10;
        goto LAB_41e1b7c6;
      }
LAB_41e1b86a:
      if (__stream->_flags << 0x1a < 0) goto LAB_41e1b872;
      fclose(__stream);
    }
    if (local_1a0 == 0) {
      puVar10 = (undefined4 *)FUN_41e1b50c(&local_1a0);
      if (puVar10 != (undefined4 *)0x0) {
        iVar11 = inet_makeaddr(0x7f,1);
        puVar12 = malloc(0x10);
        if (puVar12 != (undefined4 *)0x0) {
          puVar12[1] = iVar11.s_addr;
          *puVar12 = 0x35000002;
          *puVar10 = puVar12;
          goto LAB_41e1bbe2;
        }
        *puVar10 = 0;
      }
      goto LAB_41e1b872;
    }
LAB_41e1bbe2:
    if (local_184 == 0) {
      local_29 = 0;
      iVar14 = gethostname((char *)&local_128,0xff);
      if (iVar14 != 0) goto LAB_41e1bbe6;
      pcVar4 = strchr((char *)&local_128,0x2e);
      if (pcVar4 == (char *)0x0) goto LAB_41e1bbe6;
      pcVar4 = strdup(pcVar4 + 1);
      uVar18 = 0;
      if (pcVar4 != (char *)0x0) {
        free(local_188);
        local_188 = pcVar4;
        if (local_180 != 0xffffffff) {
          if (local_180 == local_184) {
            FUN_41e1b4d0(&local_184,pcVar4);
          }
          else {
            local_17c[local_184] = pcVar4;
            local_184 = local_184 + 1;
          }
        }
        goto LAB_41e1bbe6;
      }
    }
    else {
LAB_41e1bbe6:
      pcVar4 = getenv("RES_OPTIONS");
      if (pcVar4 != (char *)0x0) {
        FUN_41e1b584(&local_1a4,pcVar4);
      }
      if (((local_19c == -1) || (local_180 == 0xffffffff)) || (local_15c == -1)) {
        iVar14 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        uVar18 = 0;
        *(undefined4 *)((undefined *)0x8 + iVar14) = 0xc;
      }
      else {
        local_150 = local_198;
        local_14c = local_1a0;
        local_148 = local_17c;
        local_144 = local_184;
        pvStack_140 = local_158;
        local_13c = local_160;
        uVar18 = FUN_41e1cfac(auStack_154);
      }
    }
  }
  else {
    pcVar4 = strdup(pcVar4);
    if (pcVar4 != (char *)0x0) {
      free(local_188);
      local_188 = pcVar4;
      if (local_180 != 0xffffffff) {
        if (local_180 == local_184) {
          FUN_41e1b4d0(&local_184,pcVar4);
        }
        else {
          local_17c[local_184] = pcVar4;
          local_184 = local_184 + 1;
        }
      }
      cVar13 = *pcVar4;
      if (cVar13 != '\0') {
        bVar1 = true;
        do {
          if (cVar13 == '\n') {
            *pcVar4 = '\0';
            break;
          }
          if (cVar13 == '\t' || cVar13 == ' ') {
            *pcVar4 = '\0';
            bVar1 = false;
          }
          else if (!bVar1) {
            bVar1 = true;
            if (local_180 != 0xffffffff) {
              if (local_180 == local_184) {
                FUN_41e1b4d0(&local_184,pcVar4);
                bVar1 = true;
              }
              else {
                local_17c[local_184] = pcVar4;
                local_184 = local_184 + 1;
              }
            }
          }
          pcVar4 = pcVar4 + 1;
          cVar13 = *pcVar4;
        } while (cVar13 != '\0');
      }
      bVar1 = true;
      goto LAB_41e1b7aa;
    }
LAB_41e1b872:
    uVar18 = 0;
  }
  free(local_1a4);
  free(local_188);
  if (local_1a0 != 0) {
    puVar12 = local_198 + local_1a0;
    puVar10 = local_198;
    do {
      puVar16 = puVar10 + 1;
      free((void *)*puVar10);
      puVar10 = puVar16;
    } while (puVar12 != puVar16);
  }
  if (local_198 != local_194) {
    free(local_198);
  }
  if (local_17c != local_178) {
    free(local_17c);
  }
  free(local_158);
switchD_41e1bcd4_caseD_3:
  return uVar18;
code_r0x41e1b858:
  *pcVar4 = '\0';
  _Var5 = getline(&local_1a4,&local_1ac,__stream);
  if (_Var5 < 1) goto LAB_41e1b86a;
  goto LAB_41e1b7d4;
LAB_41e1bac2:
  if (uVar17 != 0x3b && (uVar17 != 0 && uVar17 != 10)) {
    pbVar9 = pbVar8;
    do {
      if (uVar17 == 0x26 || uVar17 == 0x2f) {
        *pbVar9 = 0;
        iVar6 = __inet_aton_exact(pbVar8,&local_128);
        uVar19 = local_128;
        if (iVar6 == 0) goto LAB_41e1bba6;
        pbVar8 = pbVar9 + 1;
        *pbVar9 = (byte)uVar17;
        uVar17 = (uint)pbVar9[1];
        pbVar9 = pbVar8;
        if (uVar17 == 0 || uVar17 == 0x3b) goto LAB_41e1bb56;
        goto LAB_41e1bb52;
      }
      if (((uVar17 == 0x3b) || ((int)(uVar17 << 0x18) < 0)) ||
         ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar14) + uVar17 * 2) << 0x12) < 0))
      break;
      pbVar9 = pbVar9 + 1;
      uVar17 = (uint)*pbVar9;
    } while (uVar17 != 0);
    *pbVar9 = 0;
    iVar6 = __inet_aton_exact(pbVar8,&local_128);
    if (iVar6 != 0) {
      uVar19 = local_128;
      goto LAB_41e1bb64;
    }
    goto LAB_41e1bba6;
  }
  goto LAB_41e1b7c6;
  while( true ) {
    pbVar9 = pbVar9 + 1;
    uVar17 = (uint)*pbVar9;
    if (uVar17 == 0 || uVar17 == 0x3b) break;
LAB_41e1bb52:
    if (((int)(uVar17 << 0x18) < 0) ||
       ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar14) + uVar17 * 2) << 0x12) < 0))
    break;
  }
LAB_41e1bb56:
  *pbVar9 = 0;
  iVar6 = __inet_aton_exact(pbVar8,&local_128);
  if (iVar6 == 0) {
LAB_41e1bb64:
    if ((int)(uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
             uVar19 >> 0x18) < 0) {
      uVar15 = 0xffff;
      if ((uVar19 << 0x18 & 0xc0000000) != 0x80000000) {
        uVar15 = 0xffffff;
      }
    }
    else {
      uVar15 = 0xff;
    }
  }
  else {
    uVar15 = local_128;
  }
  if (local_15c != -1) {
    if ((local_15c == local_160) &&
       (iVar6 = __libc_dynarray_emplace_enlarge(&local_160,0,8), iVar6 == 0)) {
      free(local_158);
      local_15c = -1;
      *pbVar9 = (byte)uVar17;
      local_160 = 0;
      local_158 = (void *)0x0;
      pbVar8 = pbVar9;
      goto LAB_41e1bbaa;
    }
    *(uint *)((int)local_158 + local_160 * 8) = uVar19;
    *(uint *)((int)local_158 + local_160 * 8 + 4) = uVar15;
    local_160 = local_160 + 1;
  }
LAB_41e1bba6:
  *pbVar9 = (byte)uVar17;
  pbVar8 = pbVar9;
LAB_41e1bbaa:
  while (pbVar9 = pbVar8, uVar17 == 9 || uVar17 == 0x20) {
LAB_41e1bbb2:
    pbVar8 = pbVar9 + 1;
    uVar17 = (uint)pbVar9[1];
  }
  goto LAB_41e1bac2;
}
