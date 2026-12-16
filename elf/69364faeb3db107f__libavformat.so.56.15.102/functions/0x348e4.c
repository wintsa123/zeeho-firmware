// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f020、strspn、strcspn、strcmp、av_get_token，使用字符串 "\t\r "，并访问全局量 LAB_00034914，根据条件分支处理。
// 名称：FUN_000348e4
// 地址：0x348e4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000348e4(int param_1)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  long lVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  char *__s;
  int iVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  byte *pbVar18;
  byte *pbVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  uint local_104c;
  int local_1044;
  char *local_1034;
  byte *local_1030;
  undefined4 uStack_102c;
  char acStack_1028 [4100];

  iVar11 = *(int *)(param_1 + 0xc);
  iVar16 = 0;
  local_1044 = 0;
  local_104c = 0;
LAB_00034914:
  while( true ) {
    do {
      iVar2 = FUN_0002f020(*(undefined4 *)(param_1 + 0x10),acStack_1028,0x1000);
      if (iVar2 < 1) {
        if (iVar2 != 0) goto LAB_00034ad4;
        iVar16 = *(int *)(iVar11 + 0xc);
        if (iVar16 != 0) {
          uVar13 = 0;
          iVar2 = 0;
          iVar7 = 0;
          iVar15 = *(int *)(iVar11 + 4);
          goto LAB_00034d8a;
        }
        iVar2 = -0x41444e49;
        goto LAB_00034ad4;
      }
      local_1034 = acStack_1028;
      sVar3 = strspn(acStack_1028," \t\r\n");
      iVar16 = iVar16 + 1;
      pcVar14 = acStack_1028 + sVar3;
      local_1034 = pcVar14;
      sVar4 = strcspn(pcVar14," \t\r\n");
      local_1034 = pcVar14 + sVar4;
      if (pcVar14[sVar4] != '\0') {
        pcVar17 = local_1034 + 1;
        pcVar14[sVar4] = '\0';
        local_1034 = pcVar17;
        sVar4 = strspn(pcVar17," \t\r\n");
        local_1034 = pcVar17 + sVar4;
      }
      cVar1 = acStack_1028[sVar3];
    } while (cVar1 == '#' || cVar1 == '\0');
    iVar2 = strcmp(pcVar14,"file");
    if (iVar2 != 0) break;
    pbVar6 = (byte *)av_get_token(&local_1034,&DAT_000b1964);
    if (pbVar6 == (byte *)0x0) {
      pcVar14 = "Line %d: filename required\n";
      goto LAB_00034df8;
    }
    iVar2 = *(int *)(param_1 + 0xc);
    local_1030 = pbVar6;
    if ((0 < *(int *)(iVar2 + 0x14)) && (uVar13 = (uint)*pbVar6, uVar13 != 0)) {
      pbVar10 = pbVar6;
      pbVar19 = pbVar6;
      do {
        uVar9 = uVar13 - 0x30;
        pbVar8 = pbVar10 + 1;
        pbVar18 = pbVar19;
        if (0x19 < (uVar13 | 0x20) - 0x61) {
          bVar22 = 0x5e < uVar13;
          bVar20 = uVar13 != 0x5f;
          if (bVar20) {
            bVar22 = 8 < uVar9;
          }
          bVar21 = uVar9 != 9;
          if (bVar22 && (bVar20 && bVar21)) {
            uVar9 = 1;
          }
          if (!bVar22 || (!bVar20 || !bVar21)) {
            uVar9 = 0;
          }
          if (uVar13 == 0x2d) {
            uVar9 = 0;
          }
          else {
            uVar9 = uVar9 & 1;
          }
          if ((uVar9 != 0) &&
             ((pbVar19 == pbVar10 ||
              ((pbVar18 = pbVar8, uVar13 != 0x2f && (pbVar18 = pbVar19, uVar13 != 0x2e)))))) {
            iVar2 = -1;
            av_log(param_1,0x10,"Unsafe file name \'%s\'\n",pbVar6);
            pbVar6 = (byte *)0x0;
            goto LAB_00034ac6;
          }
        }
        uVar13 = (uint)*pbVar8;
        pbVar10 = pbVar8;
        pbVar19 = pbVar18;
      } while (uVar13 != 0);
    }
    pcVar14 = (char *)avio_find_protocol_name();
    if (pcVar14 != (char *)0x0) {
      sVar3 = strlen(pcVar14);
      pbVar6 = local_1030;
      iVar7 = memcmp(local_1030,pcVar14,sVar3);
      if (iVar7 == 0) {
        pbVar10 = pbVar6 + sVar3;
        goto LAB_00034b3e;
      }
LAB_00034b50:
      sVar3 = strlen((char *)(param_1 + 0x20));
      sVar4 = strlen((char *)pbVar6);
      iVar7 = sVar3 + sVar4 + 0x10;
      pbVar6 = (byte *)av_malloc(iVar7);
      if (pbVar6 != (byte *)0x0) {
        FUN_0009c140(pbVar6,iVar7,(char *)(param_1 + 0x20),local_1030);
        av_freep(&local_1030);
        goto LAB_00034b8a;
      }
LAB_00034bb0:
      iVar2 = -0xc;
LAB_00034ac6:
      av_free(pbVar6);
      av_free(local_1030);
      goto LAB_00034ad4;
    }
    pbVar10 = local_1030;
    pbVar6 = local_1030;
LAB_00034b3e:
    if (*pbVar10 != 0x2c && *pbVar10 != 0x3a) goto LAB_00034b50;
    local_1030 = (byte *)0x0;
LAB_00034b8a:
    uVar13 = *(uint *)(iVar2 + 0xc);
    if (uVar13 < local_104c) {
      iVar7 = *(int *)(iVar2 + 4);
    }
    else {
      uVar9 = local_104c << 1;
      local_104c = uVar9;
      if (uVar9 < 0x10) {
        local_104c = 0x10;
      }
      if ((local_104c <= uVar13 || 0x7ffffff < uVar9) ||
         (iVar7 = av_realloc(*(undefined4 *)(iVar2 + 4),local_104c << 5), iVar7 == 0))
      goto LAB_00034bb0;
      uVar13 = *(uint *)(iVar2 + 0xc);
      *(int *)(iVar2 + 4) = iVar7;
    }
    local_1044 = iVar7 + uVar13 * 0x20;
    *(uint *)(iVar2 + 0xc) = uVar13 + 1;
    *(undefined4 *)(local_1044 + 4) = 0;
    *(undefined4 *)(local_1044 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(local_1044 + 0xc) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(local_1044 + 0x10) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(local_1044 + 0x10) = 0;
    *(undefined4 *)(local_1044 + 0x14) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(local_1044 + 0x18) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(local_1044 + 0x1c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(byte **)(iVar7 + uVar13 * 0x20) = pbVar6;
    *(undefined4 *)(local_1044 + 8) = 0;
    *(undefined4 *)(local_1044 + 0xc) = 0x80000000;
    *(undefined4 *)(local_1044 + 0x10) = 0;
    *(undefined4 *)(local_1044 + 0x14) = 0x80000000;
  }
  iVar2 = strcmp(pcVar14,"duration");
  pcVar17 = local_1034;
  if (iVar2 == 0) {
    sVar3 = strspn(local_1034," \t\r\n");
    pcVar17 = pcVar17 + sVar3;
    local_1034 = pcVar17;
    sVar3 = strcspn(pcVar17," \t\r\n");
    local_1034 = pcVar17 + sVar3;
    if (pcVar17[sVar3] != '\0') {
      pcVar14 = local_1034 + 1;
      pcVar17[sVar3] = '\0';
      local_1034 = pcVar14;
      sVar3 = strspn(pcVar14," \t\r\n");
      local_1034 = pcVar14 + sVar3;
    }
    if (local_1044 != 0) {
      iVar2 = av_parse_time(&local_1030,pcVar17,1);
      if (iVar2 < 0) {
        av_log(param_1,0x10,"Line %d: invalid duration \'%s\'\n",iVar16,pcVar17);
        goto LAB_00034ad4;
      }
      *(byte **)(local_1044 + 0x10) = local_1030;
      *(undefined4 *)(local_1044 + 0x14) = uStack_102c;
      goto LAB_00034914;
    }
    pcVar14 = "Line %d: duration without file\n";
  }
  else {
    iVar2 = strcmp(pcVar14,"stream");
    if (iVar2 == 0) {
      iVar2 = avformat_new_stream(param_1,0);
      if (iVar2 == 0) goto code_r0x00034d0a;
      goto LAB_00034914;
    }
    iVar2 = strcmp(pcVar14,"exact_stream_id");
    pcVar17 = local_1034;
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x18);
      if (iVar2 == 0) {
        pcVar14 = "Line %d: exact_stream_id without stream\n";
        goto LAB_00034df8;
      }
      sVar3 = strspn(local_1034," \t\r\n");
      pcVar17 = pcVar17 + sVar3;
      local_1034 = pcVar17;
      sVar3 = strcspn(pcVar17," \t\r\n");
      local_1034 = pcVar17 + sVar3;
      if (pcVar17[sVar3] != '\0') {
        pcVar14 = local_1034 + 1;
        pcVar17[sVar3] = '\0';
        local_1034 = pcVar14;
        sVar3 = strspn(pcVar14," \t\r\n");
        iVar2 = *(int *)(param_1 + 0x18);
        local_1034 = pcVar14 + sVar3;
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + (iVar2 + 0x3fffffff) * 4);
      lVar5 = strtol(pcVar17,(char **)0x0,0);
      *(long *)(iVar2 + 4) = lVar5;
      goto LAB_00034914;
    }
    iVar2 = strcmp(pcVar14,"ffconcat");
    pcVar17 = local_1034;
    if (iVar2 != 0) {
      av_log(param_1,0x10,"Line %d: unknown keyword \'%s\'\n",iVar16,pcVar14);
      iVar2 = -0x41444e49;
      goto LAB_00034ad4;
    }
    sVar3 = strspn(local_1034," \t\r\n");
    pcVar17 = pcVar17 + sVar3;
    local_1034 = pcVar17;
    sVar3 = strcspn(pcVar17," \t\r\n");
    local_1034 = pcVar17 + sVar3;
    if (pcVar17[sVar3] != '\0') {
      pcVar14 = local_1034 + 1;
      pcVar17[sVar3] = '\0';
      local_1034 = pcVar14;
      sVar3 = strspn(pcVar14," \t\r\n");
      local_1034 = pcVar14 + sVar3;
    }
    pcVar14 = local_1034;
    sVar3 = strspn(local_1034," \t\r\n");
    pcVar14 = pcVar14 + sVar3;
    local_1034 = pcVar14;
    sVar3 = strcspn(pcVar14," \t\r\n");
    local_1034 = pcVar14 + sVar3;
    if (pcVar14[sVar3] != '\0') {
      __s = local_1034 + 1;
      pcVar14[sVar3] = '\0';
      local_1034 = __s;
      sVar3 = strspn(__s," \t\r\n");
      local_1034 = __s + sVar3;
    }
    iVar2 = strcmp(pcVar17,"version");
    if ((iVar2 == 0) && (iVar2 = strcmp(pcVar14,"1.0"), iVar2 == 0)) {
      if (*(int *)(iVar11 + 0x14) < 0) {
        *(undefined4 *)(iVar11 + 0x14) = 1;
      }
      goto LAB_00034914;
    }
    pcVar14 = "Line %d: invalid version\n";
  }
