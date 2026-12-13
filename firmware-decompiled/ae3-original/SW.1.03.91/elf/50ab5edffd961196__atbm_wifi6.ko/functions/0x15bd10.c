// 功能：功能未能确认；可见对 _mcount、ieee80211_proberesp_get 的调用。
// rea decompile_all
// name: FUN_0015bd10
// address: 0x15bd10
// body: available
// range: 0x15bd10-0x15be8b inclusive
// range: 0x15be90-0x15befb inclusive
// range: 0x15bf00-0x15bfab inclusive
// range: 0x15bfd0-0x15bfd3 inclusive
// range: 0x15bfd8-0x15c0c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0015bd10(long param_1)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  undefined1 *puVar8;
  char *pcVar9;
  void *__dest;
  void *__src;
  char *pcVar10;
  int iVar11;
  size_t __n;
  int iVar12;
  long lVar13;
  undefined1 uVar14;
  long lVar15;
  ulong uVar16;
  
  uVar14 = 6;
  _mcount();
  lVar13 = *(long *)(param_1 + 0x730);
  if ((*(char *)(*(long *)(param_1 + 0x728) + 0x136) == '\0') &&
     (uVar14 = 6, **(int **)(lVar13 + 0x608) != 1)) {
    uVar14 = 0;
  }
  lVar7 = ieee80211_proberesp_get(*(undefined8 *)(param_1 + 0x738));
  if (lVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x15bfac);
    (*pcVar4)();
  }
  iVar6 = *(int *)(lVar7 + 0x78);
  lVar15 = *(long *)(lVar7 + 200);
  if (*(char *)(param_1 + 300) == '\0') goto LAB_0015bdf4;
  iVar12 = iVar6 + -0x24;
  pcVar9 = (char *)(lVar15 + 0x24);
  if (iVar12 < 3) {
LAB_0015bdc0:
    if (iVar12 == 2) goto LAB_0015be90;
    pcVar9 = (char *)0x0;
    __n = (size_t)bRam0000000000000001;
  }
  else {
    cVar2 = *(char *)(lVar15 + 0x24);
    while (cVar2 != '\0') {
      iVar12 = iVar12 - ((byte)pcVar9[1] + 2);
      pcVar9 = pcVar9 + (ulong)(byte)pcVar9[1] + 2;
      if (iVar12 < 3) goto LAB_0015bdc0;
      cVar2 = *pcVar9;
    }
LAB_0015be90:
    __n = (size_t)(byte)pcVar9[1];
    if (iVar12 < (int)((byte)pcVar9[1] + 2)) {
      pcVar9 = (char *)0x0;
      __n = (size_t)bRam0000000000000001;
    }
  }
  if (((int)__n == 0) || (*(int *)(param_1 + 0x108) != (int)__n)) {
    printk(&DAT_002c1068,atbm_log);
    consume_skb(lVar7);
    return 0xffffffff;
  }
  memcpy(pcVar9 + 2,(void *)(param_1 + 0x10c),__n);
LAB_0015bdf4:
  if (*(int *)(lVar13 + 0x143c) == 0x19) {
    atbm_mem_alloc(0x18,0x24000c0);
    atbm_mem_alloc(9,0x24000c0);
    iVar12 = *(int *)(lVar7 + 0x78) + -0x24;
    pcVar9 = (char *)(*(long *)(lVar7 + 200) + 0x24);
    if ((2 < iVar12) && (*(char *)(*(long *)(lVar7 + 200) + 0x24) != '\0')) {
      pcVar10 = pcVar9;
      iVar11 = iVar12;
      do {
        iVar11 = iVar11 - ((byte)pcVar10[1] + 2);
        pcVar10 = pcVar10 + (ulong)(byte)pcVar10[1] + 2;
        if (iVar11 < 3) break;
      } while (*pcVar10 != '\0');
    }
    pcVar10 = (char *)(lVar15 + 0x24);
    __dest = (void *)FUN_0015bc68(pcVar9,iVar12);
    uVar16 = (ulong)(iVar6 - 0x24U);
    __src = (void *)FUN_0015bc68(pcVar9,iVar12);
    if ((__dest != (void *)0x0) && (*(char *)((long)__dest + 1) == '\x16')) {
      memmove(__dest,__src,(size_t)(pcVar10 + ((uVar16 - 0x18) - (long)__dest)));
      iVar12 = *(int *)(lVar7 + 0x78);
      lVar1 = *(long *)(lVar7 + 200) + 0x24;
      iVar11 = iVar12 + -0x24;
      FUN_0015bc68(lVar1,iVar11);
      if (2 < (int)(iVar6 - 0x24U)) {
        cVar2 = *(char *)(lVar15 + 0x24);
        pcVar9 = pcVar10;
        while (cVar2 != '\0') {
          uVar3 = (int)uVar16 - ((byte)pcVar9[1] + 2);
          uVar16 = (ulong)uVar3;
          pcVar9 = pcVar9 + (ulong)(byte)pcVar9[1] + 2;
          if ((int)uVar3 < 3) break;
          cVar2 = *pcVar9;
        }
      }
      uVar16 = (ulong)(iVar6 - 0x3c);
      __src = (void *)FUN_0015bc68(lVar1,iVar11);
      *(int *)(lVar7 + 0x78) = iVar12 + -0x18;
    }
    if ((__src != (void *)0x0) && (*(char *)((long)__src + 1) == '\a')) {
      if (*(char *)((long)__src + 9) == -0x23) {
        memmove(__src,(void *)((long)__src + 9),(size_t)(pcVar10 + ((uVar16 - 9) - (long)__src)));
      }
      *(int *)(lVar7 + 0x78) = *(int *)(lVar7 + 0x78) + -9;
    }
  }
  uVar5 = *(undefined4 *)(param_1 + 8);
  puVar8 = (undefined1 *)skb_push(lVar7,4);
  *puVar8 = 5;
  puVar8[1] = uVar14;
  *(short *)(puVar8 + 2) = (short)*(undefined4 *)(lVar7 + 0x78) + -4;
  uVar5 = wsm_write_mib(lVar13,0x1002,puVar8,*(undefined4 *)(lVar7 + 0x78),uVar5);
  skb_pull(lVar7,4);
  iVar6 = wsm_set_probe_responder(param_1,0);
  if (iVar6 != 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x15bfd4);
    (*pcVar4)();
  }
  consume_skb(lVar7);
  return uVar5;
}

