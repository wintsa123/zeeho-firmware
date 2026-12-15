// 功能：功能未能确认；可见对 getRawMsgAfterPRI、sysinfo 的调用。
// rea decompile_all
// name: MsgGetProp
// address: 0x41bd54
// body: available
// range: 0x41bd54-0x41d527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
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
    goto LAB_0041c084;
  }
  if (0x19 < bVar22) {
    if (bVar22 == 0xa2) {
      uVar21 = 1;
LAB_0041c638:
      local_80 = (byte *)FUN_00417554(0,param_6,uVar21);
      if (local_80 == (byte *)0x0) goto LAB_0041c648;
      *param_5 = 1;
      local_84 = 10;
LAB_0041be60:
      if (param_2 == 0) goto LAB_0041c094;
      goto LAB_0041c0c0;
    }
    if (bVar22 < 0xa3) {
      if (bVar22 == 0x9b) {
        uVar21 = 0;
LAB_0041c694:
        uVar10 = 5;
        goto LAB_0041c668;
      }
      if (0x9b < bVar22) {
        if (bVar22 == 0x9e) {
          local_80 = (byte *)(*DAT_00486550)(DAT_00486550,param_6);
          goto LAB_0041c108;
        }
        if (0x9e < bVar22) {
          if (bVar22 == 0xa0) {
            local_80 = malloc(0x20);
            if (local_80 == (byte *)0x0) goto LAB_0041c1f0;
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
              local_80 = &DAT_0045a55d;
              goto LAB_0041c244;
            }
            FUN_004185b8(param_1,&local_80,&local_84);
          }
          goto LAB_0041c084;
        }
        if (bVar22 != 0x9c) {
          if (bVar22 != 0x9d) goto LAB_0041bdd4;
          uVar21 = 0;
          goto LAB_0041bfa4;
        }
        uVar21 = 0;
        goto LAB_0041c6a0;
      }
      if (bVar22 == 0x98) {
        uVar21 = 0;
LAB_0041c664:
        uVar10 = 2;
        goto LAB_0041c668;
      }
      if (0x98 < bVar22) {
        if (bVar22 != 0x99) {
          if (bVar22 != 0x9a) goto LAB_0041bdd4;
          uVar21 = 0;
          goto LAB_0041bf7c;
        }
        uVar21 = 0;
        goto LAB_0041c688;
      }
      if (bVar22 != 0x96) {
        if (bVar22 != 0x97) goto LAB_0041bdd4;
        uVar21 = 0;
        goto LAB_0041bf48;
      }
      uVar21 = 0;
      goto LAB_0041c638;
    }
    if (bVar22 == 0xa8) {
      uVar21 = 1;
LAB_0041c6a0:
      uVar10 = 6;
LAB_0041c668:
      local_80 = (byte *)FUN_00417554(uVar10,param_6,uVar21);
      if (local_80 != (byte *)0x0) {
        *param_5 = 1;
LAB_0041c67c:
        local_84 = 2;
        goto LAB_0041be60;
      }
    }
    else {
      if (bVar22 < 0xa9) {
        if (bVar22 == 0xa5) {
          uVar21 = 1;
LAB_0041c688:
          uVar10 = 3;
        }
        else {
          if (bVar22 < 0xa6) {
            if (bVar22 != 0xa3) {
              if (bVar22 != 0xa4) goto LAB_0041bdd4;
              uVar21 = 1;
              goto LAB_0041c664;
            }
            uVar21 = 1;
LAB_0041bf48:
            local_80 = (byte *)FUN_00417554(1,param_6,uVar21);
            if (local_80 != (byte *)0x0) {
              *param_5 = 1;
              local_84 = 4;
              goto LAB_0041be60;
            }
            goto LAB_0041c648;
          }
          if (bVar22 != 0xa6) {
            if (bVar22 != 0xa7) goto LAB_0041bdd4;
            uVar21 = 1;
            goto LAB_0041c694;
          }
          uVar21 = 1;
LAB_0041bf7c:
          uVar10 = 4;
        }
        goto LAB_0041c668;
      }
      if (bVar22 != 0xc9) {
        if (bVar22 < 0xca) {
          if (bVar22 == 0xa9) {
            uVar21 = 1;
LAB_0041bfa4:
            uVar10 = 7;
            goto LAB_0041c668;
          }
          if (bVar22 != 200) goto LAB_0041bdd4;
        }
        else if (0xcb < bVar22) {
          if (bVar22 != 0xcc) goto LAB_0041bdd4;
          goto LAB_0041c058;
        }
        getJSONPropVal(param_1,param_3,&local_80,&local_84,param_5);
        goto LAB_0041c084;
      }
LAB_0041c058:
      if (*(long *)(param_1 + 0x138) == 0) {
        local_80 = &DAT_0045a55a;
        goto LAB_0041c67c;
      }
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
      pcVar24 = (char *)fjson_object_to_json_string_ext
                                  (*(undefined8 *)(param_1 + 0x138),*param_3 == 0xc9);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
      if ((pcVar24 != (char *)0x0) && (local_80 = (byte *)strdup(pcVar24), local_80 != (byte *)0x0))
      goto LAB_0041bf00;
    }
    goto LAB_0041c648;
  }
  if (bVar22 == 0xc) {
    if (param_1 != 0) {
      uVar1 = *(ushort *)(param_1 + 0x50);
      bVar5 = 0x16 < uVar1;
      bVar6 = uVar1 == 0x17;
LAB_0041c210:
      uVar18 = (uint)uVar1;
      if (bVar5 && !bVar6) goto LAB_0041c284;
      ppuVar11 = &PTR_s_0_0046f6f7_0x56_00483420;
      goto LAB_0041c240;
    }
    goto LAB_0041c278;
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
              if (bVar22 != 5) goto LAB_0041bdd4;
              getRawMsg(param_1,&local_80,&local_84);
            }
            goto LAB_0041c084;
          }
          if (bVar22 != 1) {
            if (bVar22 != 2) goto LAB_0041bdd4;
            if (param_2 == 0) {
              iVar7 = 0;
            }
            else {
              iVar7 = *(int *)(param_2 + 0xa0);
              if ((*(byte *)(param_2 + 0xaa) & 1) != 0) {
                lVar25 = param_1 + 0x124;
                goto LAB_0041c0b8;
              }
            }
            local_80 = (byte *)getTimeReported(param_1,iVar7);
            goto LAB_0041c108;
          }
          local_80 = (byte *)getMSG();
          local_84 = getMSGLen(param_1);
        }
        goto LAB_0041c084;
      }
      if (bVar22 == 9) {
        local_80 = (byte *)getPRI();
LAB_0041c108:
        goto LAB_0041c084;
      }
      if (bVar22 < 10) {
        if (bVar22 == 7) {
          local_80 = (byte *)getRcvFrom();
        }
        else {
          if (bVar22 != 8) goto LAB_0041bdd4;
          local_80 = (byte *)FUN_0041a408();
        }
        goto LAB_0041c108;
      }
      if (bVar22 == 10) {
        uVar1 = *(ushort *)(param_1 + 0x50);
        uVar2 = *(ushort *)(param_1 + 0x4e);
        sVar3 = *(short *)(&DAT_00459e7a + (ulong)uVar1 * 2);
        sVar4 = *(short *)(&DAT_00459eac + (ulong)uVar2 * 2);
        local_80 = malloc((long)((int)sVar3 + (int)sVar4 + 2));
        if (local_80 == (byte *)0x0) goto LAB_0041c1f0;
        sVar13 = (size_t)sVar3;
        memcpy(local_80,*(void **)(&DAT_004834e8 + (ulong)uVar1 * 8),sVar13);
        local_80[sVar13] = 0x2e;
        memcpy(local_80 + sVar13 + 1,(&PTR_s_emerg_004835b0)[uVar2],(long)(sVar4 + 1));
LAB_0041bf00:
        *param_5 = 1;
        goto LAB_0041c084;
      }
      if (bVar22 != 0xb) goto LAB_0041bdd4;
      local_80 = &DAT_00457afe;
      local_84 = 1;
      goto LAB_0041be60;
    }
    FUN_004174b8(param_1,&local_80,&local_84);
    goto LAB_0041c084;
  }
  if (bVar22 == 0x12) {
    pbVar16 = &DAT_00457afe;
    bVar6 = *(short *)(param_1 + 0x56) == 0;
    local_80 = (byte *)0x46f74d;
LAB_0041c5b8:
    if (!bVar6) {
      local_80 = pbVar16;
    }
LAB_0041c244:
    if (param_2 != 0) goto LAB_0041c0c0;
    goto LAB_0041c24c;
  }
  if (0x12 < bVar22) {
    if (bVar22 == 0x15) {
      local_80 = (byte *)getPROCID(param_1,1);
      goto LAB_0041c108;
    }
    if (bVar22 < 0x16) {
      if (bVar22 != 0x13) {
        if (bVar22 != 0x14) goto LAB_0041bdd4;
        local_80 = (byte *)getAPPNAME(param_1,1);
        goto LAB_0041c108;
      }
      MsgGetStructuredData(param_1,&local_80,&local_84);
    }
    else {
      if (bVar22 == 0x17) {
        pbVar16 = (byte *)0x4638fe;
        bVar6 = *(char *)(param_1 + 0x4c) == '\0';
        local_80 = &UNK_0045a4bf;
        goto LAB_0041c5b8;
      }
      if (0x17 < bVar22) {
        local_80 = (byte *)msgGetJSONMESG();
        goto LAB_0041bf00;
      }
      if (*(long *)(param_1 + 0xe0) == 0) {
        pbVar16 = &DAT_00459ee5;
      }
      else {
        pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
        pbVar16 = (byte *)cstrGetSzStrNoNULL(*(undefined8 *)(param_1 + 0xe0));
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
      }
      local_80 = pbVar16;
    }
    goto LAB_0041c084;
  }
  if (bVar22 == 0xf) {
    if (param_1 != 0) {
      uVar18 = (uint)*(ushort *)(param_1 + 0x4e);
      if (uVar18 < 8) {
        ppuVar11 = &PTR_s_emerg_004835b0;
LAB_0041c240:
        local_80 = ppuVar11[(int)uVar18];
      }
      else {
LAB_0041c284:
        local_80 = (byte *)0x45a336;
      }
      goto LAB_0041c244;
    }
LAB_0041c278:
    local_80 = (byte *)0x45bdb4;
    goto LAB_0041c244;
  }
  if (bVar22 < 0x10) {
    if (bVar22 == 0xd) {
      if (param_1 != 0) {
        uVar18 = (uint)*(ushort *)(param_1 + 0x50);
        if (0x17 < *(ushort *)(param_1 + 0x50)) goto LAB_0041c284;
        ppuVar11 = (undefined **)&DAT_004834e8;
        goto LAB_0041c240;
      }
    }
    else {
      if (bVar22 != 0xe) goto LAB_0041bdd4;
      if (param_1 != 0) {
        uVar1 = *(ushort *)(param_1 + 0x4e);
        bVar5 = 6 < uVar1;
        bVar6 = uVar1 == 7;
        goto LAB_0041c210;
      }
    }
    goto LAB_0041c278;
  }
  if (bVar22 != 0x10) {
    if (bVar22 != 0x11) {
LAB_0041bdd4:
      dbgprintf("invalid property id: \'%d\'\n",bVar22);
      *param_5 = 0;
      *param_4 = 0x19;
      return (byte *)"**INVALID PROPERTY NAME**";
    }
    local_80 = (byte *)getProgramName(param_1,1);
    goto LAB_0041c108;
  }
  lVar25 = param_1 + 0x110;
  if (param_2 == 0) {
    if (param_1 == 0) {
LAB_0041c3c0:
      pcVar24 = "";
    }
    else {
switchD_0041c2d4_caseD_0:
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
      if (*(long *)(param_1 + 0x80) == 0) {
        pvVar17 = malloc(0x10);
        *(void **)(param_1 + 0x80) = pvVar17;
        if (pvVar17 == (void *)0x0) {
LAB_0041c3bc:
          pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
          goto LAB_0041c3c0;
        }
        (*DAT_00486338)(lVar25,pvVar17,0);
      }
LAB_0041c2f4:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
      pcVar24 = *(char **)(param_1 + 0x80);
    }
    goto LAB_0041c344;
  }
  iVar7 = *(int *)(param_2 + 0xa0);
  if ((*(byte *)(param_2 + 0xaa) & 1) != 0) {
LAB_0041c0b8:
    local_80 = (byte *)FUN_00417ea8(lVar25,iVar7,param_5);
    goto LAB_0041c0c0;
  }
  if (param_1 == 0) goto LAB_0041c3c0;
  switch(iVar7) {
  case 0:
    goto switchD_0041c2d4_caseD_0;
  case 1:
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    if (*(long *)(param_1 + 0x90) == 0) {
      pvVar17 = malloc(0xf);
      *(void **)(param_1 + 0x90) = pvVar17;
      if (pvVar17 == (void *)0x0) goto LAB_0041c3bc;
      (*DAT_00486320)(lVar25,pvVar17);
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
      if (pvVar17 == (void *)0x0) goto LAB_0041c3bc;
      (*DAT_00486338)(lVar25,pvVar17,iVar7 == 6);
    }
    goto LAB_0041c2f4;
  case 3:
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    if (*(long *)(param_1 + 0x88) == 0) {
      pvVar17 = malloc(0x21);
      *(void **)(param_1 + 0x88) = pvVar17;
      if (pvVar17 == (void *)0x0) goto LAB_0041c3bc;
      (*DAT_00486330)(lVar25,pvVar17);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
    pcVar24 = *(char **)(param_1 + 0x88);
    break;
  case 4:
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    if (*(long *)(param_1 + 0x98) == 0) {
      pvVar17 = malloc(0x15);
      *(void **)(param_1 + 0x98) = pvVar17;
      if (pvVar17 == (void *)0x0) goto LAB_0041c3bc;
      (*DAT_00486328)(lVar25,pvVar17);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
    pcVar24 = *(char **)(param_1 + 0x98);
    break;
  case 5:
    pcVar24 = (char *)(param_1 + 0x238);
    if (*(char *)(param_1 + 0x238) == '\0') {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
      if (*(char *)(param_1 + 0x238) == '\0') {
        pcVar20 = DAT_00486340;
        goto LAB_0041c458;
      }
      goto LAB_0041c464;
    }
    break;
  case 7:
    pcVar24 = (char *)(param_1 + 0x24b);
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    if (*(char *)(param_1 + 0x24b) == '\0') {
      pcVar20 = DAT_00486358;
LAB_0041c458:
      (*pcVar20)(lVar25,pcVar24);
    }
LAB_0041c464:
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
    break;
  case 8:
    iVar7 = getWeekdayNbr(lVar25);
    ppuVar11 = &PTR_DAT_00481780;
    goto LAB_0041c4b0;
  case 9:
    uVar18 = (int)*(short *)(param_1 + 0x11a) - 0x7af;
    if ((uVar18 & 0xffff) < 0x85) {
      pcVar24 = (&PTR_DAT_00481808)[(int)uVar18];
    }
    else {
      pcVar24 = "YEAR OUT OF RANGE(1967-2099)";
    }
    break;
  case 10:
    uVar23 = (ulong)*(byte *)(param_1 + 0x111);
    goto LAB_0041c4d4;
  case 0xb:
    uVar23 = (ulong)*(byte *)(param_1 + 0x112);
    goto LAB_0041c4d4;
  case 0xc:
    uVar23 = (ulong)*(byte *)(param_1 + 0x113);
    goto LAB_0041c4d4;
  case 0xd:
    uVar23 = (ulong)*(byte *)(param_1 + 0x114);
    goto LAB_0041c4d4;
  case 0xe:
    uVar23 = (ulong)*(byte *)(param_1 + 0x115);
    goto LAB_0041c4d4;
  case 0xf:
    uVar23 = (ulong)*(byte *)(param_1 + 0x118);
    goto LAB_0041c4d4;
  case 0x10:
    uVar23 = (ulong)*(byte *)(param_1 + 0x117);
LAB_0041c4d4:
    pcVar24 = (&PTR_DAT_00481460)[uVar23];
    break;
  case 0x11:
    pcVar24 = &DAT_00459ee5;
    if (*(char *)(param_1 + 0x119) == '+') {
      pcVar24 = &DAT_00459ee3;
    }
    break;
  case 0x12:
    iVar7 = getWeekdayNbr(lVar25);
    ppuVar11 = &PTR_s_0_0046f6f7_0x56_004817b8;
    goto LAB_0041c4b0;
  case 0x13:
    iVar7 = getOrdinal(lVar25);
    ppuVar11 = &PTR_DAT_00481c30;
    goto LAB_0041c4b0;
  case 0x14:
    iVar7 = getWeek(lVar25);
    ppuVar11 = &PTR_DAT_00481460;
LAB_0041c4b0:
    pcVar24 = ppuVar11[iVar7];
    break;
  default:
    pcVar24 = "INVALID eFmt OPTION!";
  }
LAB_0041c344:
  local_80 = (byte *)pcVar24;
LAB_0041c084:
  if (param_2 != 0) {
LAB_0041c0c0:
    if (*(char *)(param_2 + 0x1c) != '\0') {
      if (*(int *)(param_2 + 0x98) == 1) {
        uVar23 = 1;
        pbVar16 = local_80;
LAB_0041c0dc:
LAB_0041c0e4:
        if ((*pbVar16 != 0) && (uVar23 < *(uint *)(param_2 + 0x40))) goto code_r0x0041c0f4;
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
            goto LAB_0041c860;
          }
          goto LAB_0041c864;
        }
        bVar6 = sVar3 == 1;
        goto LAB_0041c830;
      }
      if (*(short *)(param_2 + 0x88) == 0) {
LAB_0041ca40:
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
                if ((char)bVar22 < '\0') goto LAB_0041ccec;
                goto LAB_0041cad8;
              }
            }
            else if ((int)local_84 <= iVar7) {
LAB_0041ccec:
              if (-1 < (char)bVar22) {
                iVar7 = local_84 - 1;
              }
            }
            pbVar16 = malloc((long)(int)((iVar7 - uVar18) + 2));
            sVar3 = *param_5;
            if (pbVar16 == (byte *)0x0) {
              bVar6 = sVar3 == 1;
              goto LAB_0041c830;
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
            local_80 = (byte *)0x45bdb4;
          }
        }
