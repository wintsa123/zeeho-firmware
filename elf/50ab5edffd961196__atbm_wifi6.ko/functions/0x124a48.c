// 功能：功能未能确认；可见对 _mcount、memcpy 的调用。
// rea decompile_all
// name: ieee80211_build_preq_ies
// address: 0x124a48
// body: available
// range: 0x124a48-0x124ad3 inclusive
// range: 0x124ad8-0x124d6b inclusive
// range: 0x124d70-0x124d9b inclusive
// range: 0x124da0-0x124dc3 inclusive
// range: 0x124dc8-0x124e8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ieee80211_build_preq_ies
               (long param_1,undefined1 *param_2,byte *param_3,ulong param_4,ulong param_5,
               ulong param_6,char param_7)

{
  byte *pbVar1;
  undefined8 uVar2;
  uint uVar3;
  byte bVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  void *pvVar12;
  undefined1 *puVar13;
  long lVar14;
  char *pcVar15;
  undefined1 uVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  ulong uVar20;
  size_t sVar21;
  undefined1 *puVar22;
  long lVar23;
  long lVar24;
  byte local_20 [32];
  
  _mcount();
  lVar23 = *(long *)(param_1 + 0x160);
  lVar10 = *(long *)(lVar23 + 0x50);
  uVar3 = *(uint *)(lVar23 + 0xe90);
  lVar24 = *(long *)(*(long *)(lVar23 + 0x20) + (param_5 & 0xffffffff) * 8 + 0xf8);
  iVar9 = *(int *)(lVar24 + 0x18);
  if (iVar9 < 1) {
    iVar18 = 0;
    sVar21 = 0;
    uVar16 = 0;
  }
  else {
    uVar11 = 0;
    iVar19 = 0;
    do {
      while( true ) {
        iVar8 = (int)uVar11;
        iVar18 = iVar19;
        if (((param_6 & 0xffffffff) >> (uVar11 & 0x3f) & 1) != 0) break;
LAB_00124ae8:
        uVar11 = (ulong)(iVar8 + 1U);
        iVar19 = iVar18;
        if (iVar9 <= (int)(iVar8 + 1U)) goto LAB_00124b38;
      }
      bVar4 = (byte)(*(ushort *)(*(long *)(lVar24 + 8) + (long)iVar8 * 0xc + 4) / 5);
      if (iVar19 < 4) {
        iVar18 = iVar19 + 1;
        local_20[iVar19] = bVar4 | 0x80;
        iVar9 = *(int *)(lVar24 + 0x18);
        goto LAB_00124ae8;
      }
      local_20[iVar19] = bVar4;
      uVar11 = (ulong)(iVar8 + 1U);
      iVar18 = iVar19 + 1;
      iVar9 = *(int *)(lVar24 + 0x18);
      iVar19 = iVar18;
    } while ((int)(iVar8 + 1U) < iVar9);
LAB_00124b38:
    iVar9 = iVar18;
    if (8 < iVar18) {
      iVar9 = 8;
    }
    iVar18 = iVar18 - iVar9;
    sVar21 = (size_t)iVar9;
    uVar16 = (undefined1)iVar9;
  }
  uVar11 = 0;
  *param_2 = 1;
  param_2[1] = uVar16;
  pvVar12 = memcpy(param_2 + 2,local_20,sVar21);
  puVar13 = (undefined1 *)((long)pvVar12 + sVar21);
  bVar6 = param_3 != (byte *)0x0;
  bVar7 = param_4 != 0;
  puVar22 = puVar13;
  if (bVar6 && bVar7) {
    if (*param_3 < 2 || *param_3 == 10) {
      do {
        uVar11 = uVar11 + (ulong)param_3[uVar11 + 1] + 2;
        if (param_4 <= uVar11) break;
      } while (param_3[uVar11] < 2 || param_3[uVar11] == 10);
    }
    puVar22 = puVar13 + uVar11;
    memcpy(puVar13,param_3,uVar11);
  }
  if (0 < iVar18) {
    puVar13 = puVar22 + 2;
    *puVar22 = 0x32;
    puVar22[1] = (char)iVar18;
    puVar22 = puVar13 + iVar18;
    memcpy(puVar13,local_20 + sVar21,(long)iVar18);
  }
  puVar13 = puVar22;
  if ((param_7 != '\0') && (*(int *)(lVar24 + 0x10) == 0)) {
    puVar22[2] = param_7;
    puVar13 = puVar22 + 3;
    *puVar22 = 3;
    puVar22[1] = 1;
  }
  uVar20 = uVar11;
  puVar22 = puVar13;
  if (bVar6 && bVar7) {
    if (uVar11 < param_4) {
      do {
        lVar14 = 0;
        if (param_3[uVar20] != 0) {
          do {
            if (lVar14 + 1 == 6) goto LAB_00124c5c;
            pbVar1 = &DAT_0017fac9 + lVar14;
            lVar14 = lVar14 + 1;
          } while (param_3[uVar20] != *pbVar1);
        }
        uVar20 = uVar20 + (ulong)param_3[uVar20 + 1] + 2;
      } while (uVar20 < param_4);
LAB_00124c5c:
      sVar21 = uVar20 - uVar11;
    }
    else {
      sVar21 = 0;
    }
    puVar22 = puVar13 + sVar21;
    memcpy(puVar13,param_3 + uVar11,sVar21);
  }
  puVar13 = puVar22;
  if (*(char *)(lVar24 + 0x1e) != '\0') {
    uVar17 = *(ushort *)(lVar24 + 0x1c);
    if (*(char *)(param_1 + 0xda6) != '\0') {
      uVar17 = uVar17 & 0xefbd;
    }
    *puVar22 = 0x2d;
    puVar22[1] = 0x1a;
    *(undefined8 *)(puVar22 + 2) = 0;
    *(undefined8 *)(puVar22 + 10) = 0;
    puVar13 = puVar22 + 0x1c;
    *(undefined2 *)(puVar22 + 0x1a) = 0;
    *(ushort *)(puVar22 + 2) = uVar17;
    *(undefined8 *)(puVar22 + 0x12) = 0;
    puVar22[4] = *(byte *)(lVar24 + 0x1f) | *(char *)(lVar24 + 0x20) << 2;
    uVar2 = *(undefined8 *)(lVar24 + 0x29);
    *(undefined8 *)(puVar22 + 5) = *(undefined8 *)(lVar24 + 0x21);
    *(undefined8 *)(puVar22 + 0xd) = uVar2;
  }
  if ((lVar10 != 0) && (*(int *)(lVar10 + 0x143c) != 0x19)) {
    printk(&DAT_002b88b0,atbm_log);
    if (*(int *)(lVar24 + 0x10) == 0) {
      pcVar15 = *(char **)(lVar23 + 0x38);
    }
    else {
      if (*(int *)(lVar24 + 0x10) != 1) goto LAB_00124ce4;
      pcVar15 = *(char **)(lVar23 + 0x40);
    }
    if ((pcVar15 != (char *)0x0) && (*pcVar15 != '\0')) {
      lVar10 = atbm_ieee80211_get_vht_cap(lVar23,lVar24,param_1);
      if (lVar10 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0x124e8c);
        (*pcVar5)();
      }
      *puVar13 = 0xbf;
      puVar13[1] = 0xc;
      *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(lVar10 + 4);
      *(undefined8 *)(puVar13 + 6) = *(undefined8 *)(lVar10 + 8);
      puVar13 = puVar13 + 0xe;
    }
  }
LAB_00124ce4:
  lVar10 = *(long *)(lVar23 + 0x13b0);
  if (lVar10 != 0) {
    iVar9 = *(int *)(lVar10 + 0xc70);
    if (*(char *)(lVar10 + 0xda6) == '\0') {
LAB_00124cf8:
      uVar16 = (undefined1)iVar9;
    }
    else if (iVar9 == 2) {
      uVar16 = 8;
    }
    else {
      uVar16 = 9;
      if (iVar9 != 3) goto LAB_00124cf8;
    }
    lVar10 = atbm_ieee80211_get_he_iftype_cap(lVar23,lVar24,uVar16,param_1);
    if ((lVar10 != 0) &&
       (puVar13 = (undefined1 *)ieee80211_ie_build_he_cap(puVar13,lVar10,param_2 + uVar3),
       puVar13 == (undefined1 *)0x0)) {
      puVar13 = (undefined1 *)0x0;
      goto LAB_00124d4c;
    }
  }
  if (bVar6 && bVar7) {
    memcpy(puVar13,param_3 + uVar20,param_4 - uVar20);
    puVar13 = puVar13 + (param_4 - uVar20);
  }
LAB_00124d4c:
  return (long)puVar13 - (long)param_2;
}