LAB_00034df8:
  av_log(param_1,0x10,pcVar14,iVar16);
  iVar2 = -0x41444e49;
  goto LAB_00034ad4;
code_r0x00034d0a:
  iVar2 = -0xc;
  goto LAB_00034ad4;
  while( true ) {
    bVar22 = CARRY4(uVar9,uVar13);
    uVar13 = uVar9 + uVar13;
    iVar2 = iVar2 + 1;
    iVar12 = *(int *)(iVar15 + 0x14) + iVar12 + (uint)bVar22;
    iVar7 = iVar12;
    iVar15 = iVar15 + 0x20;
    if (iVar2 == iVar16) break;
LAB_00034d8a:
    iVar12 = *(int *)(iVar15 + 0xc);
    uVar9 = *(uint *)(iVar15 + 8);
    if (*(int *)(iVar15 + 0xc) == -0x80000000 && *(uint *)(iVar15 + 8) == 0) {
      *(uint *)(iVar15 + 8) = uVar13;
      *(int *)(iVar15 + 0xc) = iVar7;
      iVar12 = iVar7;
      uVar9 = uVar13;
    }
    uVar13 = uVar9;
    uVar9 = *(uint *)(iVar15 + 0x10);
    if (*(int *)(iVar15 + 0x14) == -0x80000000 && uVar9 == 0) break;
  }
  if (iVar16 == iVar2) {
    *(uint *)(param_1 + 0x428) = uVar13;
    *(int *)(param_1 + 0x42c) = iVar12;
    *(undefined4 *)(iVar11 + 0x18) = 1;
  }
  *(uint *)(iVar11 + 0x1c) = (uint)(*(int *)(param_1 + 0x18) != 0);
  iVar2 = FUN_00033f8c(param_1);
  if (-1 < iVar2) {
    return 0;
  }
LAB_00034ad4:
  iVar11 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar11 + 0x10) != 0) {
    avformat_close_input(iVar11 + 0x10);
  }
  uVar13 = 0;
  if (*(int *)(iVar11 + 0xc) != 0) {
    do {
      iVar16 = uVar13 * 0x20;
      uVar13 = uVar13 + 1;
      av_freep(*(int *)(iVar11 + 4) + iVar16);
      av_freep(*(int *)(iVar11 + 4) + iVar16 + 0x18);
    } while (uVar13 < *(uint *)(iVar11 + 0xc));
  }
  av_freep(iVar11 + 4);
  return iVar2;
}