LAB_0041cad8:
        bVar22 = *local_80;
        if ((bVar22 != 0) && (*(char *)(param_2 + 0xa8) < '\0')) {
          if (*param_5 == 1) {
            free(local_80);
          }
          *param_5 = 0;
          local_80 = (byte *)0x4634ad;
          if (bVar22 == 0x20) {
            local_80 = (byte *)0x45bdb4;
          }
          local_84 = (uint)(bVar22 != 0x20);
        }
        pbVar16 = local_80;
        if (*local_80 == 0) goto LAB_0041cef4;
        iVar7 = *(int *)(param_2 + 0xa4);
        if (iVar7 == 0) {
LAB_0041cdf0:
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
                    goto LAB_0041ce30;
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
                  goto LAB_0041cebc;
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
              if (pbVar12 == (byte *)0x0) goto LAB_0041c648;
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
LAB_0041cebc:
              *param_5 = 1;
            }
LAB_0041cef4:
            pbVar16 = local_80;
            if ((*(byte *)(param_2 + 0xa8) & 0x60) != 0) {
              if ((*(byte *)(param_2 + 0xa8) >> 5 & 1) == 0) {
                if (*param_5 != 1) {
                  if (local_84 == 0xffffffff) {
                    sVar13 = strlen((char *)local_80);
                    local_84 = (uint)sVar13;
                  }
                  pbVar16 = malloc((long)(int)(local_84 + 1));
                  if (pbVar16 == (byte *)0x0) goto LAB_0041c648;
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
                  goto LAB_0041d12c;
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
                  if (pbVar12 == (byte *)0x0) goto LAB_0041cb70;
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
LAB_0041d12c:
                  *param_5 = 1;
                }
              }
              pbVar16 = local_80;
              if (*local_80 == 0) {
                if (*param_5 == 1) {
                  free(local_80);
                }
                local_80 = &DAT_0045a66e;
                local_84 = 1;
              }
              else {
                if (*local_80 != 0x2e) goto LAB_0041d230;
                if (local_80[1] == 0) {
                  local_80 = &DAT_0045a66e;
                }
                else {
                  if ((local_80[1] != 0x2e) || (local_80[2] != 0)) goto LAB_0041d230;
                  local_80 = &DAT_0045a670;
                }
                if (*param_5 == 1) {
                  free(pbVar16);
                }
              }
              *param_5 = 0;
            }
