// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fgets_unlocked、__ctype_b_loc、strpbrk、__strcasecmp、free，使用字符串 "# "，并访问全局量 LAB_00014884，根据条件分支处理。
// 名称：FUN_00014858
// 地址：0x14858
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00014858(FILE *param_1,int param_2,int *param_3,byte *param_4,uint param_5,undefined4 *param_6)

{
  ushort uVar1;
  bool bVar2;
  byte *pbVar3;
  ushort **ppuVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint __c;
  FILE *__stream;
  char *pcVar8;
  ushort *puVar9;
  size_t sVar10;
  undefined4 uVar11;
  byte *pbVar12;
  byte bVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint uVar20;

  bVar2 = false;
  param_3[1] = 0;
  param_5 = param_5 & 0xfffffffc;
  if (1 < param_5) {
LAB_00014884:
    param_4[param_5 - 1] = 0xff;
    pbVar3 = (byte *)fgets_unlocked((char *)param_4,param_5,param_1);
    if (pbVar3 == (byte *)0x0) {
      return 0;
    }
    if (param_4[param_5 - 1] == 0xff) {
      if ((!bVar2) || (ppuVar4 = __ctype_b_loc(), -1 < (int)((uint)(*ppuVar4)[*param_4] << 0x12)))
      goto LAB_000148be;
      goto LAB_000148ba;
    }
  }
LAB_00014b64:
  *param_6 = 0x22;
  return 0xfffffffe;
LAB_000148be:
  pcVar5 = strpbrk((char *)param_4,"#\n");
  if (pcVar5 != (char *)0x0) {
    *pcVar5 = '\0';
  }
  ppuVar4 = __ctype_b_loc();
  do {
    pbVar15 = pbVar3;
    pbVar3 = pbVar15 + 1;
  } while ((int)((uint)(*ppuVar4)[*pbVar15] << 0x12) < 0);
  *param_3 = (int)param_4;
  bVar13 = *pbVar15;
  if (bVar13 != 0x3a && bVar13 != 0) {
    pbVar3 = param_4;
    do {
      pbVar12 = pbVar15;
      pbVar14 = pbVar3;
      pbVar3 = pbVar14 + 1;
      *pbVar14 = bVar13;
      bVar13 = pbVar12[1];
      pbVar15 = pbVar12 + 1;
    } while (bVar13 != 0 && bVar13 != 0x3a);
    if ((bVar13 != 0) && ((byte *)*param_3 != pbVar3)) {
      *pbVar3 = 0;
      pbVar14 = pbVar14 + 2;
      iVar6 = *param_3;
      if (param_5 < (uint)((int)pbVar14 - iVar6)) goto LAB_00014b64;
      if ((param_2 == 0) || (iVar7 = __strcasecmp(), iVar7 == 0)) {
        param_5 = param_5 - ((int)pbVar14 - iVar6);
        uVar20 = (uint)pbVar12[2];
        pbVar3 = pbVar12 + 2;
        goto LAB_00014958;
      }
LAB_000148ba:
      bVar2 = true;
    }
  }
  goto LAB_00014884;
code_r0x00014a8e:
  if (pbVar14[iVar6] == 0xff) {
    pcVar8 = strpbrk((char *)pbVar3,"#\n");
    if (pcVar8 != (char *)0x0) {
      *pcVar8 = '\0';
    }
    puVar9 = *ppuVar4;
    bVar13 = *pbVar3;
    do {
      uVar20 = (uint)bVar13;
      uVar1 = puVar9[uVar20];
      while (-1 < (int)((uint)uVar1 << 0x12)) {
        if (uVar20 == 0 || uVar20 == 0x2c) {
          if (uVar20 != 0) {
            pbVar15 = pbVar14;
            goto LAB_00014ad2;
          }
LAB_00014b4c:
          if (-1 < __stream->_flags << 0x1b) goto joined_r0x00014a6e;
          goto LAB_00014bd0;
        }
        pbVar12 = pbVar14;
        do {
          pbVar3 = pbVar3 + 1;
          pbVar15 = pbVar12 + 1;
          *pbVar12 = (byte)uVar20;
          uVar20 = (uint)*pbVar3;
          pbVar12 = pbVar15;
        } while (uVar20 != 0 && uVar20 != 0x2c);
        if (uVar20 != 0) {
LAB_00014ad2:
          pbVar3 = pbVar3 + 1;
        }
        pbVar12 = pbVar14;
        if (pbVar14 != pbVar15) {
          pbVar12 = pbVar15 + 1;
          *pbVar15 = 0;
          if (param_5 < ((int)pbVar12 - (int)pbVar14) + 4U) goto LAB_00014b58;
          param_5 = (param_5 - 4) - ((int)pbVar12 - (int)pbVar14);
          param_3[1] = param_3[1] + 1;
        }
        uVar20 = (uint)*pbVar3;
        pbVar14 = pbVar12;
        if (uVar20 == 0) goto LAB_00014b4c;
        puVar9 = *ppuVar4;
        uVar1 = puVar9[uVar20];
      }
      bVar13 = pbVar3[1];
      pbVar3 = pbVar3 + 1;
    } while( true );
  }
LAB_00014b58:
  free(pcVar5);
  fclose(__stream);
  goto LAB_00014b64;
LAB_00014958:
  do {
    while ((int)((uint)(*ppuVar4)[uVar20] << 0x12) < 0) {
      pbVar3 = pbVar3 + 1;
      uVar20 = (uint)*pbVar3;
    }
    if (uVar20 != 0x2c && uVar20 != 0) {
      pbVar15 = pbVar14;
      do {
        pbVar16 = pbVar3;
        pbVar12 = pbVar15;
        pbVar15 = pbVar12 + 1;
        *pbVar12 = (byte)uVar20;
        pbVar3 = pbVar16 + 1;
        uVar20 = (uint)*pbVar3;
      } while (uVar20 != 0 && uVar20 != 0x2c);
      if (pbVar14 != pbVar15) {
        if (uVar20 != 0) {
          pbVar3 = pbVar16 + 2;
        }
        *pbVar15 = 0;
        iVar6 = strncmp((char *)pbVar14,":include:",9);
        if (iVar6 == 0) {
          __stream = fopen((char *)(pbVar14 + 9),"rce");
          if ((__stream == (FILE *)0x0) || (pcVar5 = strdup((char *)pbVar3), pcVar5 == (char *)0x0))
          {
            uVar20 = (uint)*pbVar3;
          }
          else {
            if ((__stream->_flags & 0x10U) == 0) {
joined_r0x00014a6e:
              if (param_5 < 2) goto LAB_00014b58;
              iVar6 = param_5 - 1;
              pbVar14[iVar6] = 0xff;
              pbVar3 = (byte *)fgets_unlocked((char *)pbVar14,param_5,__stream);
              pbVar15 = pbVar14 + iVar6;
              if (pbVar3 != (byte *)0x0) goto code_r0x00014a8e;
              pbVar3 = pbVar14;
            }
            else {
LAB_00014bd0:
              pbVar15 = pbVar14 + (param_5 - 1);
              pbVar3 = pbVar14;
            }
            fclose(__stream);
            *pbVar15 = 0;
            strncpy((char *)pbVar3,pcVar5,param_5);
            free(pcVar5);
            if (*pbVar15 != 0) goto LAB_00014b64;
            uVar20 = (uint)*pbVar3;
            pbVar14 = pbVar3;
          }
        }
        else {
          iVar6 = (int)(pbVar12 + 2) - (int)pbVar14;
          if (param_5 < iVar6 + 4U) goto LAB_00014b64;
          param_5 = (param_5 - 4) - iVar6;
          param_3[1] = param_3[1] + 1;
          uVar20 = (uint)*pbVar3;
          pbVar14 = pbVar12 + 2;
        }
      }
    }
  } while (uVar20 != 0);
  pbVar3 = (byte *)param_1->_IO_read_ptr;
  if (pbVar3 < param_1->_IO_read_end) {
    param_1->_IO_read_ptr = (char *)(pbVar3 + 1);
    __c = (uint)*pbVar3;
    bVar2 = false;
  }
  else {
    __c = __uflow(param_1);
    bVar2 = __c == 0xffffffff;
  }
  if (__c == 10) {
    bVar2 = true;
  }
  if (bVar2) {
    if (__c == 0xffffffff) goto LAB_00014b1e;
  }
  else if ((int)((uint)(*ppuVar4)[__c] << 0x12) < 0) {
    pbVar14[param_5 - 1] = 0xff;
    pbVar3 = (byte *)fgets_unlocked((char *)pbVar14,param_5,param_1);
    if (pbVar3 == (byte *)0x0) {
      *pbVar14 = 0;
      pbVar3 = pbVar14;
    }
    else {
      if (pbVar14[param_5 - 1] != 0xff) goto LAB_00014b64;
      pcVar5 = strpbrk((char *)pbVar3,"#\n");
      if (pcVar5 != (char *)0x0) {
        *pcVar5 = '\0';
      }
      uVar20 = (uint)*pbVar3;
    }
    goto LAB_00014958;
  }
  ungetc(__c,param_1);
LAB_00014b1e:
  iVar6 = param_3[1];
  puVar17 = (undefined4 *)((uint)(pbVar14 + 3) & 0xfffffffc);
  pcVar5 = (char *)*param_3;
  param_3[2] = (int)puVar17;
  if (iVar6 == 0) {
    uVar11 = 2;
  }
  else {
    puVar18 = puVar17;
    do {
      sVar10 = strlen(pcVar5);
      pcVar5 = pcVar5 + sVar10 + 1;
      puVar19 = puVar18 + 1;
      *puVar18 = pcVar5;
      puVar18 = puVar19;
    } while (puVar17 + iVar6 != puVar19);
    uVar11 = 1;
  }
  return uVar11;
}
