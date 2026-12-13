// 功能：功能未能确认；可见对 getRawMsgAfterPRI、sysinfo 的调用。
// rea decompile_all
// name: MsgGetProp
// address: 0x12425c
// body: available
// range: 0x12425c-0x125a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * MsgGetProp(long param_1,long param_2,byte *param_3,uint *param_4,short *param_5,
                 undefined8 param_6)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined **ppuVar11;
  byte *pbVar12;
  size_t sVar13;
  ushort **ppuVar14;
  byte *pbVar15;
  byte *pbVar16;
  void *pvVar17;
  uint uVar18;
  byte *pbVar19;
  code *pcVar20;
  undefined8 uVar21;
  byte bVar22;
  ulong uVar23;
  char *pcVar24;
  long lVar25;
  uint local_84;
  byte *local_80;
  byte local_78 [8];
  sysinfo local_70;
  
  local_84 = 0xffffffff;
  *param_5 = 0;
  bVar22 = *param_3;
  if (bVar22 == 0x19) {
    getRawMsgAfterPRI(param_1,&local_80,&local_84);
    goto LAB_0012458c;
  }
  if (0x19 < bVar22) {
    if (bVar22 == 0xa2) {
      uVar21 = 1;
LAB_00124b40:
      local_80 = (byte *)FUN_0011fa5c(0,param_6,uVar21);
      if (local_80 == (byte *)0x0) goto LAB_00124b50;
      *param_5 = 1;
      local_84 = 10;
LAB_00124368:
      if (param_2 == 0) goto LAB_0012459c;
      goto LAB_001245c8;
    }
    if (bVar22 < 0xa3) {
      if (bVar22 == 0x9b) {
        uVar21 = 0;
LAB_00124b9c:
        uVar10 = 5;
        goto LAB_00124b70;
      }
      if (0x9b < bVar22) {
        if (bVar22 == 0x9e) {
          local_80 = (byte *)(*DAT_0016b220)(DAT_0016b220,param_6);
          goto LAB_00124610;
        }
        if (0x9e < bVar22) {
          if (bVar22 == 0xa0) {
            local_80 = malloc(0x20);
            if (local_80 == (byte *)0x0) goto LAB_001246f8;
            iVar7 = sysinfo(&local_70);
            if (iVar7 < 0) {
              free(local_80);
              *param_4 = 0x12;
              return (byte *)"**SYSCALL FAILED**";
            }
            *param_5 = 1;
            snprintf((char *)local_80,0x20,"%ld",
                     CONCAT44(local_70.uptime._4_4_,(int)local_70.uptime));
          }
          else {
            if (bVar22 < 0xa1) {
              local_80 = &DAT_0014b043;
              goto LAB_0012474c;
            }
            FUN_00120ac0(param_1,&local_80,&local_84);
          }
          goto LAB_0012458c;
        }
        if (bVar22 != 0x9c) {
          if (bVar22 != 0x9d) goto LAB_001242dc;
          uVar21 = 0;
          goto LAB_001244ac;
        }
        uVar21 = 0;
        goto LAB_00124ba8;
      }
      if (bVar22 == 0x98) {
        uVar21 = 0;
LAB_00124b6c:
        uVar10 = 2;
        goto LAB_00124b70;
      }
      if (0x98 < bVar22) {
        if (bVar22 != 0x99) {
          if (bVar22 != 0x9a) goto LAB_001242dc;
          uVar21 = 0;
          goto LAB_00124484;
        }
        uVar21 = 0;
        goto LAB_00124b90;
      }
      if (bVar22 != 0x96) {
        if (bVar22 != 0x97) goto LAB_001242dc;
        uVar21 = 0;
        goto LAB_00124450;
      }
      uVar21 = 0;
      goto LAB_00124b40;
    }
    if (bVar22 == 0xa8) {
      uVar21 = 1;
LAB_00124ba8:
      uVar10 = 6;
LAB_00124b70:
      local_80 = (byte *)FUN_0011fa5c(uVar10,param_6,uVar21);
      if (local_80 != (byte *)0x0) {
        *param_5 = 1;
LAB_00124b84:
        local_84 = 2;
        goto LAB_00124368;
      }
    }
    else {
      if (bVar22 < 0xa9) {
        if (bVar22 == 0xa5) {
          uVar21 = 1;
LAB_00124b90:
          uVar10 = 3;
        }
        else {
          if (bVar22 < 0xa6) {
            if (bVar22 != 0xa3) {
              if (bVar22 != 0xa4) goto LAB_001242dc;
              uVar21 = 1;
              goto LAB_00124b6c;
            }
            uVar21 = 1;
LAB_00124450:
            local_80 = (byte *)FUN_0011fa5c(1,param_6,uVar21);
            if (local_80 != (byte *)0x0) {
              *param_5 = 1;
              local_84 = 4;
              goto LAB_00124368;
            }
            goto LAB_00124b50;
          }
          if (bVar22 != 0xa6) {
            if (bVar22 != 0xa7) goto LAB_001242dc;
            uVar21 = 1;
            goto LAB_00124b9c;
          }
          uVar21 = 1;
LAB_00124484:
          uVar10 = 4;
        }
        goto LAB_00124b70;
      }
      if (bVar22 != 0xc9) {
        if (bVar22 < 0xca) {
          if (bVar22 == 0xa9) {
            uVar21 = 1;
LAB_001244ac:
            uVar10 = 7;
            goto LAB_00124b70;
          }
          if (bVar22 != 200) goto LAB_001242dc;
        }
        else if (0xcb < bVar22) {
          if (bVar22 != 0xcc) goto LAB_001242dc;
          goto LAB_00124560;
        }
        getJSONPropVal(param_1,param_3,&local_80,&local_84,param_5);
        goto LAB_0012458c;
      }
LAB_00124560:
      if (*(long *)(param_1 + 0x138) == 0) {
        local_80 = &DAT_0014b040;
        goto LAB_00124b84;
      }
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
      pcVar24 = (char *)fjson_object_to_json_string_ext
                                  (*(undefined8 *)(param_1 + 0x138),*param_3 == 0xc9);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
      if ((pcVar24 != (char *)0x0) && (local_80 = (byte *)strdup(pcVar24), local_80 != (byte *)0x0))
      goto LAB_00124408;
    }
    goto LAB_00124b50;
  }
  if (bVar22 == 0xc) {
    if (param_1 != 0) {
      uVar1 = *(ushort *)(param_1 + 0x50);
      bVar5 = 0x16 < uVar1;
      bVar6 = uVar1 == 0x17;
LAB_00124718:
      uVar18 = (uint)uVar1;
      if (bVar5 && !bVar6) goto LAB_0012478c;
      ppuVar11 = &PTR_DAT_00167750;
      goto LAB_00124748;
    }
    goto LAB_00124780;
  }
  if (bVar22 < 0xd) {
    if (bVar22 != 6) {
      if (bVar22 < 7) {
        if (bVar22 == 3) {
          local_80 = (byte *)getHOSTNAME();
          local_84 = getHOSTNAMELen(param_1);
        }
        else {
          if (3 < bVar22) {
            if (bVar22 == 4) {
              getTAG(param_1,&local_80,&local_84);
            }
            else {
              if (bVar22 != 5) goto LAB_001242dc;
              getRawMsg(param_1,&local_80,&local_84);
            }
            goto LAB_0012458c;
          }
          if (bVar22 != 1) {
            if (bVar22 != 2) goto LAB_001242dc;
            if (param_2 == 0) {
              iVar7 = 0;
            }
            else {
              iVar7 = *(int *)(param_2 + 0xa0);
              if ((*(byte *)(param_2 + 0xaa) & 1) != 0) {
                lVar25 = param_1 + 0x124;
                goto LAB_001245c0;
              }
            }
            local_80 = (byte *)getTimeReported(param_1,iVar7);
            goto LAB_00124610;
          }
          local_80 = (byte *)getMSG();
          local_84 = getMSGLen(param_1);
        }
        goto LAB_0012458c;
      }
      if (bVar22 == 9) {
        local_80 = (byte *)getPRI();
LAB_00124610:
        goto LAB_0012458c;
      }
      if (bVar22 < 10) {
        if (bVar22 == 7) {
          local_80 = (byte *)getRcvFrom();
        }
        else {
          if (bVar22 != 8) goto LAB_001242dc;
          local_80 = (byte *)FUN_00122910();
        }
        goto LAB_00124610;
      }
      if (bVar22 == 10) {
        uVar1 = *(ushort *)(param_1 + 0x50);
        uVar2 = *(ushort *)(param_1 + 0x4e);
        sVar3 = *(short *)(&DAT_0014a95a + (ulong)uVar1 * 2);
        sVar4 = *(short *)(&DAT_0014a98c + (ulong)uVar2 * 2);
        local_80 = malloc((long)((int)sVar3 + (int)sVar4 + 2));
        if (local_80 == (byte *)0x0) goto LAB_001246f8;
        sVar13 = (size_t)sVar3;
        memcpy(local_80,*(void **)(&DAT_00167818 + (ulong)uVar1 * 8),sVar13);
        local_80[sVar13] = 0x2e;
        memcpy(local_80 + sVar13 + 1,(&PTR_s_emerg_001678e0)[uVar2],(long)(sVar4 + 1));
LAB_00124408:
        *param_5 = 1;
        goto LAB_0012458c;
      }
      if (bVar22 != 0xb) goto LAB_001242dc;
      local_80 = &DAT_001485d1;
      local_84 = 1;
      goto LAB_00124368;
    }
    FUN_0011f9c0(param_1,&local_80,&local_84);
    goto LAB_0012458c;
  }
  if (bVar22 == 0x12) {
    pbVar16 = &DAT_001485d1;
    bVar6 = *(short *)(param_1 + 0x56) == 0;
    local_80 = &DAT_0014816d;
LAB_00124ac0:
    if (!bVar6) {
      local_80 = pbVar16;
    }
LAB_0012474c:
    if (param_2 != 0) goto LAB_001245c8;
    goto LAB_00124754;
  }
  if (0x12 < bVar22) {
    if (bVar22 == 0x15) {
      local_80 = (byte *)getPROCID(param_1,1);
      goto LAB_00124610;
    }
    if (bVar22 < 0x16) {
      if (bVar22 != 0x13) {
        if (bVar22 != 0x14) goto LAB_001242dc;
        local_80 = (byte *)getAPPNAME(param_1,1);
        goto LAB_00124610;
      }
      MsgGetStructuredData(param_1,&local_80,&local_84);
    }
    else {
      if (bVar22 == 0x17) {
        pbVar16 = (byte *)0x154466;
        bVar6 = *(char *)(param_1 + 0x4c) == '\0';
        local_80 = &UNK_0014afa5;
        goto LAB_00124ac0;
      }
      if (0x17 < bVar22) {
        local_80 = (byte *)msgGetJSONMESG();
        goto LAB_00124408;
      }
      if (*(long *)(param_1 + 0xe0) == 0) {
        pbVar16 = &DAT_0014a9c5;
      }
      else {
        pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
        pbVar16 = (byte *)cstrGetSzStrNoNULL(*(undefined8 *)(param_1 + 0xe0));
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
      }
      local_80 = pbVar16;
    }
    goto LAB_0012458c;
  }
  if (bVar22 == 0xf) {
    if (param_1 != 0) {
      uVar18 = (uint)*(ushort *)(param_1 + 0x4e);
      if (uVar18 < 8) {
        ppuVar11 = &PTR_s_emerg_001678e0;
LAB_00124748:
        local_80 = ppuVar11[(int)uVar18];
      }
      else {
LAB_0012478c:
        local_80 = (byte *)0x14ae16;
      }
      goto LAB_0012474c;
    }
LAB_00124780:
    local_80 = (byte *)0x14c919;
    goto LAB_0012474c;
  }
  if (bVar22 < 0x10) {
    if (bVar22 == 0xd) {
      if (param_1 != 0) {
        uVar18 = (uint)*(ushort *)(param_1 + 0x50);
        if (0x17 < *(ushort *)(param_1 + 0x50)) goto LAB_0012478c;
        ppuVar11 = (undefined **)&DAT_00167818;
        goto LAB_00124748;
      }
    }
    else {
      if (bVar22 != 0xe) goto LAB_001242dc;
      if (param_1 != 0) {
        uVar1 = *(ushort *)(param_1 + 0x4e);
        bVar5 = 6 < uVar1;
        bVar6 = uVar1 == 7;
        goto LAB_00124718;
      }
    }
    goto LAB_00124780;
  }
  if (bVar22 != 0x10) {
    if (bVar22 != 0x11) {
LAB_001242dc:
      dbgprintf("invalid property id: \'%d\'\n",bVar22);
      *param_5 = 0;
      *param_4 = 0x19;
      return (byte *)"**INVALID PROPERTY NAME**";
    }
    local_80 = (byte *)getProgramName(param_1,1);
    goto LAB_00124610;
  }
  lVar25 = param_1 + 0x110;
  if (param_2 == 0) {
    if (param_1 == 0) {
LAB_001248c8:
      pcVar24 = "";
    }
    else {
switchD_001247dc_caseD_0:
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
      if (*(long *)(param_1 + 0x80) == 0) {
        pvVar17 = malloc(0x10);
        *(void **)(param_1 + 0x80) = pvVar17;
        if (pvVar17 == (void *)0x0) {
LAB_001248c4:
          pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
          goto LAB_001248c8;
        }
        (*DAT_0016b008)(lVar25,pvVar17,0);
      }
LAB_001247fc:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
      pcVar24 = *(char **)(param_1 + 0x80);
    }
    goto LAB_0012484c;
  }
  iVar7 = *(int *)(param_2 + 0xa0);
  if ((*(byte *)(param_2 + 0xaa) & 1) != 0) {
LAB_001245c0:
    local_80 = (byte *)FUN_001203b0(lVar25,iVar7,param_5);
    goto LAB_001245c8;
  }
  if (param_1 == 0) goto LAB_001248c8;
  switch(iVar7) {
  case 0:
    goto switchD_001247dc_caseD_0;
  case 1:
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    if (*(long *)(param_1 + 0x90) == 0) {
      pvVar17 = malloc(0xf);
      *(void **)(param_1 + 0x90) = pvVar17;
      if (pvVar17 == (void *)0x0) goto LAB_001248c4;
      (*DAT_0016aff0)(lVar25,pvVar17);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
    pcVar24 = *(char **)(param_1 + 0x90);
    break;
  case 2:
  case 6:
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    if (*(long *)(param_1 + 0x80) == 0) {
      pvVar17 = malloc(0x10);
      *(void **)(param_1 + 0x80) = pvVar17;
      if (pvVar17 == (void *)0x0) goto LAB_001248c4;
      (*DAT_0016b008)(lVar25,pvVar17,iVar7 == 6);
    }
    goto LAB_001247fc;
  case 3:
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    if (*(long *)(param_1 + 0x88) == 0) {
      pvVar17 = malloc(0x21);
      *(void **)(param_1 + 0x88) = pvVar17;
      if (pvVar17 == (void *)0x0) goto LAB_001248c4;
      (*DAT_0016b000)(lVar25,pvVar17);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
    pcVar24 = *(char **)(param_1 + 0x88);
    break;
  case 4:
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    if (*(long *)(param_1 + 0x98) == 0) {
      pvVar17 = malloc(0x15);
      *(void **)(param_1 + 0x98) = pvVar17;
      if (pvVar17 == (void *)0x0) goto LAB_001248c4;
      (*DAT_0016aff8)(lVar25,pvVar17);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
    pcVar24 = *(char **)(param_1 + 0x98);
    break;
  case 5:
    pcVar24 = (char *)(param_1 + 0x238);
    if (*(char *)(param_1 + 0x238) == '\0') {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
      if (*(char *)(param_1 + 0x238) == '\0') {
        pcVar20 = DAT_0016b010;
        goto LAB_00124960;
      }
      goto LAB_0012496c;
    }
    break;
  case 7:
    pcVar24 = (char *)(param_1 + 0x24b);
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    if (*(char *)(param_1 + 0x24b) == '\0') {
      pcVar20 = DAT_0016b028;
LAB_00124960:
      (*pcVar20)(lVar25,pcVar24);
    }
LAB_0012496c:
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
    break;
  case 8:
    iVar7 = getWeekdayNbr(lVar25);
    ppuVar11 = &PTR_DAT_00165ab0;
    goto LAB_001249b8;
  case 9:
    uVar18 = (int)*(short *)(param_1 + 0x11a) - 0x7af;
    if ((uVar18 & 0xffff) < 0x85) {
      pcVar24 = (&PTR_DAT_00165b38)[(int)uVar18];
    }
    else {
      pcVar24 = "YEAR OUT OF RANGE(1967-2099)";
    }
    break;
  case 10:
    uVar23 = (ulong)*(byte *)(param_1 + 0x111);
    goto LAB_001249dc;
  case 0xb:
    uVar23 = (ulong)*(byte *)(param_1 + 0x112);
    goto LAB_001249dc;
  case 0xc:
    uVar23 = (ulong)*(byte *)(param_1 + 0x113);
    goto LAB_001249dc;
  case 0xd:
    uVar23 = (ulong)*(byte *)(param_1 + 0x114);
    goto LAB_001249dc;
  case 0xe:
    uVar23 = (ulong)*(byte *)(param_1 + 0x115);
    goto LAB_001249dc;
  case 0xf:
    uVar23 = (ulong)*(byte *)(param_1 + 0x118);
    goto LAB_001249dc;
  case 0x10:
    uVar23 = (ulong)*(byte *)(param_1 + 0x117);
LAB_001249dc:
    pcVar24 = (&PTR_DAT_00165790)[uVar23];
    break;
  case 0x11:
    pcVar24 = &DAT_0014a9c5;
    if (*(char *)(param_1 + 0x119) == '+') {
      pcVar24 = &DAT_0014a9c3;
    }
    break;
  case 0x12:
    iVar7 = getWeekdayNbr(lVar25);
    ppuVar11 = &PTR_DAT_00165ae8;
    goto LAB_001249b8;
  case 0x13:
    iVar7 = getOrdinal(lVar25);
    ppuVar11 = &PTR_DAT_00165f60;
    goto LAB_001249b8;
  case 0x14:
    iVar7 = getWeek(lVar25);
    ppuVar11 = &PTR_DAT_00165790;
LAB_001249b8:
    pcVar24 = ppuVar11[iVar7];
    break;
  default:
    pcVar24 = "INVALID eFmt OPTION!";
  }
LAB_0012484c:
  local_80 = (byte *)pcVar24;
LAB_0012458c:
  if (param_2 != 0) {
LAB_001245c8:
    if (*(char *)(param_2 + 0x1c) != '\0') {
      if (*(int *)(param_2 + 0x98) == 1) {
        uVar23 = 1;
        pbVar16 = local_80;
LAB_001245e4:
LAB_001245ec:
        if ((*pbVar16 != 0) && (uVar23 < *(uint *)(param_2 + 0x40))) goto code_r0x001245fc;
        dbgprintf("field requested %d, field found %d\n",(ulong)*(uint *)(param_2 + 0x40),
                  uVar23 & 0xffffffff);
        if (uVar23 != *(uint *)(param_2 + 0x40)) {
          if (*param_5 == 1) {
            free(local_80);
          }
          *param_5 = 0;
          *param_4 = 0x13;
          return (byte *)"**FIELD NOT FOUND**";
        }
        for (pbVar12 = pbVar16; (*pbVar12 != 0 && (*(byte *)(param_2 + 0x9c) != *pbVar12));
            pbVar12 = pbVar12 + 1) {
        }
        uVar18 = (int)pbVar12 - (int)pbVar16;
        pbVar12 = malloc((long)(int)(uVar18 + 1));
        sVar3 = *param_5;
        if (pbVar12 != (byte *)0x0) {
          memcpy(pbVar12,pbVar16,(long)(int)uVar18);
          pbVar12[(int)uVar18] = 0;
          local_84 = uVar18;
          if (sVar3 == 1) {
            pbVar16 = local_80;
            goto LAB_00124d68;
          }
          goto LAB_00124d6c;
        }
        bVar6 = sVar3 == 1;
        goto LAB_00124d38;
      }
      if (*(short *)(param_2 + 0x88) == 0) {
LAB_00124f48:
        if (*(long *)(param_2 + 0x38) != 0) {
          iVar7 = *(int *)(param_2 + 0x38);
          iVar9 = *(int *)(param_2 + 0x3c);
          if (local_84 == 0xffffffff) {
            sVar13 = strlen((char *)local_80);
            local_84 = (uint)sVar13;
          }
          bVar22 = *(byte *)(param_2 + 0xa9);
          if ((bVar22 >> 6 & 1) == 0) {
            uVar18 = iVar7 - (uint)(0 < iVar7);
            iVar7 = iVar9 - (uint)(0 < iVar9);
          }
          else {
            uVar18 = local_84 - iVar7;
            if ((int)local_84 < iVar7) {
              uVar18 = 0;
            }
            iVar7 = local_84 - iVar9;
            if ((int)local_84 < iVar9) {
              iVar7 = 0;
            }
          }
          if ((int)uVar18 < (int)local_84) {
            if (uVar18 == 0) {
              if ((int)local_84 <= iVar7) {
                if ((char)bVar22 < '\0') goto LAB_001251f4;
                goto LAB_00124fe0;
              }
            }
            else if ((int)local_84 <= iVar7) {
LAB_001251f4:
              if (-1 < (char)bVar22) {
                iVar7 = local_84 - 1;
              }
            }
            pbVar16 = malloc((long)(int)((iVar7 - uVar18) + 2));
            sVar3 = *param_5;
            if (pbVar16 == (byte *)0x0) {
              bVar6 = sVar3 == 1;
              goto LAB_00124d38;
            }
            pbVar12 = local_80;
            if (uVar18 != 0) {
              for (; (*pbVar12 != 0 && (local_80 + uVar18 != pbVar12)); pbVar12 = pbVar12 + 1) {
              }
            }
            local_84 = (iVar7 - uVar18) + 1;
            pbVar15 = pbVar16;
            while (pbVar16 + local_84 != pbVar15) {
              if (*pbVar12 == 0) {
                *pbVar15 = 0x20;
                pbVar15 = pbVar15 + 1;
              }
              else {
                *pbVar15 = *pbVar12;
                pbVar12 = pbVar12 + 1;
                pbVar15 = pbVar15 + 1;
              }
            }
            pbVar16[local_84] = 0;
            if (sVar3 == 1) {
              free(local_80);
            }
            *param_5 = 1;
            local_80 = pbVar16;
          }
          else {
            if (Debug != 0) {
              dbgprintf("msgGetProp: iFrom %d >= buflen %d, returning empty string\n",uVar18);
            }
            if (*param_5 == 1) {
              free(local_80);
            }
            *param_5 = 0;
            local_84 = 0;
            local_80 = (byte *)0x14c919;
          }
        }
LAB_00124fe0:
        bVar22 = *local_80;
        if ((bVar22 != 0) && (*(char *)(param_2 + 0xa8) < '\0')) {
          if (*param_5 == 1) {
            free(local_80);
          }
          *param_5 = 0;
          local_80 = (byte *)0x154015;
          if (bVar22 == 0x20) {
            local_80 = (byte *)0x14c919;
          }
          local_84 = (uint)(bVar22 != 0x20);
        }
        pbVar16 = local_80;
        if (*local_80 == 0) goto LAB_001253fc;
        iVar7 = *(int *)(param_2 + 0xa4);
        if (iVar7 == 0) {
LAB_001252f8:
          pbVar16 = local_80;
          bVar22 = *(byte *)(param_2 + 0xa8);
          if ((bVar22 & 1) == 0) {
            if ((bVar22 >> 1 & 1) == 0) {
              if ((bVar22 >> 2 & 1) != 0) {
                iVar7 = 0;
                for (lVar25 = 0; bVar22 = pbVar16[lVar25], bVar22 != 0; lVar25 = lVar25 + 1) {
                  ppuVar14 = __ctype_b_loc();
                  iVar7 = iVar7 + ((*ppuVar14)[bVar22] >> 1 & 1);
                }
                if (iVar7 != 0) {
                  pbVar12 = malloc((long)((int)lVar25 + iVar7 * 4 + 1));
                  if (pbVar12 == (byte *)0x0) {
                    sVar3 = *param_5;
                    goto LAB_00125338;
                  }
                  pbVar15 = pbVar12;
                  while( true ) {
                    bVar22 = *pbVar16;
                    if (bVar22 == 0) break;
                    ppuVar14 = __ctype_b_loc();
                    pbVar19 = pbVar15 + 1;
                    if (((*ppuVar14)[bVar22] >> 1 & 1) == 0) {
                      *pbVar15 = bVar22;
                    }
                    else {
                      snprintf((char *)local_78,8,"#%3.3d",(uint)bVar22);
                      lVar25 = 0;
                      do {
                        pbVar15[lVar25] = local_78[lVar25];
                        lVar25 = lVar25 + 1;
                      } while (lVar25 != 4);
                      pbVar19 = pbVar15 + 4;
                    }
                    pbVar16 = pbVar16 + 1;
                    pbVar15 = pbVar19;
                  }
                  sVar3 = *param_5;
                  *pbVar15 = 0;
                  if (sVar3 == 1) {
                    free(local_80);
                  }
                  local_84 = 0xffffffff;
                  local_80 = pbVar12;
                  goto LAB_001253c4;
                }
              }
            }
            else if (*param_5 == 1) {
              for (; bVar22 = *pbVar16, bVar22 != 0; pbVar16 = pbVar16 + 1) {
                ppuVar14 = __ctype_b_loc();
                if (((*ppuVar14)[bVar22] >> 1 & 1) != 0) {
                  *pbVar16 = 0x20;
                }
              }
            }
            else {
              if (local_84 == 0xffffffff) {
                sVar13 = strlen((char *)local_80);
                local_84 = (uint)sVar13;
              }
              pbVar12 = malloc((long)(int)(local_84 + 1));
              pbVar16 = local_80;
              if (pbVar12 == (byte *)0x0) goto LAB_00124b50;
              lVar25 = 0;
              while( true ) {
                bVar22 = pbVar16[lVar25];
                if (bVar22 == 0) break;
                ppuVar14 = __ctype_b_loc();
                if (((*ppuVar14)[bVar22] & 2) != 0) {
                  bVar22 = 0x20;
                }
                pbVar12[lVar25] = bVar22;
                lVar25 = lVar25 + 1;
              }
              pbVar12[lVar25] = 0;
              local_80 = pbVar12;
LAB_001253c4:
              *param_5 = 1;
            }
LAB_001253fc:
            pbVar16 = local_80;
            if ((*(byte *)(param_2 + 0xa8) & 0x60) != 0) {
              if ((*(byte *)(param_2 + 0xa8) >> 5 & 1) == 0) {
                if (*param_5 != 1) {
                  if (local_84 == 0xffffffff) {
                    sVar13 = strlen((char *)local_80);
                    local_84 = (uint)sVar13;
                  }
                  pbVar16 = malloc((long)(int)(local_84 + 1));
                  if (pbVar16 == (byte *)0x0) goto LAB_00124b50;
                  lVar25 = 0;
                  while( true ) {
                    bVar22 = local_80[lVar25];
                    if (bVar22 == 0) break;
                    if (bVar22 == 0x2f) {
                      bVar22 = 0x5f;
                    }
                    pbVar16[lVar25] = bVar22;
                    lVar25 = lVar25 + 1;
                  }
                  pbVar16[lVar25] = 0;
                  local_80 = pbVar16;
                  goto LAB_00125634;
                }
                for (; *pbVar16 != 0; pbVar16 = pbVar16 + 1) {
                  if (*pbVar16 == 0x2f) {
                    *pbVar16 = 0x5f;
                    pbVar16 = pbVar16 + 1;
                  }
                }
              }
              else {
                bVar6 = false;
                iVar7 = 0;
                pbVar12 = local_80;
                while (bVar22 = *pbVar12, bVar22 != 0) {
                  pbVar12 = pbVar12 + 1;
                  if (bVar22 == 0x2f) {
                    bVar6 = true;
                  }
                  else {
                    iVar7 = iVar7 + 1;
                  }
                }
                if (bVar6) {
                  pbVar12 = malloc((long)(iVar7 + 1));
                  sVar3 = *param_5;
                  if (pbVar12 == (byte *)0x0) goto LAB_00125078;
                  pbVar15 = pbVar12;
                  for (pbVar19 = pbVar16; bVar22 = *pbVar19, bVar22 != 0; pbVar19 = pbVar19 + 1) {
                    if (bVar22 != 0x2f) {
                      *pbVar15 = bVar22;
                      pbVar15 = pbVar15 + 1;
                    }
                  }
                  *pbVar15 = 0;
                  if (sVar3 == 1) {
                    free(pbVar16);
                  }
                  local_84 = 0xffffffff;
                  local_80 = pbVar12;
LAB_00125634:
                  *param_5 = 1;
                }
              }
              pbVar16 = local_80;
              if (*local_80 == 0) {
                if (*param_5 == 1) {
                  free(local_80);
                }
                local_80 = &DAT_0014b1de;
                local_84 = 1;
              }
              else {
                if (*local_80 != 0x2e) goto LAB_00125738;
                if (local_80[1] == 0) {
                  local_80 = &DAT_0014b1de;
                }
                else {
                  if ((local_80[1] != 0x2e) || (local_80[2] != 0)) goto LAB_00125738;
                  local_80 = &DAT_0014b1e0;
                }
                if (*param_5 == 1) {
                  free(pbVar16);
                }
              }
              *param_5 = 0;
            }
LAB_00125738:
            if ((*(byte *)(param_2 + 0xa8) & 0x14) == 0x10) {
              if (local_84 == 0xffffffff) {
                sVar13 = strlen((char *)local_80);
                local_84 = (uint)sVar13;
              }
              pbVar16 = local_80;
              uVar18 = local_84;
              if ((0 < (int)local_84) && (lVar25 = (long)(int)local_84, local_80[lVar25 + -1] == 10)
                 ) {
                if (*param_5 == 0) {
                  pbVar12 = malloc((long)(int)(local_84 + 1));
                  if (pbVar12 == (byte *)0x0) goto LAB_00124b50;
                  memcpy(pbVar12,pbVar16,(long)(int)(uVar18 - 1));
                  *param_5 = 1;
                  local_80 = pbVar12;
                }
                local_80[lVar25 + -1] = 0;
                local_84 = local_84 - 1;
              }
            }
            if ((*(byte *)(param_2 + 0xa8) >> 3 & 1) != 0) {
              if (*param_5 == 0) {
                bVar5 = false;
                bVar6 = false;
                for (pbVar16 = local_80; *pbVar16 != 0; pbVar16 = pbVar16 + 1) {
                  if (bVar6) goto LAB_001257fc;
                  if (*pbVar16 == 0x20) {
                    bVar6 = bVar5;
                    if (bVar5) {
                      pbVar12 = (byte *)strdup((char *)local_80);
                      if (pbVar12 == (byte *)0x0) goto LAB_001258a0;
                      *param_5 = 1;
                      local_80 = pbVar12;
                    }
                    else {
                      bVar5 = true;
                    }
                  }
                  else {
                    bVar6 = false;
                  }
                }
                if (!bVar6) goto LAB_001258a0;
              }
LAB_001257fc:
              bVar5 = false;
              bVar6 = false;
              pbVar16 = local_80;
              for (pbVar12 = local_80; bVar22 = *pbVar12, bVar22 != 0; pbVar12 = pbVar12 + 1) {
                if (bVar22 == 0x20) {
                  if (bVar6) {
                    bVar5 = true;
                  }
                  else {
                    if (bVar5) {
                      *pbVar16 = 0x20;
                    }
                    pbVar16 = pbVar16 + 1;
                    bVar6 = true;
                  }
                }
                else {
                  if (bVar5) {
                    *pbVar16 = bVar22;
                  }
                  pbVar16 = pbVar16 + 1;
                  bVar6 = false;
                }
              }
              *pbVar16 = 0;
              local_84 = (int)pbVar16 - (int)local_80;
            }
LAB_001258a0:
            bVar22 = *(byte *)(param_2 + 0xa9);
            if ((bVar22 & 1) != 0) {
              if (local_84 == 0xffffffff) {
                sVar13 = strlen((char *)local_80);
                local_84 = (uint)sVar13;
              }
              pbVar16 = malloc((long)(int)(local_84 * 2 + 3));
              sVar3 = *param_5;
              if (pbVar16 != (byte *)0x0) {
                *pbVar16 = 0x22;
                pbVar15 = local_80;
                pbVar12 = pbVar16;
                while( true ) {
                  pbVar19 = pbVar12 + 1;
                  if (*pbVar15 == 0) break;
                  if (*pbVar15 == 0x22) {
                    *pbVar19 = 0x22;
                    pbVar19 = pbVar12 + 2;
                  }
                  *pbVar19 = *pbVar15;
                  pbVar15 = pbVar15 + 1;
                  pbVar12 = pbVar19;
                }
                pbVar19[0] = 0x22;
                pbVar19[1] = 0;
                if (sVar3 == 1) {
                  free(local_80);
                }
                local_84 = 0xffffffff;
                *param_5 = 1;
                local_80 = pbVar16;
                goto LAB_0012596c;
              }
              bVar6 = sVar3 == 1;
              goto LAB_00124d38;
            }
            if ((bVar22 >> 1 & 1) == 0) {
              if ((bVar22 >> 2 & 1) == 0) {
                if ((bVar22 >> 3 & 1) != 0) {
                  uVar21 = 0;
                  goto LAB_001259b4;
                }
                if ((bVar22 >> 4 & 1) == 0) goto LAB_0012596c;
                uVar21 = 0;
              }
              else {
                uVar21 = 1;
              }
              FUN_00120968(param_2,&local_80,param_5,&local_84,uVar21);
            }
            else {
              uVar21 = 1;
LAB_001259b4:
              FUN_001208b4(&local_80,param_5,&local_84,uVar21);
            }
LAB_0012596c:
            pbVar16 = local_80;
            if (local_84 == 0xffffffff) {
              sVar13 = strlen((char *)local_80);
              local_84 = (uint)sVar13;
            }
            *param_4 = local_84;
            return pbVar16;
          }
          bVar6 = false;
          uVar18 = 0;
          pbVar12 = local_80;
          while (bVar22 = *pbVar12, bVar22 != 0) {
            ppuVar14 = __ctype_b_loc();
            pbVar12 = pbVar12 + 1;
            if (((*ppuVar14)[bVar22] >> 1 & 1) == 0) {
              uVar18 = uVar18 + 1;
            }
            else {
              bVar6 = true;
            }
          }
          if (!bVar6) goto LAB_001253fc;
          pbVar12 = malloc((long)(int)(uVar18 + 1));
          sVar3 = *param_5;
          if (pbVar12 != (byte *)0x0) {
            pbVar15 = pbVar12;
            pbVar19 = pbVar16;
            while( true ) {
              bVar22 = *pbVar19;
              if (bVar22 == 0) break;
              ppuVar14 = __ctype_b_loc();
              if (((*ppuVar14)[bVar22] >> 1 & 1) == 0) {
                *pbVar15 = bVar22;
                pbVar15 = pbVar15 + 1;
              }
              pbVar19 = pbVar19 + 1;
            }
            *pbVar15 = 0;
            if (sVar3 == 1) {
              free(pbVar16);
            }
            local_84 = uVar18;
            local_80 = pbVar12;
            goto LAB_001253c4;
          }
LAB_00125338:
          if (sVar3 == 1) goto LAB_00125340;
        }
        else {
          if (local_84 == 0xffffffff) {
            sVar13 = strlen((char *)local_80);
            local_84 = (uint)sVar13;
          }
          pbVar12 = malloc((long)(int)(local_84 + 1));
          sVar3 = *param_5;
          if (pbVar12 != (byte *)0x0) {
            lVar25 = 0;
            while( true ) {
              bVar22 = pbVar16[lVar25];
              if (bVar22 == 0) break;
              if (iVar7 == 1) {
                iVar9 = toupper((uint)bVar22);
                bVar22 = (byte)iVar9;
              }
              else {
                iVar9 = tolower((uint)bVar22);
                bVar22 = (byte)iVar9;
              }
              pbVar12[lVar25] = bVar22;
              lVar25 = lVar25 + 1;
            }
            pbVar12[lVar25] = 0;
            if (sVar3 == 1) {
              free(pbVar16);
            }
            *param_5 = 1;
            local_80 = pbVar12;
            goto LAB_001252f8;
          }
LAB_00125078:
          if (sVar3 == 1) goto LAB_00125340;
        }
      }
      else {
        if (*(short *)(param_2 + 0x88) == 2) {
          if (*param_5 == 1) {
            free(local_80);
            *param_5 = 0;
          }
          *param_4 = 0x27;
          return (byte *)"**NO MATCH** **BAD REGULAR EXPRESSION**";
        }
        dbgprintf("string to match for regex is: %s\n",local_80);
        iVar7 = (*DAT_0016b048)("msg.c","regexp","lmregexp",&DAT_0016b368);
        if (iVar7 != 0) {
          dbgprintf("could not get regexp object pointer, so regexp can not be evaluated\n");
          if (*param_5 == 1) {
            free(local_80);
            *param_5 = 0;
          }
          *param_4 = 0x1a;
          return (byte *)"***REGEXP NOT AVAILABLE***";
        }
        iVar7 = 0;
        iVar9 = 0;
        while( true ) {
          sVar3 = (short)iVar9;
          iVar8 = (*DAT_0016b378)(param_2 + 0x48,local_80 + sVar3,10,&local_70,0);
          dbgprintf("regexec return is %d\n",iVar8);
          if (iVar8 != 0) break;
          if ((int)local_70.uptime == -1) {
            dbgprintf("oops ... start offset of successful regexec is -1\n");
            break;
          }
          if (*(short *)(param_2 + 0x8a) == iVar7) {
            iVar7 = 1;
            goto LAB_00124ef4;
          }
          dbgprintf("regex found at offset %d, new offset %d, tries %d\n",iVar9,
                    iVar9 + local_70.uptime._4_4_,iVar7);
          iVar7 = (int)(short)((short)iVar7 + 1);
          iVar9 = (int)(short)((short)local_70.uptime._4_4_ + sVar3);
        }
        iVar7 = 0;
LAB_00124ef4:
        dbgprintf("regex: end search, found %d\n",iVar7);
        if (iVar7 == 0) {
          if (*(int *)(param_2 + 0x94) != 2) {
            if (*param_5 == 1) {
              free(local_80);
              *param_5 = 0;
            }
            if (*(int *)(param_2 + 0x94) == 0) {
              local_84 = 0xc;
              local_80 = (byte *)0x14b14a;
            }
            else if (*(int *)(param_2 + 0x94) == 3) {
              local_84 = 1;
              local_80 = &DAT_0014816d;
            }
            else {
              local_80 = (byte *)0x14c919;
              local_84 = 0;
            }
          }
          goto LAB_00124f48;
        }
        if (((int)local_70.loads[(long)*(short *)(param_2 + 0x8c) + -1] == -1) &&
           (*(int *)(param_2 + 0x94) != 2)) {
          if (*param_5 == 1) {
            free(local_80);
            *param_5 = 0;
          }
          if (*(int *)(param_2 + 0x94) == 0) {
            local_84 = 0xc;
            local_80 = (byte *)0x14b14a;
          }
          else if (*(int *)(param_2 + 0x94) == 3) {
            local_84 = 1;
            local_80 = &DAT_0014816d;
          }
          else {
            local_80 = (byte *)0x14c919;
            local_84 = 0;
          }
        }
        iVar7 = (int)local_70.loads[(long)*(short *)(param_2 + 0x8c) + -1];
        uVar18 = *(int *)((long)local_70.loads + (long)*(short *)(param_2 + 0x8c) * 8 + -4) - iVar7;
        pbVar12 = malloc((long)(int)(uVar18 + 1));
        pbVar16 = local_80;
        sVar4 = *param_5;
        if (pbVar12 != (byte *)0x0) {
          memcpy(pbVar12,local_80 + (long)sVar3 + (long)iVar7,(long)(int)uVar18);
          pbVar12[(int)uVar18] = 0;
          local_84 = uVar18;
          if (sVar4 == 1) {
LAB_00124d68:
            free(pbVar16);
          }
LAB_00124d6c:
          *param_5 = 1;
          local_80 = pbVar12;
          goto LAB_00124f48;
        }
        bVar6 = sVar4 == 1;
LAB_00124d38:
        if (bVar6) {
          pbVar16 = local_80;
LAB_00125340:
          free(pbVar16);
        }
      }
LAB_00124b50:
      *param_5 = 0;
LAB_001246f8:
      *param_4 = 0x11;
      return (byte *)"**OUT OF MEMORY**";
    }
  }
  if (local_84 == 0xffffffff) {
LAB_00124754:
    sVar13 = strlen((char *)local_80);
    local_84 = (uint)sVar13;
  }
LAB_0012459c:
  *param_4 = local_84;
  return local_80;
code_r0x001245fc:
  for (; *pbVar16 != 0; pbVar16 = pbVar16 + 1) {
    if (*pbVar16 == *(byte *)(param_2 + 0x9c)) goto LAB_00124cd0;
  }
  if (*(byte *)(param_2 + 0x9c) == 0) goto LAB_00124cd0;
  goto LAB_001245ec;
LAB_00124cd0:
  pbVar16 = pbVar16 + 1;
  uVar23 = uVar23 + 1;
  goto LAB_001245e4;
}

