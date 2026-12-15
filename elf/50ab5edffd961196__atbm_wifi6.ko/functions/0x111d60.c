// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: ieee80211_mgd_assoc
// address: 0x111d60
// body: available
// range: 0x111d60-0x111dfb inclusive
// range: 0x111e00-0x1121ef inclusive
// range: 0x1121f8-0x1122db inclusive
// range: 0x1122e4-0x1122ef inclusive
// range: 0x1122f8-0x11232f inclusive
// range: 0x112364-0x112367 inclusive
// range: 0x112370-0x1124eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_mgd_assoc(long param_1,long *param_2)

{
  bool bVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  undefined *puVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  char *pcVar12;
  undefined4 *puVar13;
  int *piVar14;
  char cVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  undefined8 uVar20;
  ulong uVar21;
  
  _mcount();
  lVar16 = *(long *)(param_1 + 0x160);
  lVar17 = *param_2;
  lVar18 = *(long *)(lVar16 + 0x50);
  if (param_2 == (long *)0x0) {
    mutex_lock(param_1 + 0x58);
  }
  lVar2 = param_1 + 0x538;
  mutex_lock(lVar2);
  if (*(long *)(param_1 + 0x560) == 0) {
LAB_00111e1c:
    plVar10 = (long *)atbm_mem_zalloc(param_2[3] + 0x88,0x24000c0);
    if (plVar10 == (long *)0x0) {
      uVar20 = 0xfffffff4;
      printk(&DAT_002b7458,atbm_log,"ieee80211_mgd_assoc");
      mutex_unlock(lVar2);
      goto joined_r0x00111e5c;
    }
    *(undefined1 *)(param_1 + 0x590) = 0;
    piVar14 = (int *)((long)param_2 + 0x2c);
    uVar19 = *(uint *)(param_1 + 0x58c) & 0xfffef6ef;
    iVar9 = 0;
    while( true ) {
      if ((int)param_2[5] <= iVar9) break;
      iVar5 = *piVar14;
      piVar14 = piVar14 + 1;
      uVar3 = uVar19 | 0x10810;
      if (1 < iVar5 - 0xfac01U && iVar5 != 0xfac05) {
        uVar3 = uVar19;
      }
      uVar19 = uVar3;
      iVar9 = iVar9 + 1;
    }
    if (((void *)param_2[1] == (void *)0x0) || (param_2[3] == 0)) {
      plVar10[0x10] = 0;
    }
    else {
      memcpy(plVar10 + 0x11,(void *)param_2[1],param_2[3]);
      plVar10[0x10] = param_2[3];
    }
    lVar11 = ieee80211_bss_get_ie(*param_2,0x3d);
    if ((lVar11 == 0) || (*(byte *)(lVar11 + 1) < 0x16)) {
      uVar19 = uVar19 | 0x10;
    }
    else {
      lVar4 = *(long *)(lVar11 + 10);
      plVar10[0xd] = *(long *)(lVar11 + 2);
      plVar10[0xe] = lVar4;
      *(undefined8 *)((long)plVar10 + 0x76) = *(undefined8 *)(lVar11 + 0x10);
    }
    if (((*(char *)(lVar17 + 0x68) == '\0') || (*(char *)(lVar17 + 0x69) == '\0')) ||
       ((*(uint *)(*(long *)(param_1 + 0x160) + 0x58) >> 0x11 & 1) == 0)) {
      uVar19 = uVar19 & 0xffffff7f;
      *(undefined1 *)((long)plVar10 + 0x52) = 0;
    }
    else {
      uVar19 = uVar19 | 0x80;
      *(undefined1 *)((long)plVar10 + 0x52) = 1;
    }
    printk(&DAT_002b7478,atbm_log,"ieee80211_mgd_assoc",*(undefined1 *)(lVar17 + 0xa2));
    if (*(char *)(lVar17 + 0xa2) == '\0') {
LAB_001123cc:
      uVar19 = uVar19 | 0x10000;
      printk(&DAT_002b7490,atbm_log,"ieee80211_mgd_assoc");
    }
    else {
      iVar9 = *(int *)(param_1 + 0xc70);
      if (*(char *)(param_1 + 0xda6) != '\0') {
        if (iVar9 == 2) {
          iVar9 = 8;
        }
        else if (iVar9 == 3) {
          iVar9 = 9;
        }
      }
      lVar11 = atbm_ieee80211_get_he_iftype_cap
                         (lVar16,*(undefined8 *)
                                  (*(long *)(lVar16 + 0x20) + (ulong)**(uint **)*param_2 * 8 + 0xf8)
                          ,iVar9,param_1);
      if (lVar11 == 0) goto LAB_001123cc;
    }
    uVar21 = (ulong)uVar19;
    if ((lVar18 != 0) && (*(int *)(lVar18 + 0x143c) != 0x19)) {
      cVar8 = *(char *)(lVar17 + 0xa3);
      if (cVar8 == '\0') {
LAB_001124b0:
        iVar9 = *(int *)(*(long *)(*(long *)(lVar16 + 0x20) + (ulong)**(uint **)*param_2 * 8 + 0xf8)
                        + 0x10);
        if (iVar9 == 0) {
          pcVar12 = *(char **)(lVar16 + 0x38);
          goto LAB_0011244c;
        }
        cVar15 = '\0';
        if (iVar9 == 1) {
          pcVar12 = *(char **)(lVar16 + 0x40);
          goto LAB_0011244c;
        }
      }
      else {
        iVar9 = *(int *)(*(long *)(*(long *)(lVar16 + 0x20) + (ulong)**(uint **)*param_2 * 8 + 0xf8)
                        + 0x10);
        if (iVar9 == 0) {
          pcVar12 = *(char **)(lVar16 + 0x38);
          if (pcVar12 == (char *)0x0) goto LAB_00112470;
          if (*pcVar12 != '\0') goto LAB_0011202c;
          cVar8 = '\x01';
        }
        else {
          if (iVar9 != 1) {
LAB_00112470:
            cVar8 = '\x01';
            cVar15 = '\0';
            goto LAB_00112454;
          }
          pcVar12 = *(char **)(lVar16 + 0x40);
          if ((pcVar12 != (char *)0x0) && (*pcVar12 != '\0')) {
LAB_0011202c:
            if (DAT_002ca55c != 0) goto LAB_00112038;
            goto LAB_001124b0;
          }
          cVar8 = '\x01';
        }
LAB_0011244c:
        if (pcVar12 == (char *)0x0) {
          cVar15 = '\0';
        }
        else {
          cVar15 = *pcVar12;
        }
      }
LAB_00112454:
      uVar21 = (ulong)(uVar19 | 0x800);
      printk(&DAT_002b74a8,atbm_log,"ieee80211_mgd_assoc",cVar8,cVar15,DAT_002ca55c);
    }
LAB_00112038:
    if (((uint)uVar21 >> 0xb & 1) == 0) {
      lVar18 = ieee80211_bss_get_ie(*param_2,0xffffffbf);
      printk(&DAT_002b74d0,atbm_log,"ieee80211_mgd_assoc",lVar18);
      if ((lVar18 == 0) || (*(byte *)(lVar18 + 1) < 0xc)) {
        uVar21 = (ulong)((uint)uVar21 | 0x800);
      }
      else {
        *(undefined8 *)((long)plVar10 + 0x5c) = *(undefined8 *)(lVar18 + 2);
        *(undefined4 *)((long)plVar10 + 100) = *(undefined4 *)(lVar18 + 10);
      }
    }
    lVar18 = *(long *)*param_2;
    *(byte *)((long)plVar10 + 0x53) = ((byte)(uVar21 >> 0x10) ^ 1) & 1;
    *(byte *)((long)plVar10 + 0x54) = (byte)((uVar21 ^ 0x800) >> 0xb) & 1;
    plVar10[1] = lVar18;
    lVar18 = *param_2;
    *(byte *)((long)plVar10 + 0x51) = (byte)((uVar21 ^ 0x10) >> 4) & 1;
    *plVar10 = lVar18;
    *(undefined2 *)((long)plVar10 + 0x36) = *(undefined2 *)(*param_2 + 0x36);
    bVar1 = false;
    if (*(char *)(lVar17 + 0x68) != '\0') {
      bVar1 = 3 < *(ushort *)(lVar16 + 0x6c);
    }
    *(bool *)(plVar10 + 10) = bVar1;
    plVar10[9] = lVar17 + 0x78;
    puVar6 = atbm_log;
    *(char *)((long)plVar10 + 0x35) = (char)*(undefined8 *)(lVar17 + 0x98);
    printk(&DAT_002b74e8,puVar6,"ieee80211_mgd_assoc",*param_2 + 0x38);
    lVar16 = *param_2;
    *(undefined4 *)((long)plVar10 + 0x3a) = *(undefined4 *)(lVar16 + 0x38);
    *(undefined4 *)((long)plVar10 + 0x3c) = *(undefined4 *)(lVar16 + 0x3a);
    lVar16 = ieee80211_bss_get_ie(*param_2,0);
    if ((lVar16 != 0) && (*(byte *)(lVar16 + 1) < 0x21)) {
      memcpy((void *)((long)plVar10 + 0x14),(void *)(lVar16 + 2),(ulong)*(byte *)(lVar16 + 1));
      *(undefined1 *)((long)plVar10 + 0x34) = *(undefined1 *)(lVar16 + 1);
    }
    puVar13 = (undefined4 *)param_2[2];
    if (puVar13 != (undefined4 *)0x0) {
      *(undefined4 *)(plVar10 + 8) = *puVar13;
      *(undefined4 *)((long)plVar10 + 0x42) = *(undefined4 *)((long)puVar13 + 2);
    }
    if ((*(char *)(param_1 + 0xda6) == '\0') &&
       (*(short *)((long)plVar10 + 0x44) != 0 || (int)plVar10[8] != 0)) {
      *(undefined2 *)(plVar10 + 7) = 0x30;
    }
    else {
      *(undefined2 *)(plVar10 + 7) = 0x10;
    }
    pcVar12 = "UNKOWN";
    if (*(uint *)(param_1 + 0x4f0) < 0xd) {
      pcVar12 = (&PTR_DAT_0017ee68)[*(uint *)(param_1 + 0x4f0)];
    }
    printk(&DAT_002b7508,atbm_log,"ieee80211_mgd_assoc_state_check",pcVar12,
           *(undefined8 *)(param_1 + 0x500),*(undefined8 *)(param_1 + 0x508));
    if (*(long *)(param_1 + 0x508) != 0) {
switchD_001121b8_caseD_6:
      uVar20 = 0xfffffff0;
LAB_001121e0:
      atbm_mem_free(plVar10);
      goto LAB_00111dd0;
    }
    *(undefined4 *)(param_1 + 0x518) = 0;
    switch(*(undefined4 *)(param_1 + 0x4f0)) {
    case 0:
      printk(&DAT_002b7528,atbm_log,"ieee80211_mgd_assoc_state_check");
      if (*(long *)(param_1 + 0x508) != 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0x1122dc);
        (*pcVar7)();
      }
      if (*(long *)(param_1 + 0x500) != 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0x1122f0);
        (*pcVar7)();
      }
      break;
    case 1:
    case 2:
    case 4:
      if (*(long *)(param_1 + 0x500) == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0x112368);
        (*pcVar7)();
      }
      iVar9 = memcmp((void *)(*(long *)(param_1 + 0x500) + 0x1c),(void *)((long)plVar10 + 0x3a),6);
      if (iVar9 != 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0x112330);
        (*pcVar7)();
      }
      goto LAB_00112218;
    case 3:
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0x1121f0);
      (*pcVar7)();
    case 5:
      uVar20 = 0xfffffdf4;
      printk(&DAT_002b7578,atbm_log,"ieee80211_mgd_assoc_state_check");
      goto LAB_001121e0;
    default:
      goto switchD_001121b8_caseD_6;
    case 0xc:
      FUN_0010c348(param_1,1);
    }
    *(undefined4 *)(param_1 + 0x4f0) = 1;
