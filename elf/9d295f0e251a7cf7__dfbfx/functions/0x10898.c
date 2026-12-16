// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、memset、puts、strcmp、fprintf，使用字符串 " dfbfx v1.6.3 "，并访问全局量 LAB_00010b22，按多分支选择处理路径。
// 名称：FUN_00010898
// 地址：0x10898
// 组件：dfbfx
// 反编译器：Ghidra 12.2

undefined4 FUN_00010898(void)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint param1;
  uint uVar19;
  undefined8 uVar20;
  uint local_388;
  uint local_384;
  uint local_380;
  uint local_37c;
  uint local_378;
  uint local_374;
  uint local_370;
  uint local_36c;
  uint local_368;
  undefined1 auStack_364 [56];
  uint local_32c;
  uint local_318 [2];
  int local_310;
  int local_30c;
  uint local_308;
  uint local_304;

  uVar20 = __gnu_mcount_nc();
  puVar6 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
  iVar13 = (int)uVar20;
  memset(auStack_364,0,0x338);
  local_36c = 0xe0e0e0f0;
  local_368 = 0x93939393;
  local_32c = 5;
  local_310 = 2;
  local_30c = 6;
  local_318[0] = 0x2380ff81;
  puts("\ndfbfx v1.6.3\n");
  iVar10 = 1;
  while (iVar10 < iVar13) {
    pcVar7 = (char *)puVar6[iVar10];
    iVar3 = strcmp(pcVar7,"-h");
    if ((iVar3 == 0) || (iVar3 = strcmp(pcVar7,"--help"), iVar3 == 0)) goto LAB_00010b22;
    iVar3 = strcmp(pcVar7,"-v");
    if ((iVar3 == 0) || (iVar3 = strcmp(pcVar7,"--version"), iVar3 == 0)) {
      fprintf(stderr,"dfbfx version %s\n","1.6.3");
      return 0xffffffff;
    }
    iVar3 = strcmp(pcVar7,"-b");
    if ((iVar3 == 0) || (iVar3 = strcmp(pcVar7,"--blittingflags"), iVar3 == 0)) {
      iVar3 = iVar10 + 1;
      if (iVar13 == iVar3) goto LAB_00010b22;
      iVar15 = 0;
      local_32c = 0;
      pcVar7 = (char *)puVar6[iVar10 + 1];
      puVar11 = &DAT_00011ca4;
      do {
        pcVar4 = strcasestr(pcVar7,(char *)puVar11[1]);
        if (pcVar4 != (char *)0x0) {
          local_32c = local_32c | *puVar11;
        }
        iVar15 = iVar15 + 1;
        puVar11 = puVar11 + 2;
      } while (iVar15 != 0x1b);
    }
    else {
      iVar3 = strcmp(pcVar7,"-D");
      if ((iVar3 == 0) || (iVar15 = strcmp(pcVar7,"--destination"), iVar3 = iVar10, iVar15 == 0)) {
        iVar3 = iVar10 + 1;
        if (iVar13 == iVar3) goto LAB_00010b22;
        iVar10 = FUN_00011228(puVar6[iVar10 + 1],&local_36c);
        if (iVar10 != 0) goto LAB_00010ba4;
      }
      iVar10 = strcmp(pcVar7,"-S");
      if ((iVar10 == 0) || (iVar10 = strcmp(pcVar7,"--source"), iVar10 == 0)) {
        iVar3 = iVar3 + 1;
        if (iVar13 == iVar3) goto LAB_00010b22;
        iVar10 = FUN_00011228(puVar6[iVar3],&local_368);
        if (iVar10 != 0) goto LAB_00010ba4;
      }
      iVar10 = strcmp(pcVar7,"-c");
      if ((iVar10 == 0) || (iVar10 = strcmp(pcVar7,"--color"), iVar10 == 0)) {
        iVar3 = iVar3 + 1;
        if (iVar13 == iVar3) goto LAB_00010b22;
        iVar10 = FUN_00011228(puVar6[iVar3],local_318);
        if (iVar10 != 0) goto LAB_00010ba4;
      }
      iVar10 = strcmp(pcVar7,"-s");
      if ((iVar10 == 0) || (iVar10 = strcmp(pcVar7,"--srcblend"), iVar10 == 0)) {
        iVar3 = iVar3 + 1;
        if (iVar13 == iVar3) goto LAB_00010b22;
        iVar10 = FUN_00011310(puVar6[iVar3],&local_310);
        if (iVar10 != 0) goto LAB_00010ba4;
      }
      iVar10 = strcmp(pcVar7,"-d");
      if ((((iVar10 != 0) && (iVar10 = strcmp(pcVar7,"--dstblend"), iVar10 != 0)) ||
          (iVar3 = iVar3 + 1, iVar13 == iVar3)) ||
         (iVar10 = FUN_00011310(puVar6[iVar3],&local_30c), iVar10 == 0)) {
LAB_00010b22:
        FUN_00011278(*puVar6);
        return 0xffffffff;
      }
    }
LAB_00010ba4:
    iVar10 = iVar3 + 1;
  }
  iVar13 = 0;
  printf("  blit_flags: ");
  puVar11 = &DAT_00011ca4;
  do {
    if ((local_32c & *puVar11) != 0) {
      printf("%s ",puVar11[1]);
    }
    iVar13 = iVar13 + 1;
    puVar11 = puVar11 + 2;
  } while (iVar13 != 0x1b);
  putchar(10);
  if ((local_32c & 3) != 0) {
    iVar13 = 0;
    do {
      if (local_310 == (&DAT_00011d7c)[iVar13 * 2]) {
        pcVar7 = (char *)(&DAT_00011d80)[iVar13 * 2];
        goto LAB_0001093a;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 != 0xc);
    pcVar7 = "<unknown>";
LAB_0001093a:
    printf("  src_blend:  %s\n",pcVar7);
    iVar13 = 0;
    do {
      if (local_30c == (&DAT_00011d7c)[iVar13 * 2]) {
        pcVar7 = (char *)(&DAT_00011d80)[iVar13 * 2];
        goto LAB_00010956;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 != 0xc);
    pcVar7 = "<unknown>";
LAB_00010956:
    printf("  dst_blend:  %s\n",pcVar7);
  }
  if ((local_32c & 0x206) != 0) {
    printf("  color:      %02x %02x %02x %02x\n",local_318[0] & 0xff,local_318[0] >> 8 & 0xff,
           local_318[0] >> 0x10 & 0xff,local_318[0] >> 0x18);
  }
  printf("  src:        %02x %02x %02x %02x\n",local_368 & 0xff,local_368 >> 8 & 0xff,
         local_368 >> 0x10 & 0xff,local_368 >> 0x18);
  if ((int)(local_32c << 0x1c) < 0) {
    printf("  src_key:       %02x %02x %02x\n",local_308 >> 0x10,(local_308 & 0xffff) >> 8,
           local_308 & 0xff);
  }
  printf("  dst:        %02x %02x %02x %02x\n",local_36c & 0xff,local_36c >> 8 & 0xff,
         local_36c >> 0x10 & 0xff,local_36c >> 0x18);
  if ((int)(local_32c << 0x1b) < 0) {
    printf("  dst_key:       %02x %02x %02x\n",local_304 >> 0x10,(local_304 & 0xffff) >> 8,
           local_304 & 0xff);
  }
  uVar12 = local_368 & 0xff;
  uVar14 = local_368 >> 8 & 0xff;
  uVar16 = local_368 >> 0x10 & 0xff;
  uVar17 = local_368 >> 0x18;
  if (local_32c == 0) goto LAB_00010f78;
  local_374 = local_36c >> 8 & 0xff;
  param1 = local_36c & 0xff;
  local_378 = local_36c >> 0x10 & 0xff;
  local_370 = local_36c >> 0x18;
  if ((((int)(local_32c << 0x1c) < 0) &&
      ((uVar16 << 8 | uVar14 << 0x10 | uVar17 | 0xff000000) == local_308)) ||
     (((int)(local_32c << 0x1b) < 0 &&
      ((local_378 << 8 | local_374 << 0x10 | local_370 | 0xff000000) != local_304))))
  goto LAB_00010f80;
  uVar8 = uVar12;
  if (((int)(local_32c << 0x1e) < 0) && (uVar8 = local_318[0] & 0xff, (int)(local_32c << 0x1f) < 0))
  {
    uVar8 = ((local_318[0] & 0xff) * uVar12 + uVar12 & 0xffff) >> 8;
  }
  uVar12 = uVar8;
  if ((int)(local_32c << 0x1d) < 0) {
    uVar14 = ((local_318[0] >> 8 & 0xff) * uVar14 + uVar14 & 0xffff) >> 8;
    uVar16 = ((local_318[0] >> 0x10 & 0xff) * uVar16 + uVar16 & 0xffff) >> 8;
    uVar17 = ((local_318[0] >> 0x18) * uVar17 + uVar17 & 0xffff) >> 8;
  }
  if ((int)(local_32c << 0x1a) < 0) {
    uVar14 = (uVar12 * uVar14 + uVar14 & 0xffff) >> 8;
    uVar16 = (uVar12 * uVar16 + uVar16 & 0xffff) >> 8;
    uVar17 = (uVar12 * uVar17 + uVar17 & 0xffff) >> 8;
  }
  if ((int)(local_32c << 0x16) < 0) {
    uVar8 = local_318[0] & 0xff;
    uVar14 = (uVar8 * uVar14 + uVar14 & 0xffff) >> 8;
    uVar16 = (uVar8 * uVar16 + uVar16 & 0xffff) >> 8;
    uVar17 = (uVar8 * uVar17 + uVar17 & 0xffff) >> 8;
  }
  if ((int)(local_32c << 0x19) < 0) {
    uVar8 = (param1 * local_378 + local_378 & 0xffff) >> 8;
    uVar18 = (param1 * local_374 + local_374 & 0xffff) >> 8;
    uVar19 = (param1 * local_370 + local_370 & 0xffff) >> 8;
  }
  else {
    uVar8 = local_378;
    uVar18 = local_374;
    uVar19 = local_370;
  }
  if ((local_32c & 3) == 0) goto LAB_00010f2e;
  switch(local_310) {
  case 1:
    local_388 = 0;
    local_380 = 0;
    local_37c = 0;
    local_384 = 0;
    goto LAB_00010d0c;
  case 3:
    local_384 = (uVar12 * uVar12 + uVar12 & 0xffff) >> 8;
    local_380 = (uVar14 * uVar14 + uVar14 & 0xffff) >> 8;
    local_37c = (uVar16 * uVar16 + uVar16 & 0xffff) >> 8;
    uVar5 = uVar17 * uVar17 + uVar17;
    break;
  case 4:
    bVar2 = (byte)uVar17;
    uVar5 = uVar12;
    uVar9 = uVar14;
    uVar1 = uVar16;
    goto LAB_00010d84;
  case 5:
    local_384 = (uVar12 * uVar12 + uVar12 & 0xffff) >> 8;
    local_380 = (uVar12 * uVar14 + uVar14 & 0xffff) >> 8;
    local_37c = (uVar12 * uVar16 + uVar16 & 0xffff) >> 8;
    uVar5 = uVar12 * uVar17 + uVar17;
    break;
  case 6:
    bVar2 = (byte)uVar12;
    goto LAB_00010db2;
  case 7:
    local_384 = (param1 * uVar12 + uVar12 & 0xffff) >> 8;
    local_380 = (param1 * uVar14 + uVar14 & 0xffff) >> 8;
    local_37c = (param1 * uVar16 + uVar16 & 0xffff) >> 8;
    uVar5 = param1 * uVar17 + uVar17;
    break;
  case 8:
    bVar2 = (byte)local_36c;
LAB_00010db2:
    uVar9 = (uint)(byte)~bVar2;
    local_384 = (uVar9 * uVar12 + uVar12 & 0xffff) >> 8;
    local_380 = (uVar9 * uVar14 + uVar14 & 0xffff) >> 8;
    uVar5 = uVar9 * uVar17 + uVar17;
    local_37c = (uVar9 * uVar16 + uVar16 & 0xffff) >> 8;
    break;
  case 9:
    local_384 = (param1 * uVar12 + uVar12 & 0xffff) >> 8;
    local_380 = (uVar18 * uVar14 + uVar14 & 0xffff) >> 8;
    local_37c = (uVar8 * uVar16 + uVar16 & 0xffff) >> 8;
    uVar5 = uVar19 * uVar17 + uVar17;
    break;
  case 10:
    bVar2 = (byte)uVar19;
    uVar5 = param1;
    uVar9 = uVar18;
    uVar1 = uVar8;
LAB_00010d84:
    local_37c = ((~uVar1 & 0xff) * uVar16 + uVar16 & 0xffff) >> 8;
    local_380 = ((~uVar9 & 0xff) * uVar14 + uVar14 & 0xffff) >> 8;
    local_384 = ((~uVar5 & 0xff) * uVar12 + uVar12 & 0xffff) >> 8;
    uVar5 = (byte)~bVar2 * uVar17 + uVar17;
    break;
  case 0xb:
    uVar5 = ~param1 & 0xff;
    if (uVar12 <= (~param1 & 0xff)) {
      uVar5 = uVar12;
    }
    local_380 = (uVar5 * uVar14 + uVar14 & 0xffff) >> 8;
    local_37c = (uVar5 * uVar16 + uVar16 & 0xffff) >> 8;
    local_388 = (uVar5 * uVar17 + uVar17 & 0xffff) >> 8;
LAB_00010e8c:
    local_384 = uVar12;
    goto LAB_00010d0c;
  default:
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("blit_pixel","dfbfx.c",0xde,"unknown blend function %d",local_310);
    }
  case 2:
    local_388 = uVar17;
    local_380 = uVar14;
    local_37c = uVar16;
    goto LAB_00010e8c;
  }
  local_388 = (uVar5 & 0xffff) >> 8;
LAB_00010d0c:
  uVar5 = param1;
  switch(local_30c) {
  case 1:
    uVar19 = 0;
    uVar8 = 0;
    uVar18 = 0;
    uVar12 = 0;
    goto LAB_00010ef6;
  case 2:
    goto switchD_00010d16_caseD_2;
  case 3:
    break;
  case 4:
    uVar17 = ~uVar17 & 0xff;
    uVar12 = ~uVar12 & 0xff;
    uVar16 = ~uVar16 & 0xff;
    uVar14 = ~uVar14 & 0xff;
    break;
  case 5:
    uVar17 = uVar12;
    uVar16 = uVar12;
    uVar14 = uVar12;
    break;
  case 6:
    uVar17 = ~uVar12 & 0xff;
    uVar12 = uVar17;
    uVar16 = uVar17;
    uVar14 = uVar17;
    break;
  case 7:
    uVar17 = param1;
    uVar12 = param1;
    uVar16 = param1;
    goto LAB_00011034;
  case 8:
    uVar5 = ~param1 & 0xff;
    uVar17 = uVar5;
    uVar12 = uVar5;
    uVar16 = uVar5;
    goto LAB_00011034;
  case 9:
    uVar17 = uVar8;
    uVar12 = uVar18;
    uVar16 = uVar19;
    goto LAB_00011034;
  case 10:
    uVar5 = ~param1 & 0xff;
    uVar17 = ~uVar8 & 0xff;
    uVar12 = ~uVar18 & 0xff;
    uVar16 = ~uVar19 & 0xff;
LAB_00011034:
    uVar19 = (uVar16 * uVar19 + uVar19 & 0xffff) >> 8;
    uVar18 = (uVar12 * uVar18 + uVar18 & 0xffff) >> 8;
    uVar8 = (uVar17 * uVar8 + uVar8 & 0xffff) >> 8;
    uVar12 = (uVar5 * param1 + param1 & 0xffff) >> 8;
    goto LAB_00010ef6;
  case 0xb:
    if ((~param1 & 0xff) <= uVar12) {
      uVar12 = ~param1 & 0xff;
    }
    uVar18 = (uVar12 * uVar18 + uVar18 & 0xffff) >> 8;
    uVar8 = (uVar12 * uVar8 + uVar8 & 0xffff) >> 8;
    uVar19 = (uVar12 * uVar19 + uVar19 & 0xffff) >> 8;
    goto switchD_00010d16_caseD_2;
  default:
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("blit_pixel","dfbfx.c",0x135,"unknown blend function %d",local_30c);
    }
switchD_00010d16_caseD_2:
    uVar12 = param1;
    goto LAB_00010ef6;
  }
  uVar18 = (uVar14 * uVar18 + uVar18 & 0xffff) >> 8;
  uVar8 = (uVar16 * uVar8 + uVar8 & 0xffff) >> 8;
  uVar12 = (uVar12 * param1 + param1 & 0xffff) >> 8;
  uVar19 = (uVar17 * uVar19 + uVar19 & 0xffff) >> 8;
