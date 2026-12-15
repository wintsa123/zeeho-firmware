// 功能：功能未能确认；可见对 _mcount、ieee80211_bss_info_change_notify 的调用。
// rea decompile_all
// name: FUN_00119d78
// address: 0x119d78
// body: available
// range: 0x119d78-0x119f0b inclusive
// range: 0x119f10-0x11a093 inclusive
// range: 0x11a098-0x11a09f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00119d78(long param_1,long *param_2)

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  code *pcVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  uint uVar8;
  void *pvVar9;
  char *pcVar10;
  int iVar11;
  undefined8 *puVar12;
  int iVar13;
  void *__dest;
  
  _mcount();
  puVar12 = *(undefined8 **)(param_1 + 0x480);
  if (*param_2 == 0) {
    uVar8 = *(uint *)(param_2 + 2);
    lVar6 = 0;
    if ((uVar8 != 0) && (uVar8 != *(ushort *)(param_1 + 0xc96))) goto LAB_00119dc8;
LAB_00119ddc:
    bVar5 = puVar12 == (undefined8 *)0x0;
    if ((bVar5 && lVar6 == 0) || (bVar5 && *(int *)((long)param_2 + 0x14) == 0)) {
      return 0xffffffea;
    }
    if (lVar6 == 0) {
      iVar11 = *(int *)(puVar12 + 2);
      goto LAB_00119f2c;
    }
    iVar11 = (int)param_2[3];
    if (!bVar5 && param_2[1] == 0) goto LAB_00119f40;
LAB_00119e24:
    iVar13 = *(int *)((long)param_2 + 0x1c);
  }
  else {
    iVar11 = (int)param_2[3];
    if (iVar11 == 0) {
      return 0xffffffea;
    }
    uVar8 = *(uint *)(param_2 + 2);
    if ((uVar8 != 0) && (uVar8 != *(ushort *)(param_1 + 0xc96))) {
LAB_00119dc8:
      *(short *)(param_1 + 0xc96) = (short)uVar8;
      ieee80211_bss_info_change_notify(param_1,0x40);
      lVar6 = *param_2;
      goto LAB_00119ddc;
    }
    if (puVar12 == (undefined8 *)0x0 && *(int *)((long)param_2 + 0x14) == 0) {
      return 0xffffffea;
    }
LAB_00119f2c:
    if (puVar12 == (undefined8 *)0x0 || param_2[1] != 0) goto LAB_00119e24;
LAB_00119f40:
    iVar13 = *(int *)((long)puVar12 + 0x14);
  }
  plVar7 = (long *)atbm_mem_zalloc((long)(iVar11 + 0x38 + iVar13),0x24000c0);
  if (plVar7 == (long *)0x0) {
    return 0xfffffff4;
  }
  if (*(int *)((long)param_2 + 0x14) == 0) {
    uVar1 = *(undefined4 *)(puVar12 + 3);
    *(int *)(plVar7 + 2) = iVar11;
    *(int *)((long)plVar7 + 0x14) = iVar13;
    *(undefined4 *)(plVar7 + 3) = uVar1;
    __dest = (void *)((long)(plVar7 + 7) + (long)iVar11);
    *plVar7 = (long)(plVar7 + 7);
    plVar7[1] = (long)__dest;
    pvVar9 = (void *)*param_2;
    if (pvVar9 == (void *)0x0) goto LAB_00119f6c;
LAB_00119e70:
    memcpy(plVar7 + 7,pvVar9,(long)iVar11);
    pvVar9 = (void *)param_2[1];
    if (pvVar9 != (void *)0x0) goto LAB_00119e7c;
LAB_00119f7c:
    if (puVar12 != (undefined8 *)0x0) {
      pvVar9 = (void *)puVar12[1];
      goto LAB_00119e7c;
    }
  }
  else {
    *(int *)(plVar7 + 3) = *(int *)((long)param_2 + 0x14);
    *(int *)(plVar7 + 2) = iVar11;
    *(int *)((long)plVar7 + 0x14) = iVar13;
    __dest = (void *)((long)(plVar7 + 7) + (long)iVar11);
    *plVar7 = (long)(plVar7 + 7);
    plVar7[1] = (long)__dest;
    pvVar9 = (void *)*param_2;
    if (pvVar9 != (void *)0x0) goto LAB_00119e70;
LAB_00119f6c:
    memcpy(plVar7 + 7,(void *)*puVar12,(long)iVar11);
    pvVar9 = (void *)param_2[1];
    if (pvVar9 == (void *)0x0) goto LAB_00119f7c;
LAB_00119e7c:
    memcpy(__dest,pvVar9,(long)iVar13);
  }
  *(char *)(param_1 + 0xc94) = (char)plVar7[3];
  *(long **)(param_1 + 0x480) = plVar7;
  if (puVar12 != (undefined8 *)0x0) {
    call_rcu(puVar12 + 5,FUN_001177b0);
  }
  if ((param_2[5] != 0) && (param_2[4] != 0)) {
    *(long *)(param_1 + 0xd28) = param_2[5];
    if (param_2[5] != 0) {
      memcpy((void *)(param_1 + 0xd04),(void *)param_2[4],param_2[5]);
    }
    *(bool *)(param_1 + 0xd30) = (int)param_2[6] != 0;
    goto LAB_00119ed8;
  }
  lVar6 = ieee80211_beacon_get_tim(*(undefined8 *)(param_1 + 0x160),param_1 + 0xc70,0,0);
  if (lVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x11a094);
    (*pcVar4)();
  }
  iVar11 = *(int *)(lVar6 + 0x78) + -0x24;
  pcVar10 = (char *)(*(long *)(lVar6 + 200) + 0x24);
  if (iVar11 < 3) {
LAB_0011a000:
    if (iVar11 == 2) goto LAB_0011a018;
LAB_0011a008:
    *(undefined8 *)(param_1 + 0xd28) = 0;
  }
  else {
    cVar2 = *(char *)(*(long *)(lVar6 + 200) + 0x24);
    while (cVar2 != '\0') {
      iVar11 = iVar11 - ((byte)pcVar10[1] + 2);
      pcVar10 = pcVar10 + (ulong)(byte)pcVar10[1] + 2;
      if (iVar11 < 3) goto LAB_0011a000;
      cVar2 = *pcVar10;
    }
LAB_0011a018:
    bVar3 = pcVar10[1];
    if (iVar11 < (int)(bVar3 + 2) || pcVar10 == (char *)0x0) goto LAB_0011a008;
    *(ulong *)(param_1 + 0xd28) = (ulong)bVar3;
    memcpy((void *)(param_1 + 0xd04),pcVar10 + 2,(ulong)bVar3);
    if (*(ulong *)(param_1 + 0xd28) < 0x20) {
      *(undefined1 *)(param_1 + *(ulong *)(param_1 + 0xd28) + 0xd04) = 0;
      consume_skb(lVar6);
      goto LAB_00119ed8;
    }
  }
  consume_skb(lVar6);
LAB_00119ed8:
  ieee80211_bss_info_change_notify(param_1,0x8300);
  ieee80211_bss_info_change_notify(param_1,0x1000);
  return 0;
}

