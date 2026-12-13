// 功能：功能未能确认；可见对 strcmp、strlen 的调用。
// rea decompile_all
// name: FUN_0012b608
// address: 0x12b608
// body: available
// range: 0x12b608-0x12c0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

ulong * FUN_0012b608(long param_1,long param_2,char *param_3,int param_4,ulong *param_5)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  size_t sVar12;
  ulong *puVar13;
  undefined8 *puVar14;
  byte *__ptr;
  char *pcVar15;
  byte *pbVar16;
  char *__dest;
  uint uVar17;
  long lVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  ulong uVar21;
  void *pvVar22;
  ulong uVar23;
  long lVar24;
  byte *pbVar25;
  ulong *puVar26;
  ulong uVar27;
  ulong uVar28;
  long *plVar29;
  long lVar30;
  uint uVar31;
  undefined8 *puVar32;
  undefined1 auStack_130 [128];
  long local_38;
  long local_30;
  ulong local_28;
  ulong *local_18;
  long *local_10;
  undefined1 auStack_8 [8];
  
  if (*(int *)(param_1 + 8) < 1) {
    FUN_0012cbf0();
  }
  plVar29 = *(long **)(param_1 + 0x10);
  if (plVar29 != (long *)0x0) {
    uVar10 = *(uint *)(plVar29 + 5);
    if (plVar29[0xc] == 0) {
      uVar23 = (ulong)uVar10;
      uVar28 = 0;
      while (uVar28 < uVar23) {
        lVar30 = plVar29[3];
        lVar18 = *plVar29;
        lVar24 = plVar29[6];
        while( true ) {
          uVar27 = uVar28 + uVar23 >> 1;
          uVar1 = *(uint *)(lVar24 + uVar27 * 8 + 4);
          uVar17 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
          if ((int)lVar30 != 0) {
            uVar1 = uVar17 >> 0x10 | uVar17 << 0x10;
          }
          iVar11 = strcmp(param_3,(char *)(lVar18 + (ulong)uVar1));
          if (-1 < iVar11) break;
          uVar23 = uVar27;
          if (uVar27 <= uVar28) {
            return (ulong *)0x0;
          }
        }
        if (iVar11 == 0) goto LAB_0012b7a4;
        uVar28 = uVar27 + 1;
      }
    }
    else {
      sVar12 = strlen(param_3);
      uVar8 = FUN_0012f890(param_3);
      uVar1 = *(uint *)(plVar29 + 0xb);
      lVar24 = plVar29[0xc];
      uVar17 = uVar1 - 2;
      lVar30 = plVar29[0xd];
      uVar31 = 0;
      if (uVar1 != 0) {
        uVar31 = uVar8 / uVar1;
      }
      uVar6 = 0;
      if (uVar17 != 0) {
        uVar6 = uVar8 / uVar17;
      }
      uVar31 = uVar8 - uVar31 * uVar1;
      uVar2 = *(uint *)(lVar24 + (ulong)uVar31 * 4);
      iVar11 = (uVar8 - uVar6 * uVar17) + 1;
      uVar17 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
      if ((int)lVar30 == 0) {
        uVar17 = uVar2;
      }
      if (uVar17 != 0) {
        do {
          uVar17 = uVar17 - 1;
          uVar27 = (ulong)uVar17;
          if (uVar17 < uVar10) {
            lVar18 = plVar29[6] + uVar27 * 8;
            uVar17 = *(uint *)(plVar29[6] + uVar27 * 8);
            if ((int)plVar29[3] == 0) {
              if ((uint)sVar12 <= uVar17) {
                uVar17 = *(uint *)(lVar18 + 4);
                lVar18 = *plVar29;
                goto LAB_0012b6f0;
              }
            }
            else {
              uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
              if ((uint)sVar12 <= (uVar17 >> 0x10 | uVar17 << 0x10)) {
                uVar17 = *(uint *)(lVar18 + 4);
                lVar18 = *plVar29;
                uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
                uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
LAB_0012b6f0:
                iVar9 = strcmp(param_3,(char *)(lVar18 + (ulong)uVar17));
                goto joined_r0x0012b794;
              }
            }
          }
          else {
            lVar18 = (ulong)(uVar17 - uVar10) * 0x10;
            if (*(ulong *)(plVar29[9] + lVar18) <= (sVar12 & 0xffffffff)) goto LAB_0012b710;
            iVar9 = strcmp(param_3,*(char **)(plVar29[9] + lVar18 + 8));
joined_r0x0012b794:
            if (iVar9 == 0) goto LAB_0012b7a4;
          }
LAB_0012b710:
          iVar9 = iVar11;
          if (uVar1 - iVar11 <= uVar31) {
            iVar9 = iVar11 - uVar1;
          }
          uVar31 = uVar31 + iVar9;
          uVar8 = *(uint *)(lVar24 + (ulong)uVar31 * 4);
          uVar17 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
          uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
          if ((int)lVar30 == 0) {
            uVar17 = uVar8;
          }
          if (uVar17 == 0) {
            return (ulong *)0x0;
          }
        } while( true );
      }
    }
  }
  return (ulong *)0x0;