LAB_00010ef6:
  local_384 = local_384 + uVar12;
  local_380 = local_380 + uVar18;
  if (0xfe < local_384) {
    local_384 = 0xff;
  }
  if (0xfe < local_380) {
    local_380 = 0xff;
  }
  uVar12 = local_384 & 0xff;
  local_37c = local_37c + uVar8;
  uVar14 = local_380 & 0xff;
  if (0xfe < local_37c) {
    local_37c = 0xff;
  }
  local_388 = local_388 + uVar19;
  uVar16 = local_37c & 0xff;
  if (0xfe < local_388) {
    local_388 = 0xff;
  }
  uVar17 = local_388 & 0xff;
LAB_00010f2e:
  uVar8 = local_32c;
  if ((local_32c & 0x80) != 0) {
    iVar13 = uVar12 + 1;
    bVar2 = FUN_00011368(uVar14 << 8,iVar13);
    uVar14 = (uint)bVar2;
    bVar2 = FUN_00011368(uVar16 << 8,iVar13);
    uVar16 = (uint)bVar2;
    bVar2 = FUN_00011368(uVar17 << 8,iVar13);
    uVar17 = (uint)bVar2;
  }
  if ((uVar8 & 0x400) != 0) {
    uVar12 = uVar12 ^ param1;
    uVar14 = local_374 ^ uVar14;
    uVar16 = local_378 ^ uVar16;
    uVar17 = uVar17 ^ local_370;
  }
LAB_00010f78:
  param1 = uVar12;
  local_378 = uVar16;
  local_374 = uVar14;
  local_370 = uVar17;
LAB_00010f80:
  printf("  result:     %02x %02x %02x %02x\n",param1,local_374,local_378,local_370);
  return 0;
}