LAB_0041d230:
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
                  if (pbVar12 == (byte *)0x0) goto LAB_0041c648;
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
                  if (bVar6) goto LAB_0041d2f4;
                  if (*pbVar16 == 0x20) {
                    bVar6 = bVar5;
                    if (bVar5) {
                      pbVar12 = (byte *)strdup((char *)local_80);
                      if (pbVar12 == (byte *)0x0) goto LAB_0041d398;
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
                if (!bVar6) goto LAB_0041d398;
              }
LAB_0041d2f4:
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
LAB_0041d398:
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
                goto LAB_0041d464;
              }
              bVar6 = sVar3 == 1;
              goto LAB_0041c830;
            }
            if ((bVar22 >> 1 & 1) == 0) {
              if ((bVar22 >> 2 & 1) == 0) {
                if ((bVar22 >> 3 & 1) != 0) {
                  uVar21 = 0;
                  goto LAB_0041d4ac;
                }
                if ((bVar22 >> 4 & 1) == 0) goto LAB_0041d464;
                uVar21 = 0;
              }
              else {
                uVar21 = 1;
              }
              FUN_00418460(param_2,&local_80,param_5,&local_84,uVar21);
            }
            else {
              uVar21 = 1;
LAB_0041d4ac:
              FUN_004183ac(&local_80,param_5,&local_84,uVar21);
            }