LAB_0012bc1c:
  DAT_002488b0 = (undefined8 *)*puVar14;
  free(puVar14);
LAB_0012bc2c:
  DAT_002488d0 = (long *)0x0;
  DAT_002488d8 = 0;
  do {
    uVar10 = DAT_002488c8;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0x2488c8,0x10);
    if (bVar5) {
      DAT_002488c8 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  puVar26 = (ulong *)0xffffffffffffffff;
  goto joined_r0x0012bc50;
LAB_0012b7a4:
  local_28 = (ulong)uVar10;
  if (uVar27 < local_28) {
    uVar17 = *(uint *)(plVar29[7] + uVar27 * 8);
    uVar1 = *(uint *)(plVar29[7] + uVar27 * 8 + 4);
    if ((int)plVar29[3] == 0) {
      puVar26 = (ulong *)(*plVar29 + (ulong)uVar1);
      uVar28 = (ulong)(uVar17 + 1);
    }
    else {
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      uVar17 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
      puVar26 = (ulong *)(*plVar29 + (ulong)(uVar1 >> 0x10 | uVar1 << 0x10));
      uVar28 = (ulong)((uVar17 >> 0x10 | uVar17 << 0x10) + 1);
    }
  }
  else {
    lVar30 = (uVar27 - local_28) * 0x10;
    uVar28 = *(ulong *)(plVar29[10] + lVar30);
    puVar26 = *(ulong **)(plVar29[10] + lVar30 + 8);
  }
  if (param_4 == 0) goto LAB_0012b9b0;
  if ((param_2 == 0) ||
     (pcVar15 = *(char **)(param_2 + 0x10), *(char **)(param_2 + 0x10) == (char *)0x0)) {
    if (DAT_002488b8 == 0) {
      pcVar15 = getenv("OUTPUT_CHARSET");
      if ((pcVar15 == (char *)0x0) || (*pcVar15 == '\0')) {
      }
      else {
        sVar12 = strlen(pcVar15);
        __dest = malloc(sVar12 + 1);
        if (__dest != (char *)0x0) {
          memcpy(__dest,pcVar15,sVar12 + 1);
        }
        DAT_002488c0 = __dest;
      }
      DAT_002488b8 = 1;
    }
    pcVar15 = DAT_002488c0;
    if (DAT_002488c0 == (char *)0x0) {
      puVar7 = PTR_00246d90;
      lVar30 = tpidr_el0;
      pcVar15 = *(char **)(**(long **)(puVar7 + lVar30) + 0xb0);
    }
  }
  if (DAT_0024c038 == 0) {
    local_38 = plVar29[0xf];
    if (local_38 != 0) goto LAB_0012b858;
LAB_0012bc78:
    pvVar22 = (void *)plVar29[0xe];
    local_38 = 0;
  }
  else {
    (*(code *)(DAT_0024bfc8 ^ ___pointer_chk_guard))(plVar29 + 0x10);
    local_38 = plVar29[0xf];
    if (local_38 == 0) {
      if (DAT_0024c038 == 0) goto LAB_0012bc78;
LAB_0012ba10:
      (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(plVar29 + 0x10);
      if (DAT_0024c038 != 0) {
        (*(code *)(DAT_0024bfd0 ^ ___pointer_chk_guard))(plVar29 + 0x10);
      }
      local_38 = plVar29[0xf];
      pvVar22 = (void *)plVar29[0xe];
      if (local_38 == 0) goto LAB_0012bc84;
      local_30 = local_38 << 1;
    }
    else {
LAB_0012b858:
      iVar11 = DAT_0024c038;
      pvVar22 = (void *)plVar29[0xe];
      local_30 = local_38 * 2;
      lVar30 = local_38;
      puVar32 = (undefined8 *)((long)pvVar22 + local_38 * 0x18 + -0x18);
      do {
        lVar30 = lVar30 + -1;
        iVar9 = strcmp((char *)*puVar32,pcVar15);
        if (iVar9 == 0) goto joined_r0x0012b8a8;
        puVar32 = puVar32 + -3;
      } while (lVar30 != 0);
      if (iVar11 != 0) goto LAB_0012ba10;
    }
    puVar32 = (undefined8 *)((long)pvVar22 + (local_30 + local_38) * 8);
    lVar30 = local_38;
    do {
      puVar32 = puVar32 + -3;
      lVar30 = lVar30 + -1;
      iVar9 = strcmp((char *)*puVar32,pcVar15);
      iVar11 = DAT_0024c038;
      if (iVar9 == 0) goto joined_r0x0012b8a8;
    } while (lVar30 != 0);
  }
LAB_0012bc84:
  sVar12 = (local_38 + 1) * 0x18;
  if (pvVar22 == (void *)0x0) {
    pvVar22 = malloc(sVar12);
  }
  else {
    pvVar22 = realloc(pvVar22,sVar12);
  }
  if (pvVar22 == (void *)0x0) {
LAB_0012bf10:
    if (DAT_0024c038 == 0) {
      return (ulong *)0xffffffffffffffff;
    }
    (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(plVar29 + 0x10);
    return (ulong *)0xffffffffffffffff;
  }
  plVar29[0xe] = (long)pvVar22;
  __ptr = (byte *)strdup(pcVar15);
  if (__ptr == (byte *)0x0) goto LAB_0012bf10;
  puVar32 = (undefined8 *)((long)pvVar22 + (sVar12 - 0x18));
  *(byte **)((long)pvVar22 + (sVar12 - 0x18)) = __ptr;
  puVar32[1] = 0xffffffffffffffff;
  pcVar15 = (char *)FUN_0012b608(param_1,param_2,"",0,auStack_8);
  if (pcVar15 == (char *)0xffffffffffffffff) {
    return (ulong *)0xffffffffffffffff;
  }
  if ((pcVar15 != (char *)0x0) && (pcVar15 = strstr(pcVar15,"charset="), pcVar15 != (char *)0x0)) {
    sVar12 = strcspn(pcVar15 + 8," \t\n");
    lVar30 = -(sVar12 + 0x1f & 0xfffffffffffffff0);
    pbVar16 = memcpy(auStack_130 + lVar30 + 0x80,pcVar15 + 8,sVar12);
    pbVar16[sVar12] = 0;
    uVar23 = 0;
    pbVar25 = __ptr;
    while (bVar3 = *pbVar25, bVar3 != 0) {
      pbVar25 = pbVar25 + 1;
      if (bVar3 == 0x2f) {
        uVar23 = uVar23 + 1;
      }
    }
    bVar3 = *__ptr;
    lVar24 = -((ulong)(pbVar25 + (0x29 - (long)__ptr)) & 0xfffffffffffffff0);
    puVar19 = auStack_130 + lVar24 + lVar30 + 0x80;
    if (bVar3 != 0) {
      puVar20 = auStack_130 + lVar24 + lVar30 + 0x80;
      pbVar25 = __ptr;
      do {
        uVar21 = (ulong)bVar3;
        pbVar25 = pbVar25 + 1;
        bVar3 = *pbVar25;
        puVar19 = puVar20 + 1;
        *puVar20 = (char)*(undefined4 *)(&LAB_00206e88 + uVar21 * 4);
        puVar20 = puVar19;
      } while (bVar3 != 0);
    }
    puVar20 = puVar19;
    if (uVar23 < 2) {
      *puVar19 = 0x2f;
      if (uVar23 == 0) {
        puVar19[1] = 0x2f;
        puVar20 = puVar19 + 10;
        pcVar15 = puVar19 + 2;
        pcVar15[0] = 'T';
        pcVar15[1] = 'R';
        pcVar15[2] = 'A';
        pcVar15[3] = 'N';
        pcVar15[4] = 'S';
        pcVar15[5] = 'L';
        pcVar15[6] = 'I';
        pcVar15[7] = 'T';
      }
      else {
        puVar20 = puVar19 + 1;
      }
    }
    *puVar20 = 0;
    uVar23 = 0;
    pbVar25 = pbVar16;
    while (bVar3 = *pbVar25, bVar3 != 0) {
      pbVar25 = pbVar25 + 1;
      if (bVar3 == 0x2f) {
        uVar23 = uVar23 + 1;
      }
    }
    bVar3 = *pbVar16;
    lVar18 = -((ulong)(pbVar25 + (0x21 - (long)pbVar16)) & 0xfffffffffffffff0);
    puVar19 = auStack_130 + lVar18 + lVar24 + lVar30 + 0x80;
    if (bVar3 != 0) {
      puVar20 = auStack_130 + lVar18 + lVar24 + lVar30 + 0x80;
      do {
        uVar21 = (ulong)bVar3;
        pbVar16 = pbVar16 + 1;
        bVar3 = *pbVar16;
        puVar19 = puVar20 + 1;
        *puVar20 = (char)*(undefined4 *)(&LAB_00206e88 + uVar21 * 4);
        puVar20 = puVar19;
      } while (bVar3 != 0);
    }
    if (uVar23 < 2) {
      *puVar19 = 0x2f;
      if (uVar23 == 0) {
        puVar19[1] = 0x2f;
        puVar19 = puVar19 + 2;
      }
      else {
        puVar19 = puVar19 + 1;
      }
    }
    *puVar19 = 0;
    iVar11 = FUN_0011ffb0(auStack_130 + lVar24 + lVar30 + 0x80,
                          auStack_130 + lVar18 + lVar24 + lVar30 + 0x80,puVar32 + 1,1);
    if (iVar11 != 0) {
      if (iVar11 != -1) {
        if (DAT_0024c038 != 0) {
          (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(plVar29 + 0x10);
        }
        free(__ptr);
        return (ulong *)0x0;
      }
      puVar32[1] = 0xffffffffffffffff;
    }
  }
  lVar30 = plVar29[0xf];
  puVar32[2] = 0;
  plVar29[0xf] = lVar30 + 1;
  iVar11 = DAT_0024c038;
joined_r0x0012b8a8:
  if (iVar11 != 0) {
    (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(plVar29 + 0x10);
  }
  if (puVar32[1] == -1) goto LAB_0012b9b0;
  lVar30 = puVar32[2];
  if (lVar30 == 0) {
    do {
      uVar1 = DAT_002488c8;
      if (DAT_002488c8 != 0) break;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x2488c8,0x10);
      if (bVar5) {
        DAT_002488c8 = 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (uVar1 != 0) {
      FUN_001d5870();
    }
    if (puVar32[2] != 0) {
LAB_0012be8c:
      do {
        uVar10 = DAT_002488c8;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(0x2488c8,0x10);
        if (bVar5) {
          DAT_002488c8 = 0;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)uVar10 < 2) {
        lVar30 = puVar32[2];
      }
      else {
        CallSupervisor(0);
        lVar30 = puVar32[2];
      }
      goto LAB_0012b8e0;
    }
    pvVar22 = calloc((ulong)(uVar10 + (int)plVar29[8]),8);
    if (pvVar22 == (void *)0x0) {
      puVar32[2] = 0xffffffffffffffff;
      goto LAB_0012be8c;
    }
    puVar32[2] = pvVar22;
  }
  else {
LAB_0012b8e0:
    if (lVar30 == -1) {
      return (ulong *)0xffffffffffffffff;
    }
    puVar13 = *(ulong **)(lVar30 + uVar27 * 8);
    if (puVar13 != (ulong *)0x0) {
LAB_0012b8f0:
      puVar26 = puVar13 + 1;
      uVar28 = *puVar13;
LAB_0012b9b0:
      *param_5 = uVar28;
      return puVar26;
    }
    do {
      uVar10 = DAT_002488c8;
      if (DAT_002488c8 != 0) break;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x2488c8,0x10);
      if (bVar5) {
        DAT_002488c8 = 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (uVar10 != 0) {
      FUN_001d5870();
    }
  }
  iVar11 = 0;
  local_10 = DAT_002488d0 + 1;
  local_18 = puVar26;
  while (DAT_002488d8 < 8) {
LAB_0012bb70:
    puVar14 = DAT_002488b0;
    if (iVar11 == 0) {
      iVar11 = 1;
      DAT_002488d8 = 0xff0;
      puVar14 = malloc(0xff0);
      if (puVar14 == (undefined8 *)0x0) goto LAB_0012bc2c;
      DAT_002488d8 = 0xfe8;
      *puVar14 = DAT_002488b0;
      DAT_002488b0 = puVar14;
    }
    else {
      iVar11 = iVar11 + 1;
      sVar12 = (size_t)(iVar11 * 0xff0);
      DAT_002488d8 = sVar12;
      DAT_002488b0 = realloc(DAT_002488b0,sVar12);
      if (DAT_002488b0 == (undefined8 *)0x0) goto LAB_0012bc1c;
      DAT_002488d8 = sVar12 - 8;
    }
    DAT_002488d0 = DAT_002488b0 + 1;
    local_10 = DAT_002488b0 + 2;
  }
  uVar10 = FUN_00120430(puVar32[1],&local_18,(long)local_18 + uVar28,&local_10,
                        (long)local_10 + (DAT_002488d8 - 8),auStack_8);
  if ((uVar10 & 0xfffffffb) == 0) {
    lVar30 = puVar32[2];
    uVar28 = DAT_002488d8 - ((long)local_10 - (long)DAT_002488d0);
    *DAT_002488d0 = ((long)local_10 - (long)DAT_002488d0) + -8;
    DAT_002488d8 = uVar28 & 0xfffffffffffffff8;
    *(long **)(lVar30 + uVar27 * 8) = DAT_002488d0;
    do {
      uVar1 = DAT_002488c8;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x2488c8,0x10);
      if (bVar5) {
        cVar4 = ExclusiveMonitorsStatus();
        DAT_002488c8 = uVar10 & 0xfffffffb;
      }
    } while (cVar4 != '\0');
    if (1 < (int)uVar1) {
      CallSupervisor(0);
    }
    puVar13 = *(ulong **)(puVar32[2] + uVar27 * 8);
    DAT_002488d0 = (long *)((long)local_10 + (uVar28 & 7));
    goto LAB_0012b8f0;
  }
  if (uVar10 == 5) {
    local_18 = puVar26;
    goto LAB_0012bb70;
  }
  do {
    uVar10 = DAT_002488c8;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0x2488c8,0x10);
    if (bVar5) {
      DAT_002488c8 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  puVar26 = (ulong *)0x0;
joined_r0x0012bc50:
  if ((int)uVar10 < 2) {
    return puVar26;
  }
  CallSupervisor(0);
  return puVar26;
}