LAB_00112218:
    *(long **)(param_1 + 0x508) = plVar10;
    *(long *)(param_1 + 0x4f8) = *param_2;
    ieee80211_atbm_handle_bss(*(undefined8 *)(*(long *)(param_1 + 0x160) + 0x20),*param_2);
    *(undefined4 *)(plVar10 + 0xb) = 1;
    if ((char)param_2[0xd] == '\0') {
      uVar19 = (uint)uVar21 & 0xffffffbf;
      *(undefined4 *)(param_1 + 0x598) = 0;
    }
    else {
      uVar19 = (uint)uVar21 | 0x40;
      *(undefined4 *)(param_1 + 0x598) = 2;
    }
    uVar3 = uVar19 & 0xfffffffb;
    if (*(char *)((long)param_2 + 0x4c) != '\0') {
      uVar3 = uVar19 | 4;
    }
    cVar8 = atbm_iee80211_bss_is_nontrans(*param_2);
    *(char *)(param_1 + 0x584) = cVar8;
    if (cVar8 == '\0') {
      lVar16 = *param_2;
      *(undefined4 *)(param_1 + 0x57e) = *(undefined4 *)(lVar16 + 0x38);
      *(undefined4 *)(param_1 + 0x580) = *(undefined4 *)(lVar16 + 0x3a);
    }
    else {
      puVar13 = (undefined4 *)atbm_iee80211_bss_transmit_bssid(*param_2);
      *(undefined4 *)(param_1 + 0x57e) = *puVar13;
      *(undefined4 *)(param_1 + 0x580) = *(undefined4 *)((long)puVar13 + 2);
    }
    uVar20 = 0;
    *(undefined2 *)(param_1 + 0x382) = *(undefined2 *)((long)param_2 + 0x4e);
    *(char *)(param_1 + 900) = (char)param_2[10];
    *(uint *)(param_1 + 0x58c) = uVar3;
    FUN_00111668(param_1,param_2);
  }
  else if ((void *)param_2[2] == (void *)0x0) {
    uVar20 = 0xffffff8e;
  }
  else {
    uVar20 = 0xffffff8e;
    iVar9 = memcmp((void *)param_2[2],(void *)(*(long *)(param_1 + 0x560) + 0x38),6);
    if (iVar9 == 0) {
      *(undefined4 *)(param_1 + 0x6c4) = 1;
      FUN_0010c348(param_1,1,0);
      *(undefined4 *)(param_1 + 0x6c4) = 0;
      goto LAB_00111e1c;
    }
  }
LAB_00111dd0:
  mutex_unlock(lVar2);
joined_r0x00111e5c:
  if (param_2 == (long *)0x0) {
    mutex_unlock(param_1 + 0x58);
    return uVar20;
  }
  return uVar20;
}

