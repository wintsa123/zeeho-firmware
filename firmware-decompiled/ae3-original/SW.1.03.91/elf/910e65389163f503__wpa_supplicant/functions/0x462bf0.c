// 功能：功能未能确认；可见在给定长度内比较字符串、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00462bf0
// address: 0x462bf0
// body: available
// range: 0x462bf0-0x463203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0046303c) */

undefined4 FUN_00462bf0(long param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  char *pcVar2;
  long *plVar3;
  void *pvVar4;
  long *plVar5;
  ulong uVar6;
  code *pcVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  char *pcVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  
  iVar1 = strncmp(param_2,"bss_config=",0xb);
  if (iVar1 == 0) {
    pcVar2 = strchr(param_2 + 0xb,0x3a);
    if (pcVar2 == (char *)0x0) {
      return 0xffffffff;
    }
    *pcVar2 = '\0';
    if (pcVar2[1] == '\0') {
      return 0xffffffff;
    }
    plVar3 = (long *)FUN_004628c4(param_1,param_2 + 0xb,pcVar2 + 1,0);
    if (plVar3 == (long *)0x0) {
      return 0xffffffff;
    }
    for (lVar8 = 0; *(long *)(param_1 + 0x30) != lVar8; lVar8 = lVar8 + 1) {
      if (*(long **)((long)*(void **)(param_1 + 0x68) + lVar8 * 8) == plVar3) {
        plVar13 = (long *)plVar3[8];
        puVar11 = (undefined8 *)plVar13[plVar3[7] + -1];
        uVar9 = *(undefined8 *)(*plVar13 + 0x930);
        puVar11[0x127] = *(undefined8 *)(*plVar13 + 0x938);
        puVar11[0x126] = uVar9;
        lVar8 = *plVar13;
        *(undefined4 *)((long)puVar11 + 0x1d) = *(undefined4 *)(lVar8 + 0x1d);
        *(undefined4 *)((long)puVar11 + 0x1f) = *(undefined4 *)(lVar8 + 0x1f);
        if (((*(long *)*puVar11 == 0) ||
            (pcVar7 = *(code **)(*(long *)*puVar11 + 0x10), pcVar7 == (code *)0x0)) ||
           (iVar1 = (*pcVar7)(puVar11), iVar1 == 0)) {
          if ((int)plVar3[6] != 6) {
            return 0;
          }
          iVar1 = FUN_00460808(puVar11,0xffffffff);
          if (iVar1 == 0) {
            return 0;
          }
        }
        else {
          FUN_004161dc(5,"Failed to setup control interface for %s",puVar11[2]);
        }
        FUN_00460f38(puVar11);
        lVar8 = plVar3[7];
        lVar10 = plVar3[3];
        uVar9 = puVar11[2];
        *(undefined8 *)(plVar3[8] + lVar8 * 8 + -8) = 0;
        *(long *)(lVar10 + 0x10) = *(long *)(lVar10 + 0x10) + -1;
        plVar3[7] = lVar8 + -1;
        FUN_004161dc(2,"%s: free hapd %p %s","hostapd_add_iface",puVar11,uVar9);
        FUN_00464e58(puVar11[2]);
        free(puVar11);
        return 0xffffffff;
      }
    }
    uVar14 = *(long *)(param_1 + 0x30) + 1;
    if ((uVar14 >> 0x3d != 0) ||
       (pvVar4 = realloc(*(void **)(param_1 + 0x68),uVar14 * 8), pvVar4 == (void *)0x0)) {
      FUN_004627ec(plVar3);
      return 0xffffffff;
    }
    lVar8 = *(long *)(param_1 + 0x30);
    *(void **)(param_1 + 0x68) = pvVar4;
    *(long *)(param_1 + 0x30) = lVar8 + 1;
    *(long **)((long)pvVar4 + lVar8 * 8) = plVar3;
    iVar1 = (**(code **)(param_1 + 0x28))(plVar3);
    if (iVar1 == 0) {
      iVar1 = FUN_004621fc(plVar3);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_00460664(*(undefined8 *)(*(long *)plVar3[8] + 0x930),
                   *(undefined8 *)(*(long *)plVar3[8] + 0x938),plVar3);
    }
    goto LAB_00462dd4;
  }
  pcVar2 = strchr(param_2,0x20);
  if (pcVar2 == (char *)0x0) {
    return 0xffffffff;
  }
  __s1 = pcVar2 + 1;
  pcVar12 = pcVar2 + 8;
  *pcVar2 = '\0';
  lVar8 = 0;
  iVar1 = strncmp(__s1,"config=",7);
  lVar10 = *(long *)(param_1 + 0x30);
  pvVar4 = *(void **)(param_1 + 0x68);
  if (iVar1 != 0) {
    pcVar12 = (char *)0x0;
  }
  for (; lVar10 != lVar8; lVar8 = lVar8 + 1) {
    iVar1 = strcmp(*(char **)**(undefined8 **)(*(long *)((long)pvVar4 + lVar8 * 8) + 0x18),param_2);
    if (iVar1 == 0) {
      FUN_004161dc(3,"Cannot add interface - it already exists");
      return 0xffffffff;
    }
  }
  uVar14 = lVar10 + 1;
  if ((uVar14 >> 0x3d != 0) || (pvVar4 = realloc(pvVar4,uVar14 * 8), pvVar4 == (void *)0x0)) {
LAB_00462ed8:
    FUN_004161dc(5,"%s: Failed to allocate memory for interface","hostapd_add_iface");
    return 0xffffffff;
  }
  lVar8 = *(long *)(param_1 + 0x30);
  *(void **)(param_1 + 0x68) = pvVar4;
  plVar3 = (long *)FUN_004614a0();
  *(long **)((long)pvVar4 + lVar8 * 8) = plVar3;
  if (plVar3 == (long *)0x0) {
    FUN_004161dc(5,"%s: Failed to allocate memory for the interface","hostapd_iface_alloc");
    goto LAB_00462ed8;
  }
  *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + 1;
  *plVar3 = param_1;
  if ((pcVar12 == (char *)0x0) || (*(code **)(param_1 + 8) == (code *)0x0)) {
    pcVar12 = strchr(__s1,0x20);
    pcVar2 = pcVar12;
    if (pcVar12 != (char *)0x0) {
      pcVar2 = pcVar12 + 1;
      *pcVar12 = '\0';
    }
    plVar5 = (long *)FUN_0046490c();
    plVar13 = plVar5;
    if (plVar5 == (long *)0x0) {
      FUN_004161dc(5,"%s: Failed to allocate memory for configuration","hostapd_config_alloc");
    }
    else {
      if (pcVar2 == (char *)0x0) {
LAB_00463030:
        plVar5[0xc] = (long)&PTR_s_nl80211_005018d8;
      }
      else {
        lVar8 = 0;
        do {
          puVar11 = (undefined8 *)(&PTR_PTR_0050b7c0)[lVar8];
          if (puVar11 == (undefined8 *)0x0) {
            FUN_004161dc(5,"Invalid/unknown driver \'%s\' - registering the default driver",pcVar2);
            goto LAB_00463030;
          }
          lVar8 = lVar8 + 1;
          iVar1 = strcmp(pcVar2,(char *)*puVar11);
        } while (iVar1 != 0);
        plVar5[0xc] = (long)puVar11;
      }
      lVar8 = *(long *)*plVar5;
      plVar5[1] = lVar8;
      FUN_0041b444(lVar8,param_2,0x11);
      pcVar2 = strdup(__s1);
      *(char **)(lVar8 + 0x2a0) = pcVar2;
      if (pcVar2 != (char *)0x0) goto LAB_00462fe4;
      plVar13 = (long *)0x0;
      FUN_00465164(plVar5);
    }
  }
  else {
    plVar13 = (long *)(**(code **)(param_1 + 8))(pcVar12);
    if (plVar13 != (long *)0x0) {
      if ((undefined8 *)*plVar13 != (undefined8 *)0x0) {
        FUN_0041b444(*(undefined8 *)*plVar13,param_2,0x11);
      }
LAB_00462fe4:
      if (*plVar13 != 0) {
        if ((ulong)plVar13[2] >> 0x3d != 0) goto LAB_00463148;
        lVar8 = FUN_0041b438(plVar13[2] << 3);
        plVar3[8] = lVar8;
        if (lVar8 != 0) {
          for (uVar14 = 0; uVar6 = plVar13[2], uVar14 < uVar6; uVar14 = uVar14 + 1) {
            lVar10 = uVar14 * 8;
            lVar15 = plVar3[8];
            lVar8 = FUN_00461384(plVar3,plVar13,*(undefined8 *)(*plVar13 + lVar10));
            *(long *)(lVar15 + lVar10) = lVar8;
            if (lVar8 == 0) goto LAB_00463138;
            *(long *)(lVar8 + 0x948) = lVar8;
          }
          plVar3[3] = (long)plVar13;
          plVar3[7] = uVar6;
          iVar1 = FUN_004605d4(plVar3);
          if (-1 < iVar1) {
            FUN_004161dc(3,"Add interface \'%s\'",**(undefined8 **)plVar3[3]);
            return 0;
          }
          goto LAB_00462dd4;
        }
        goto LAB_00463008;
      }
    }
  }
  FUN_004161dc(5,"%s: Failed to allocate memory for configuration","hostapd_add_iface");
  if (plVar13 == (long *)0x0) goto LAB_00462dd4;
  goto LAB_00462fa8;
LAB_00463138:
  while( true ) {
    lVar10 = lVar10 + -8;
    if (uVar14 == 0) break;
    uVar14 = uVar14 - 1;
    free(*(void **)(plVar3[8] + lVar10));
    *(undefined8 *)(plVar3[8] + lVar10) = 0;
  }
  free((void *)plVar3[8]);
LAB_00463148:
  plVar3[8] = 0;
LAB_00463008:
  FUN_004161dc(5,"%s: Failed to allocate memory for hostapd","hostapd_add_iface");
LAB_00462fa8:
  FUN_00465164(plVar13);
LAB_00462dd4:
  if (plVar3[8] != 0) {
    for (uVar14 = 0; uVar14 < (ulong)plVar3[7]; uVar14 = uVar14 + 1) {
      lVar8 = uVar14 * 8;
      pvVar4 = *(void **)(plVar3[8] + lVar8);
      if (pvVar4 != (void *)0x0) {
        if ((*plVar3 != 0) && (pcVar7 = *(code **)(*plVar3 + 0x18), pcVar7 != (code *)0x0)) {
          (*pcVar7)(pvVar4);
        }
        FUN_004161dc(2,"%s: free hapd %p (%s)","hostapd_add_iface",
                     *(undefined8 *)(plVar3[8] + lVar8),*(undefined8 *)((long)pvVar4 + 0x10));
        FUN_00460f38(pvVar4);
        free(pvVar4);
        *(undefined8 *)(plVar3[8] + lVar8) = 0;
      }
    }
    free((void *)plVar3[8]);
    plVar3[8] = 0;
  }
  lVar8 = *(long *)(param_1 + 0x30) + -1;
  *(long *)(param_1 + 0x30) = lVar8;
  *(undefined8 *)(*(long *)(param_1 + 0x68) + lVar8 * 8) = 0;
  FUN_0046010c(plVar3);
  return 0xffffffff;
}