LAB_0041d464:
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
          if (!bVar6) goto LAB_0041cef4;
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
            goto LAB_0041cebc;
          }
LAB_0041ce30:
          if (sVar3 == 1) goto LAB_0041ce38;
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
            goto LAB_0041cdf0;
          }
LAB_0041cb70:
          if (sVar3 == 1) goto LAB_0041ce38;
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
        iVar7 = (*DAT_00486378)("msg.c","regexp","lmregexp",&DAT_00486698);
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
          iVar8 = (*DAT_004866a8)(param_2 + 0x48,local_80 + sVar3,10,&local_70,0);
          dbgprintf("regexec return is %d\n",iVar8);
          if (iVar8 != 0) break;
          if ((int)local_70.uptime == -1) {
            dbgprintf("oops ... start offset of successful regexec is -1\n");
            break;
          }
          if (*(short *)(param_2 + 0x8a) == iVar7) {
            iVar7 = 1;
            goto LAB_0041c9ec;
          }
          dbgprintf("regex found at offset %d, new offset %d, tries %d\n",iVar9,
                    iVar9 + local_70.uptime._4_4_,iVar7);
          iVar7 = (int)(short)((short)iVar7 + 1);
          iVar9 = (int)(short)((short)local_70.uptime._4_4_ + sVar3);
        }
        iVar7 = 0;
