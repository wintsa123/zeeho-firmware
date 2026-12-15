// 功能：功能未能确认；可见对 strlen、strcmp 的调用。
// rea decompile_all
// name: FUN_001090dc
// address: 0x1090dc
// body: available
// range: 0x1090dc-0x10a683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001090dc(undefined8 *param_1)

{
  uint *__s1;
  ushort uVar1;
  bool bVar2;
  short sVar3;
  FILE *param0;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  size_t sVar10;
  long lVar11;
  int *piVar12;
  undefined8 uVar13;
  uint *__ptr;
  void *pvVar14;
  undefined1 *puVar15;
  void *pvVar16;
  uint uVar17;
  ulong uVar18;
  char *pcVar19;
  char *pcVar20;
  char *pcVar21;
  long lVar22;
  uint *puVar23;
  uint uVar24;
  long lVar25;
  socklen_t local_68;
  int local_64;
  int local_60;
  socklen_t local_5c;
  int local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  socklen_t local_48;
  uint uStack_44;
  undefined8 local_40;
  undefined8 local_38;
  ushort uStack_30;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  sockaddr local_28;
  int *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  pcVar21 = (char *)param_1[0x10];
  sVar10 = strlen(pcVar21);
  if (0xf < sVar10) {
    iVar4 = -5;
    goto LAB_00109d08;
  }
  lVar11 = param_1[6];
  if (0x3ffff < *(int *)(param_1 + 0xc) - 1U) {
    *(undefined4 *)(param_1 + 0xc) = 0x40000;
  }
  param_1[0x47] = FUN_00108940;
  param_1[0x49] = &DAT_00108884;
  param_1[0x4a] = &DAT_00106610;
  param_1[0x4b] = &LAB_00106584;
  param_1[0x4d] = FUN_0010ed2c;
  param_1[0x50] = FUN_00107d24;
  *param_1 = FUN_001072b4;
  param_1[0x4c] = FUN_0010ec78;
  param_1[0x4e] = FUN_00106920;
  iVar4 = strcmp(pcVar21,"any");
  if (iVar4 == 0) {
    iVar7 = 0;
    if (*(int *)(param_1 + 0x12) != 0) {
      *(undefined4 *)(param_1 + 0x12) = 0;
      iVar7 = 2;
      strcpy((char *)(param_1 + 0x1c),"Promiscuous mode not supported on the \"any\" device");
    }
  }
  else {
    iVar7 = 0;
  }
  pcVar21 = strdup(pcVar21);
  *(char **)(lVar11 + 0x20) = pcVar21;
  if (pcVar21 == (char *)0x0) {
    piVar12 = __errno_location();
    FUN_0011b094(param_1 + 0x1c,0x100,*piVar12,"strdup");
    return -1;
  }
  *(undefined4 *)(lVar11 + 0x34) = *(undefined4 *)(param_1 + 0x11);
  if (*(int *)(param_1 + 0x12) != 0) {
    uVar13 = FUN_001067cc();
    *(undefined8 *)(lVar11 + 8) = uVar13;
  }
  pcVar21 = (char *)param_1[0x10];
  lVar25 = param_1[6];
  iVar4 = strcmp(pcVar21,"any");
  uVar17 = *(uint *)(param_1 + 0x15);
  if (uVar17 == 0) {
    uVar17 = 3;
  }
  uVar8 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
  uVar17 = uVar8 & 0xffff;
  local_5c = 4;
  if (iVar4 == 0) {
    iVar5 = socket(0x11,2,uVar17);
    if (iVar5 == -1) goto LAB_001092a8;
    *(undefined4 *)(lVar25 + 0x38) = 0;
    uVar9 = FUN_00107b34(iVar5,&DAT_00121cc3,param_1 + 0x1c);
    *(undefined4 *)(lVar25 + 0x44) = uVar9;
    *(undefined4 *)(param_1 + 0xe) = 0;
    if (*(int *)((long)param_1 + 0x94) != 0) {
LAB_00109c30:
      iVar4 = -6;
      close(iVar5);
      goto LAB_00109d08;
    }
    *(undefined4 *)(lVar25 + 0x3c) = 1;
    *(undefined4 *)((long)param_1 + 100) = 0x71;
    *(undefined4 *)(lVar25 + 0x40) = 0xffffffff;
    goto LAB_0010a638;
  }
  iVar5 = socket(0x11,3,uVar17);
  if (iVar5 == -1) {
LAB_001092a8:
    piVar12 = __errno_location();
    iVar4 = *piVar12;
    if (!(iVar4 == 0x61 || iVar4 == 0x16)) goto LAB_001092d0;
    goto LAB_00109f74;
  }
  *(undefined4 *)(lVar25 + 0x38) = 0;
  pcVar20 = (char *)(param_1 + 0x1c);
  uVar9 = FUN_00107b34(iVar5,&DAT_00121cc3,pcVar20);
  *(undefined4 *)(lVar25 + 0x44) = uVar9;
  iVar4 = *(int *)((long)param_1 + 0x94);
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(lVar25 + 0x3c) = 0;
  if (iVar4 == 0) goto LAB_001095fc;
  iVar4 = FUN_00108d18(param_1,iVar5,pcVar21);
  if (iVar4 < 0) goto LAB_001093d4;
  if (iVar4 == 1) goto LAB_001095f0;
  lVar22 = param_1[6];
  iVar4 = FUN_00107690(iVar5,pcVar21,pcVar20);
  if (iVar4 < 1) {
    if (iVar4 == 0) goto LAB_00109c30;
    goto LAB_001093d4;
  }
  _local_48 = 0;
  local_40 = 0;
  local_38._0_4_ = 0;
  local_38._4_4_ = 0;
  uStack_30 = 0;
  uStack_2e = 0;
  uStack_2c = 0;
  strncpy((char *)&local_48,pcVar21,0x10);
  local_40 = local_40 & 0xffffffffffffff;
  local_38 = &local_58;
  iVar4 = ioctl(iVar5,0x8b0d,&local_48);
  if (iVar4 != -1) {
    snprintf(pcVar20,0x100,"%s: SIOCGIWPRIV with a zero-length buffer didn\'t fail!",pcVar21);
    goto LAB_001093d0;
  }
  piVar12 = __errno_location();
  iVar6 = *piVar12;
  if (iVar6 != 0x5f) {
    iVar4 = -1;
    if (iVar6 == 7) {
      __ptr = malloc((ulong)uStack_30 * 0x18);
      if (__ptr == (uint *)0x0) {
        FUN_0011b094(pcVar20,0x100,*piVar12,"malloc");
      }
      else {
        local_38._0_4_ = (int)__ptr;
        local_38._4_4_ = (undefined4)((ulong)__ptr >> 0x20);
        iVar4 = ioctl(iVar5,0x8b0d,&local_48);
        if (iVar4 != -1) {
          uVar18 = (ulong)uStack_30;
          uVar24 = 0;
          iVar6 = 0;
          for (puVar23 = __ptr; __ptr + uVar18 * 6 != puVar23; puVar23 = puVar23 + 6) {
            __s1 = puVar23 + 2;
            iVar4 = strcmp((char *)__s1,"monitor_type");
            if (iVar4 == 0) {
              uVar1 = (ushort)puVar23[1];
              if ((((uVar1 & 0x7000) == 0x4000) && ((uVar1 >> 0xb & 1) != 0)) &&
                 ((uVar1 & 0x7ff) == 1)) {
                uVar24 = *puVar23;
                iVar6 = 1;
              }
              break;
            }
            iVar4 = strcmp((char *)__s1,"set_prismhdr");
            if (iVar4 == 0) {
              uVar1 = (ushort)puVar23[1];
              if ((((uVar1 & 0x7000) == 0x4000) && ((uVar1 >> 0xb & 1) != 0)) &&
                 ((uVar1 & 0x7ff) == 1)) {
                iVar6 = 3;
                uVar24 = *puVar23;
              }
              break;
            }
            iVar4 = strcmp((char *)__s1,"forceprismheader");
            if (iVar4 == 0) {
              uVar1 = (ushort)puVar23[1];
              if ((((uVar1 & 0x7000) == 0x4000) && ((uVar1 >> 0xb & 1) != 0)) &&
                 ((uVar1 & 0x7ff) == 1)) {
                iVar6 = 6;
                uVar24 = *puVar23;
              }
              break;
            }
            iVar4 = strcmp((char *)__s1,"forceprism");
            if (iVar4 == 0) {
              if ((((ushort)puVar23[1] & 0x7000) == 0x2000) &&
                 (((ushort)puVar23[1] >> 0xb & 1) == 0)) {
                iVar6 = 7;
                uVar24 = *puVar23;
              }
              break;
            }
            iVar4 = strcmp((char *)__s1,"prismhdr");
            if (iVar4 == 0) {
              uVar1 = (ushort)puVar23[1];
              if ((((uVar1 & 0x7000) == 0x4000) && ((uVar1 >> 0xb & 1) != 0)) &&
                 ((uVar1 & 0x7ff) == 1)) {
                iVar6 = 8;
                uVar24 = *puVar23;
              }
              break;
            }
            iVar4 = strcmp((char *)__s1,"rfmontx");
            if (iVar4 == 0) {
              if (((puVar23[1] & 0x7000) == 0x4000) && ((puVar23[1] & 0x7ff) == 2)) {
                iVar6 = 5;
                uVar24 = *puVar23;
              }
              break;
            }
            iVar4 = strcmp((char *)__s1,"monitor");
            if (iVar4 == 0) {
              uVar1 = (ushort)puVar23[1];
              if (((uVar1 & 0x7000) != 0x4000) || ((uVar1 >> 0xb & 1) == 0)) break;
              if ((uVar1 & 0x7ff) == 1) {
                iVar6 = 2;
                uVar24 = *puVar23;
              }
              else if ((uVar1 & 0x7ff) == 2) {
                iVar6 = 4;
                uVar24 = *puVar23;
              }
            }
          }
          free(__ptr);
          goto LAB_00109534;
        }
        FUN_0011b094(pcVar20,0x100,*piVar12,"%s: SIOCGIWPRIV",pcVar21);
        free(__ptr);
        iVar4 = -1;
      }
      goto LAB_001093d4;
    }
    pcVar19 = "%s: SIOCGIWPRIV";
LAB_00109408:
    FUN_0011b094(pcVar20,0x100,iVar6,pcVar19,pcVar21);
    goto LAB_001093d4;
  }
  uVar24 = 0;
  iVar6 = 0;
LAB_00109534:
  strncpy((char *)&local_48,pcVar21,0x10);
  local_40 = local_40 & 0xffffffffffffff;
  iVar4 = ioctl(iVar5,0x8b07,&local_48);
  if (iVar4 == -1) {
LAB_00109968:
    iVar4 = -6;
    goto LAB_001093d4;
  }
  if ((int)local_38 == 6) goto LAB_001095f0;
  iVar4 = FUN_0010f008(param_1);
  if (iVar4 == 0) goto LAB_00109968;
  *(int *)(lVar22 + 0x48) = (int)local_38;
  if (iVar6 == 2) {
    _local_48 = 0;
    local_40 = 0;
    local_38._0_4_ = 0;
    local_38._4_4_ = 0;
    uStack_30 = 0;
    uStack_2e = 0;
    uStack_2c = 0;
    strncpy((char *)&local_48,pcVar21,0x10);
    local_40 = local_40 & 0xffffffffffffff;
    uStack_30 = 1;
    local_58 = 3;
    local_38._0_4_ = 3;
    iVar4 = ioctl(iVar5,(ulong)uVar24,&local_48);
    if (iVar4 == -1) goto LAB_0010986c;
    goto LAB_001095d4;
  }
LAB_0010986c:
  local_28.sa_family = 0;
  local_28.sa_data[0] = '\0';
  local_28.sa_data[1] = '\0';
  local_28.sa_data[2] = '\0';
  local_28.sa_data[3] = '\0';
  local_28.sa_data[4] = '\0';
  local_28.sa_data[5] = '\0';
  local_28.sa_data[6] = '\0';
  local_28.sa_data[7] = '\0';
  local_28.sa_data[8] = '\0';
  local_28.sa_data[9] = '\0';
  local_28.sa_data[10] = '\0';
  local_28.sa_data[0xb] = '\0';
  local_28.sa_data[0xc] = '\0';
  local_28.sa_data[0xd] = '\0';
  local_18 = (int *)0x0;
  uStack_10 = 0;
  local_8 = 0;
  strncpy((char *)&local_28,pcVar21,0x10);
  local_28.sa_data[0xd] = '\0';
  iVar4 = ioctl(iVar5,0x8913,&local_28);
  if (iVar4 == -1) {
    pcVar19 = "%s: Can\'t get flags";
    iVar4 = -1;
LAB_001098c0:
    iVar6 = *piVar12;
    goto LAB_00109408;
  }
  sVar3 = (short)local_18;
  if (((ulong)local_18 & 1) != 0) {
    local_18 = (int *)((ulong)local_18 & 0xfffffffffffffffe);
    iVar4 = ioctl(iVar5,0x8914,&local_28);
    if (iVar4 != -1) goto LAB_00109910;
LAB_001098fc:
    pcVar19 = "%s: Can\'t set flags";
    goto LAB_001098c0;
  }
  sVar3 = 0;
LAB_00109910:
  strncpy((char *)&local_48,pcVar21,0x10);
  local_40 = local_40 & 0xffffffffffffff;
  local_38._0_4_ = 6;
  iVar4 = ioctl(iVar5,0x8b06,&local_48);
  if (iVar4 == -1) {
    local_18 = (int *)CONCAT62(local_18._2_6_,sVar3);
    iVar4 = ioctl(iVar5,0x8914,&local_28);
    if (iVar4 != -1) goto LAB_00109968;
    goto LAB_001098fc;
  }
  switch(iVar6) {
  case 1:
    _local_48 = 0;
    local_40 = 0;
    local_38._0_4_ = 0;
    local_38._4_4_ = 0;
    uStack_30 = 0;
    uStack_2e = 0;
    uStack_2c = 0;
    strncpy((char *)&local_48,pcVar21,0x10);
    local_40 = local_40 & 0xffffffffffffff;
    local_58 = 3;
    local_38._0_4_ = 3;
    iVar4 = ioctl(iVar5,(ulong)uVar24,&local_48);
    if (iVar4 == -1) {
      _local_48 = 0;
      local_40 = 0;
      local_38._0_4_ = 0;
      local_38._4_4_ = 0;
      uStack_30 = 0;
      uStack_2e = 0;
      uStack_2c = 0;
      strncpy((char *)&local_48,pcVar21,0x10);
      local_40 = local_40 & 0xffffffffffffff;
      local_58 = 2;
      local_38._0_4_ = 2;
      iVar4 = ioctl(iVar5,(ulong)uVar24,&local_48);
      if (iVar4 == -1) {
        _local_48 = 0;
        local_40 = 0;
        local_38._0_4_ = 0;
        local_38._4_4_ = 0;
        uStack_30 = 0;
        uStack_2e = 0;
        uStack_2c = 0;
        strncpy((char *)&local_48,pcVar21,0x10);
        local_40 = local_40 & 0xffffffffffffff;
        local_58 = 1;
        local_38._0_4_ = 1;
        goto LAB_00109a50;
      }
    }
    break;
  case 3:
    _local_48 = 0;
    local_40 = 0;
    local_38._0_4_ = 0;
    local_38._4_4_ = 0;
    uStack_30 = 0;
    uStack_2e = 0;
    uStack_2c = 0;
    strncpy((char *)&local_48,pcVar21,0x10);
    local_58 = 3;
    goto LAB_00109b10;
  case 4:
    _local_48 = 0;
    local_40 = 0;
    local_38._0_4_ = 0;
    local_38._4_4_ = 0;
    uStack_30 = 0;
    uStack_2e = 0;
    uStack_2c = 0;
    strncpy((char *)&local_48,pcVar21,0x10);
    local_40 = local_40 & 0xffffffffffffff;
    iVar4 = ioctl(iVar5,0x8b05,&local_48);
    uVar9 = (int)local_38;
    if (iVar4 == -1) {
      pcVar19 = "%s: SIOCGIWFREQ";
      iVar4 = -1;
      goto LAB_001098c0;
    }
    _local_48 = 0;
    local_40 = 0;
    local_38._0_4_ = 0;
    local_38._4_4_ = 0;
    uStack_30 = 0;
    uStack_2e = 0;
    uStack_2c = 0;
    strncpy((char *)&local_48,pcVar21,0x10);
    local_58 = 1;
    uStack_54 = uVar9;
    local_38._0_4_ = 1;
    local_38._4_4_ = uVar9;
    goto LAB_00109b98;
  case 5:
    _local_48 = 0;
    local_40 = 0;
    local_38._0_4_ = 0;
    local_38._4_4_ = 0;
    uStack_30 = 0;
    uStack_2e = 0;
    uStack_2c = 0;
    strncpy((char *)&local_48,pcVar21,0x10);
    local_58 = 0;
    local_40 = local_40 & 0xffffffffffffff;
    goto LAB_00109a50;
  case 6:
  case 8:
    _local_48 = 0;
    local_40 = 0;
    local_38._0_4_ = 0;
    local_38._4_4_ = 0;
    uStack_30 = 0;
    uStack_2e = 0;
    uStack_2c = 0;
    strncpy((char *)&local_48,pcVar21,0x10);
    local_58 = 1;
LAB_00109b10:
    local_40 = local_40 & 0xffffffffffffff;
    local_38._0_4_ = local_58;
LAB_00109a50:
    ioctl(iVar5,(ulong)uVar24,&local_48);
    break;
  case 7:
    _local_48 = 0;
    local_40 = 0;
    local_38._0_4_ = 0;
    local_38._4_4_ = 0;
    uStack_30 = 0;
    uStack_2e = 0;
    uStack_2c = 0;
    strncpy((char *)&local_48,pcVar21,0x10);
    uStack_30 = 1;
    local_38._0_4_ = 0x126427;
    local_38._4_4_ = 0;
LAB_00109b98:
    local_40 = local_40 & 0xffffffffffffff;
    goto LAB_00109a50;
  }
  if (sVar3 == 0) {
LAB_001095d4:
    *(uint *)(lVar22 + 0x30) = *(uint *)(lVar22 + 0x30) | 2;
    FUN_0010f07c(param_1);
LAB_001095f0:
    if (*(char **)(lVar25 + 0x50) != (char *)0x0) {
      pcVar21 = *(char **)(lVar25 + 0x50);
    }
LAB_001095fc:
    iVar4 = FUN_00107a94(iVar5,pcVar21,pcVar20);
    if (-1 < iVar4) {
      FUN_001077b8(param_1,iVar5,iVar4,pcVar21,1);
      iVar6 = *(int *)((long)param_1 + 100);
      if ((((iVar6 == 0x71 || iVar6 == -1) || (iVar6 == 0x90)) || (iVar6 == 0xb1)) ||
         (iVar6 == 0xfd)) {
LAB_0010968c:
        iVar5 = close(iVar5);
        if (iVar5 == -1) {
          piVar12 = __errno_location();
          iVar7 = *piVar12;
          pcVar21 = "close";
LAB_001096b8:
          iVar4 = -1;
          FUN_0011b094(param_1 + 0x1c,0x100,iVar7,pcVar21);
          goto LAB_00109d08;
        }
        iVar5 = socket(0x11,2,uVar17);
        if (iVar5 != -1) {
          *(undefined4 *)(lVar25 + 0x3c) = 1;
          if ((void *)param_1[0x3d] != (void *)0x0) {
            free((void *)param_1[0x3d]);
            *(undefined4 *)((long)param_1 + 0x1e4) = 0;
            param_1[0x3d] = 0;
          }
          if (*(int *)((long)param_1 + 100) == -1) {
            snprintf(pcVar20,0x100,
                     "arptype %d not supported by libpcap - falling back to cooked socket",iVar4);
          }
          iVar4 = *(int *)((long)param_1 + 100);
          if ((iVar4 != 0x90 && iVar4 != 0xb1) && (iVar4 != 0xfd)) {
            *(undefined4 *)((long)param_1 + 100) = 0x71;
          }
          goto LAB_00109ce0;
        }
        piVar12 = __errno_location();
        iVar4 = *piVar12;
LAB_001092d0:
        FUN_0011b094(param_1 + 0x1c,0x100,iVar4,"socket");
        if (*piVar12 == 1 || *piVar12 == 0xd) {
          iVar4 = -8;
          goto LAB_00109d08;
        }
      }
      else {
        if (iVar6 == 1) {
          iVar6 = strncmp("isdn",pcVar21,4);
          if (iVar6 != 0) {
            iVar6 = strncmp("isdY",pcVar21,4);
            if (iVar6 != 0) goto LAB_00109ce0;
          }
          goto LAB_0010968c;
        }
LAB_00109ce0:
        iVar4 = FUN_00107b34(iVar5,pcVar21,pcVar20);
        *(int *)(lVar25 + 0x40) = iVar4;
        if (iVar4 == -1) {
LAB_00109d00:
          close(iVar5);
          goto LAB_00109d08;
        }
        local_28.sa_data[6] = '\0';
        local_28.sa_data[7] = '\0';
        local_28.sa_data[8] = '\0';
        local_28.sa_data[9] = '\0';
        local_28.sa_data[10] = '\0';
        local_28.sa_data[0xb] = '\0';
        local_28.sa_data[0xc] = '\0';
        local_28.sa_data[0xd] = '\0';
        local_18 = (int *)((ulong)local_18 & 0xffffffff00000000);
        local_28.sa_family = 0x11;
        _local_48 = CONCAT44(uStack_44,4);
        local_28.sa_data._2_2_ = SUB42(iVar4,0);
        local_28.sa_data._4_2_ = SUB42((uint)iVar4 >> 0x10,0);
        local_28.sa_data._0_2_ = (short)uVar8;
        iVar4 = bind(iVar5,&local_28,0x14);
        if (iVar4 == -1) {
          piVar12 = __errno_location();
          if (*piVar12 == 100) {
LAB_00109e5c:
            iVar4 = -9;
          }
          else {
            FUN_0011b094(pcVar20,0x100,*piVar12,&DAT_001215ef);
            iVar4 = -1;
          }
        }
        else {
          iVar4 = getsockopt(iVar5,1,4,&local_58,&local_48);
          if (iVar4 != -1) {
            if (local_58 == 100) goto LAB_00109e5c;
            if (0 < local_58) {
              pcVar21 = "bind";
              iVar6 = local_58;
              goto LAB_00109dc4;
            }
            if (*(int *)(param_1 + 0x12) != 0) {
              local_28.sa_data[4] = '\0';
              local_28.sa_data[5] = '\0';
              local_28.sa_data[6] = '\0';
              local_28.sa_data[7] = '\0';
              local_28.sa_data[8] = '\0';
              local_28.sa_data[9] = '\0';
              local_28.sa_data[10] = '\0';
              local_28.sa_data[0xb] = '\0';
              local_28.sa_data[0xc] = '\0';
              local_28.sa_data[0xd] = '\0';
              local_28.sa_family = (sa_family_t)*(undefined4 *)(lVar25 + 0x40);
              local_28.sa_data._0_2_ = SUB42((uint)*(undefined4 *)(lVar25 + 0x40) >> 0x10,0);
              local_28.sa_data[2] = '\x01';
              local_28.sa_data[3] = '\0';
              iVar4 = setsockopt(iVar5,0x107,1,&local_28,0x10);
              if (iVar4 != -1) goto LAB_0010a638;
              piVar12 = __errno_location();
              iVar7 = *piVar12;
LAB_00109e4c:
              iVar4 = -1;
              FUN_0011b094(param_1 + 0x1c,0x100,iVar7,"setsockopt");
              goto LAB_00109d00;
            }
LAB_0010a638:
            pcVar21 = (char *)(param_1 + 0x1c);
            local_58 = 1;
            iVar4 = setsockopt(iVar5,0x107,8,&local_58,4);
            if (iVar4 == -1) {
              piVar12 = __errno_location();
              iVar7 = *piVar12;
              if (iVar7 != 0x5c) goto LAB_00109e4c;
            }
            *(int *)(param_1 + 0xe) = *(int *)(param_1 + 0xe) + 4;
            if ((*(int *)(lVar25 + 0x3c) != 0) && (*(int *)(param_1 + 0xc) < 0x11)) {
              *(undefined4 *)(param_1 + 0xc) = 0x11;
            }
            *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
            if (*(int *)((long)param_1 + 100) == 1) {
              uVar9 = 0xc;
            }
            else {
              uVar9 = 0xe;
              if (*(int *)((long)param_1 + 100) != 0x71) {
                uVar9 = 0xffffffff;
              }
            }
            iVar4 = *(int *)((long)param_1 + 0xa4);
            *(undefined4 *)(lVar25 + 0x68) = uVar9;
            if (iVar4 == 1) {
              _local_48 = CONCAT44(uStack_44,1);
              iVar4 = setsockopt(iVar5,1,0x23,&local_48,4);
              if (iVar4 < 0) {
                strcpy(pcVar21,"setsockopt: unable to set SO_TIMESTAMPNS");
                close(iVar5);
                goto LAB_001092e4;
              }
            }
            *(int *)(param_1 + 2) = iVar5;
            iVar4 = getsockopt(iVar5,1,0x30,&local_48,&local_5c);
            if ((iVar4 == 0) && (0x2f < (int)local_48)) {
              *(uint *)((long)param_1 + 0xbc) = *(uint *)((long)param_1 + 0xbc) | 1;
            }
            lVar25 = param_1[6];
            pvVar16 = malloc((long)*(int *)(param_1 + 0xc));
            *(void **)(lVar25 + 0x78) = pvVar16;
            if (pvVar16 == (void *)0x0) {
              piVar12 = __errno_location();
              FUN_0011b094(pcVar21,0x100,*piVar12,"can\'t allocate oneshot buffer");
            }
            else {
              if (*(int *)((long)param_1 + 0x8c) == 0) {
                *(undefined4 *)((long)param_1 + 0x8c) = 0x200000;
              }
              if (*(int *)(param_1 + 0x13) == 0) {
                iVar4 = FUN_00106650(param_1,2,"TPACKET_V3");
                if (iVar4 == 0) goto LAB_0010a008;
                if (iVar4 != -1) goto LAB_00109ff0;
                goto LAB_0010a154;
              }
LAB_00109ff0:
              iVar4 = FUN_00106650(param_1,1,"TPACKET_V2");
              if (iVar4 != 0) {
                if (iVar4 == -1) goto LAB_0010a154;
                *(undefined8 *)(lVar25 + 0x6c) = 0x2000000000;
              }
LAB_0010a008:
              lVar22 = param_1[6];
              uVar17 = *(uint *)(lVar22 + 0x6c);
              if (uVar17 == 2) {
                uVar17 = 0x40000;
                uVar8 = *(int *)((long)param_1 + 0x8c) + 0x3ffffU >> 0x12;
LAB_0010a21c:
                local_40 = CONCAT44(uVar8,uVar17);
                uVar8 = getpagesize();
                bVar2 = false;
                for (uVar17 = uVar8; uVar17 < (uint)local_40; uVar17 = uVar17 << 1) {
                  bVar2 = true;
                }
                if (bVar2) {
                  uVar8 = uVar17;
                }
                _local_48 = CONCAT44(uStack_44,uVar8);
                uVar8 = 0;
                if ((uint)local_40 != 0) {
                  uVar8 = uVar17 / (uint)local_40;
                }
                if (*(int *)(param_1 + 0x14) - 3U < 2) {
                  uStack_54 = 1;
                  uStack_50 = 1;
                  iVar4 = *(int *)(param_1 + 2);
                  local_58 = 0;
                  local_28.sa_family = 0;
                  local_28.sa_data[0] = '\0';
                  local_28.sa_data[1] = '\0';
                  local_28.sa_data[2] = '\0';
                  local_28.sa_data[3] = '\0';
                  local_28.sa_data[4] = '\0';
                  local_28.sa_data[5] = '\0';
                  local_28.sa_data[6] = '\0';
                  local_28.sa_data[7] = '\0';
                  local_28.sa_data[8] = '\0';
                  local_28.sa_data[9] = '\0';
                  local_28.sa_data[10] = '\0';
                  local_28.sa_data[0xb] = '\0';
                  local_28.sa_data[0xc] = '\0';
                  local_28.sa_data[0xd] = '\0';
                  local_18 = (int *)0x0;
                  uStack_10 = 0;
                  local_8 = 0;
                  pcVar20 = strncpy((char *)&local_28,(char *)param_1[0x10],0x10);
                  local_28.sa_data[0xd] = '\0';
                  local_18 = &local_58;
                  iVar4 = ioctl(iVar4,0x89b0,pcVar20);
                  if (iVar4 < 0) {
                    piVar12 = __errno_location();
                    iVar4 = *piVar12;
                    if ((iVar4 != 0x22) && (iVar4 != 0x5f)) {
                      if (iVar4 != 1) {
                        pcVar20 = "SIOCSHWTSTAMP failed";
                        goto LAB_0010a1ac;
                      }
                      goto LAB_0010a154;
                    }
                    iVar7 = 3;
                  }
                  else {
                    local_5c = 0x20;
                    if (*(int *)(param_1 + 0x14) != 3) {
                      local_5c = 0x40;
                    }
                    iVar4 = setsockopt(*(int *)(param_1 + 2),0x107,0x11,&local_5c,4);
                    iVar7 = 0;
                    if (iVar4 != 0) {
                      piVar12 = __errno_location();
                      pcVar20 = "can\'t set PACKET_TIMESTAMP";
LAB_0010a12c:
                      iVar4 = *piVar12;
                      goto LAB_0010a1ac;
                    }
                  }
                }
                else {
                  iVar7 = 0;
                }
LAB_0010a360:
                uVar17 = 0;
                if (uVar8 != 0) {
                  uVar17 = local_40._4_4_ / uVar8;
                }
                _local_48 = CONCAT44(uVar17,local_48);
                local_40 = CONCAT44(uVar8 * uVar17,(uint)local_40);
                local_38._0_4_ = *(int *)(lVar22 + 0x34);
                if ((int)local_38 < 0) {
                  local_38._0_4_ = 0;
                }
                local_38._4_4_ = 0;
                uStack_30 = 0;
                uStack_2e = 0;
                iVar4 = setsockopt(*(int *)(param_1 + 2),0x107,5,&local_48,0x1c);
                if (iVar4 == 0) {
                  iVar4 = *(int *)(param_1 + 2);
                  *(ulong *)(lVar22 + 0x60) = (ulong)(uStack_44 * local_48);
                  pvVar16 = mmap64((void *)0x0,(ulong)(uStack_44 * local_48),3,1,iVar4,0);
                  *(void **)(lVar22 + 0x58) = pvVar16;
                  if (pvVar16 == (void *)0xffffffffffffffff) {
                    piVar12 = __errno_location();
                    pcVar20 = "can\'t mmap rx ring";
                  }
                  else {
                    *(uint *)(param_1 + 5) = local_40._4_4_;
                    pvVar14 = malloc(-(ulong)(local_40._4_4_ >> 0x1f) & 0xfffffff800000000 |
                                     (ulong)local_40._4_4_ << 3);
                    param_1[3] = pvVar14;
                    if (pvVar14 != (void *)0x0) {
                      uVar18 = 0;
                      *(undefined4 *)(param_1 + 0xe) = 0;
                      for (iVar4 = 0; iVar4 != uStack_44; iVar4 = iVar4 + 1) {
                        lVar22 = (long)pvVar16 + uVar18;
                        for (uVar17 = 0; uVar8 != uVar17; uVar17 = uVar17 + 1) {
                          iVar5 = *(int *)(param_1 + 0xe);
                          *(long *)(param_1[3] + (long)iVar5 * 8) = lVar22;
                          lVar22 = lVar22 + (local_40 & 0xffffffff);
                          *(int *)(param_1 + 0xe) = iVar5 + 1;
                        }
                        uVar18 = (ulong)((int)uVar18 + local_48);
                      }
                      iVar4 = *(int *)(lVar25 + 0x6c);
                      *(uint *)((long)param_1 + 0x14) = (uint)local_40;
                      *(undefined4 *)(param_1 + 0xe) = 0;
                      if (iVar4 == 1) {
                        puVar15 = &LAB_0010ac88;
                      }
                      else if (iVar4 == 0) {
                        puVar15 = &LAB_0010af40;
                      }
                      else if (iVar4 == 2) {
                        puVar15 = &LAB_0010aa48;
                      }
                      else {
                        if (iVar4 != 99) goto LAB_0010a4d0;
                        puVar15 = &LAB_0010ae04;
                      }
                      *param_1 = puVar15;
LAB_0010a4d0:
                      param_1[0x50] = FUN_00107ff4;
                      param_1[0x49] = FUN_0010888c;
                      param_1[0x4d] = FUN_00106dbc;
                      param_1[0x4c] = &LAB_00106598;
                      param_1[0x4f] = FUN_00106774;
                      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 2);
                      FUN_00106cb8(lVar11);
                      return iVar7;
                    }
                    piVar12 = __errno_location();
                    pcVar20 = "can\'t allocate ring of frame headers";
                  }
                  FUN_0011b094(pcVar21,0x100,*piVar12,pcVar20);
                  FUN_00106b30(param_1);
                  goto LAB_0010a154;
                }
                piVar12 = __errno_location();
                iVar4 = *piVar12;
                if (iVar4 == 0xc) {
                  if (uStack_44 < 2) goto LAB_0010a3f8;
                  if (local_40._4_4_ < 0x14) {
                    iVar4 = local_40._4_4_ - 1;
                  }
                  else {
                    iVar4 = local_40._4_4_ - local_40._4_4_ / 0x14;
                  }
                  local_40 = CONCAT44(iVar4,(uint)local_40);
                  goto LAB_0010a360;
                }
                if (iVar4 == 0x5c) {
                  free(*(void **)(lVar25 + 0x78));
                  goto LAB_00109f88;
                }
LAB_0010a3f8:
                pcVar20 = "can\'t create rx ring on packet socket";
LAB_0010a1ac:
                FUN_0011b094(pcVar21,0x100,iVar4,pcVar20);
              }
              else if ((uVar17 < 2) || (uVar17 == 99)) {
                uVar17 = *(uint *)(param_1 + 0xc);
                if (*(int *)((long)param_1 + 100) != 1) {
LAB_0010a0f8:
                  local_68 = 4;
                  iVar4 = getsockopt(*(int *)(param_1 + 2),1,3,&local_64,&local_68);
                  if (iVar4 < 0) {
                    piVar12 = __errno_location();
                    pcVar20 = "getsockopt";
                    goto LAB_0010a12c;
                  }
                  local_68 = 4;
                  iVar4 = getsockopt(*(int *)(param_1 + 2),0x107,0xc,&local_60,&local_68);
                  if (-1 < iVar4) {
LAB_0010a1c0:
                    uVar8 = (uint)(local_64 != 2) * 0x100;
                    if (uVar8 < 0x10) {
                      uVar8 = 0x10;
                    }
                    uVar17 = (*(int *)(lVar22 + 0x70) + 0xfU & 0xfffffff0) + uVar8 +
                             local_60 + 0x2f + uVar17 + (uint)(local_64 != 2) * -0x100 & 0xfffffff0;
                    uVar8 = 0;
                    if (uVar17 != 0) {
                      uVar8 = (*(int *)((long)param_1 + 0x8c) + -1 + uVar17) / uVar17;
                    }
                    goto LAB_0010a21c;
                  }
                  piVar12 = __errno_location();
                  iVar4 = *piVar12;
                  if (iVar4 == 0x5c) {
                    local_60 = 0;
                    goto LAB_0010a1c0;
                  }
                  pcVar20 = "getsockopt";
                  goto LAB_0010a1ac;
                }
                iVar4 = FUN_0010802c(*(undefined4 *)(param_1 + 2),param_1[0x10],pcVar21);
                if (iVar4 != -1) {
                  iVar7 = FUN_001083dc(param_1,0x1e,"ETHTOOL_GTSO");
                  if (iVar7 != -1) {
                    if (iVar7 == 0) {
                      iVar7 = FUN_001083dc(param_1,0x21,"ETHTOOL_GUFO");
                      if (iVar7 == -1) goto LAB_0010a154;
                      if (iVar7 != 0) goto LAB_0010a5e8;
                      iVar7 = FUN_001083dc(param_1,0x23,"ETHTOOL_GGSO");
                      if (iVar7 == -1) goto LAB_0010a154;
                      if (iVar7 != 0) goto LAB_0010a5e8;
                      uVar8 = FUN_001083dc(param_1,0x25,"ETHTOOL_GFLAGS");
                      if (uVar8 == 0xffffffff) goto LAB_0010a154;
                      if ((uVar8 >> 0xf & 1) != 0) goto LAB_0010a5e8;
                      iVar7 = FUN_001083dc(param_1,0x2b,"ETHTOOL_GGRO");
                      if (iVar7 == -1) goto LAB_0010a154;
                      if (iVar7 != 0) goto LAB_0010a5e8;
                    }
                    else {
LAB_0010a5e8:
                      if (iVar4 < 0xffff) {
                        iVar4 = 0xffff;
                      }
                    }
                    if (iVar4 + 0x12U < uVar17) {
                      uVar17 = iVar4 + 0x12U;
                    }
                    goto LAB_0010a0f8;
                  }
                }
              }
              else {
                snprintf(pcVar21,0x100,"Internal error: unknown TPACKET_ value %u",uVar17);
              }
LAB_0010a154:
              free(*(void **)(lVar25 + 0x78));
            }
            iVar4 = 1;
            goto LAB_00109d08;
          }
          piVar12 = __errno_location();
          pcVar21 = "getsockopt";
          iVar6 = *piVar12;
LAB_00109dc4:
          iVar4 = 0;
          FUN_0011b094(pcVar20,0x100,iVar6,pcVar21);
        }
        close(iVar5);
        if (iVar4 != 0) goto LAB_00109d08;
LAB_00109f74:
        iVar4 = FUN_001080bc(param_1);
        if (iVar4 != 1) goto LAB_00109d08;
LAB_00109f88:
        if (*(int *)((long)param_1 + 0x8c) != 0) {
          iVar4 = setsockopt(*(int *)(param_1 + 2),1,8,(void *)((long)param_1 + 0x8c),4);
          if (iVar4 == -1) {
            piVar12 = __errno_location();
            iVar7 = *piVar12;
            pcVar21 = "SO_RCVBUF";
            goto LAB_001096b8;
          }
        }
        pvVar16 = malloc((ulong)(uint)(*(int *)((long)param_1 + 0x14) + *(int *)(param_1 + 0xe)));
        param_1[3] = pvVar16;
        if (pvVar16 != (void *)0x0) {
          *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 2);
          return iVar7;
        }
        piVar12 = __errno_location();
        FUN_0011b094(param_1 + 0x1c,0x100,*piVar12,"malloc");
      }
LAB_001092e4:
      iVar4 = -1;
      goto LAB_00109d08;
    }
  }
  else {
    local_18 = (int *)CONCAT62(local_18._2_6_,sVar3);
    iVar4 = ioctl(iVar5,0x8914,&local_28);
    if (iVar4 != -1) goto LAB_001095d4;
    FUN_0011b094(pcVar20,0x100,*piVar12,"%s: Can\'t set flags",pcVar21);
    iVar4 = ioctl(*(int *)(param_1 + 2),0x8b06,&local_48);
    param0 = _stderr;
    if (iVar4 == -1) {
      pcVar21 = strerror(*piVar12);
      fprintf(param0,
              "Can\'t restore interface wireless mode (SIOCSIWMODE failed: %s).\nPlease adjust manually.\n"
              ,pcVar21);
      iVar4 = -1;
    }
    else {
LAB_001093d0:
      iVar4 = -1;
    }
  }
LAB_001093d4:
  close(iVar5);
LAB_00109d08:
  FUN_00107d24(param_1);
  return iVar4;
}