LAB_0041c9ec:
        dbgprintf("regex: end search, found %d\n",iVar7);
        if (iVar7 == 0) {
          if (*(int *)(param_2 + 0x94) != 2) {
            if (*param_5 == 1) {
              free(local_80);
              *param_5 = 0;
            }
            if (*(int *)(param_2 + 0x94) == 0) {
              local_84 = 0xc;
              local_80 = (byte *)0x45a5da;
            }
            else if (*(int *)(param_2 + 0x94) == 3) {
              local_84 = 1;
              local_80 = (byte *)0x46f74d;
            }
            else {
              local_80 = (byte *)0x45bdb4;
              local_84 = 0;
            }
          }
          goto LAB_0041ca40;
        }
        if (((int)local_70.loads[(long)*(short *)(param_2 + 0x8c) + -1] == -1) &&
           (*(int *)(param_2 + 0x94) != 2)) {
          if (*param_5 == 1) {
            free(local_80);
            *param_5 = 0;
          }
          if (*(int *)(param_2 + 0x94) == 0) {
            local_84 = 0xc;
            local_80 = (byte *)0x45a5da;
          }
          else if (*(int *)(param_2 + 0x94) == 3) {
            local_84 = 1;
            local_80 = (byte *)0x46f74d;
          }
          else {
            local_80 = (byte *)0x45bdb4;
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
LAB_0041c860:
            free(pbVar16);
          }
LAB_0041c864:
          *param_5 = 1;
          local_80 = pbVar12;
          goto LAB_0041ca40;
        }
        bVar6 = sVar4 == 1;
LAB_0041c830:
        if (bVar6) {
          pbVar16 = local_80;
LAB_0041ce38:
          free(pbVar16);
        }
      }
LAB_0041c648:
      *param_5 = 0;
LAB_0041c1f0:
      *param_4 = 0x11;
      return (byte *)"**OUT OF MEMORY**";
    }
  }
  if (local_84 == 0xffffffff) {
LAB_0041c24c:
    sVar13 = strlen((char *)local_80);
    local_84 = (uint)sVar13;
  }
LAB_0041c094:
  *param_4 = local_84;
  return local_80;
code_r0x0041c0f4:
  for (; *pbVar16 != 0; pbVar16 = pbVar16 + 1) {
    if (*pbVar16 == *(byte *)(param_2 + 0x9c)) goto LAB_0041c7c8;
  }
  if (*(byte *)(param_2 + 0x9c) == 0) goto LAB_0041c7c8;
  goto LAB_0041c0e4;
LAB_0041c7c8:
  pbVar16 = pbVar16 + 1;
  uVar23 = uVar23 + 1;
  goto LAB_0041c0dc;
}

