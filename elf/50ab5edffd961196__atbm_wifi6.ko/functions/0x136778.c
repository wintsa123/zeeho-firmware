// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_00136778
// address: 0x136778
// body: available
// range: 0x136778-0x136a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00136778(long param_1,undefined8 param_2,ulong *param_3)

{
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  byte bVar4;
  ushort uVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  long lVar11;
  ulong __n;
  uint uVar12;
  ulong uVar13;
  byte *pbVar14;
  long lVar15;
  ulong uVar16;
  char *pcVar17;
  undefined8 uVar18;
  long *plVar19;
  long lVar20;
  undefined4 local_100;
  byte abStack_fc [252];
  
  _mcount();
  lVar15 = *(long *)(param_1 + 0x9e0);
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    return 0xffffff9c;
  }
  pcVar10 = (char *)atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar10 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar13 = *param_3;
  uVar16 = (ulong)(ushort)param_3[1];
  lVar20 = sp_el0;
  bVar6 = CARRY8(uVar13,uVar16);
  uVar2 = uVar13 + uVar16;
  uVar3 = 0;
  if (!bVar6 || uVar2 == 0) {
    uVar3 = *(ulong *)(lVar20 + 8);
  }
  if (bVar6) {
    uVar2 = 0xffffffffffffffff;
  }
  __n = uVar16;
  if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar6) || uVar2 == uVar3 + !bVar6) {
    __n = __arch_copy_from_user(pcVar10,uVar13,uVar16);
  }
  if (__n != 0) {
    uVar18 = 0xffffffea;
    memset(pcVar10 + (uVar16 - __n),0,__n);
    if ((int)__n != 0) goto LAB_001368e8;
  }
  iVar8 = 0;
  pcVar17 = (char *)0x0;
  pcVar10[(ushort)param_3[1]] = '\0';
  uVar5 = (ushort)param_3[1];
  if (uVar5 != 0) {
    if (*pcVar10 == ',') {
      lVar20 = 1;
      iVar8 = 0;
    }
    else {
      lVar11 = 1;
      do {
        iVar8 = (int)lVar11;
        lVar20 = lVar11 + 1;
        if ((int)(uint)uVar5 <= iVar8) {
          pcVar17 = (char *)0x0;
          goto LAB_0013686c;
        }
        pcVar17 = pcVar10 + lVar11;
        lVar11 = lVar20;
      } while (*pcVar17 != ',');
    }
    pcVar17 = pcVar10 + lVar20;
  }
LAB_0013686c:
  uVar9 = ((uint)uVar5 - iVar8) - 2;
  if ((((uint)uVar5 - iVar8) - 3 < 0x1f6) && ((uVar9 & 1) == 0)) {
    printk(&DAT_002baf38,atbm_log,pcVar17,uVar9);
    if (pcVar17 != (char *)0x0) {
      iVar8 = 0;
      do {
        bVar4 = pcVar17[iVar8];
        uVar9 = bVar4 - 0x30;
        if (9 < uVar9) {
          uVar12 = (uint)bVar4;
          uVar9 = uVar12 - 0x37;
          if ((5 < bVar4 - 0x41) && (uVar9 = uVar12 - 0x57, 5 < uVar12 - 0x61)) goto LAB_001368d8;
        }
        if ((int)uVar9 < 0) goto LAB_001368d8;
        pcVar17[iVar8] = (char)uVar9;
        iVar8 = iVar8 + 1;
      } while( true );
    }
    iVar8 = (int)uVar9 >> 1;
    local_100 = 0x4d425441;
    if (iVar8 != 0) {
      pcVar17 = (char *)0x0;
      pbVar14 = abStack_fc;
      do {
        pcVar1 = pcVar17 + 2;
        *pbVar14 = pcVar17[1] | *pcVar17 << 4;
        pcVar17 = pcVar1;
        pbVar14 = pbVar14 + 1;
      } while (pcVar1 != (char *)(((ulong)(iVar8 - 1) + 1) * 2));
    }
    for (plVar19 = *(long **)(lVar15 + 0xdf8); (long *)(lVar15 + 0xdf8) != plVar19;
        plVar19 = (long *)*plVar19) {
      if (((plVar19[0x2e] & 1U) != 0) &&
         (cVar7 = ieee80211_ap_update_vendor_probe_request(plVar19,&local_100,(long)(iVar8 + 4)),
         cVar7 == '\0')) {
        uVar18 = 0xffffffa1;
        printk(&DAT_002baf80,atbm_log);
        goto LAB_001368e8;
      }
    }
    uVar18 = 0;
  }
  else {
    uVar18 = 0xffffffea;
    printk(&DAT_002baf10,atbm_log,uVar9);
  }
LAB_001368e8:
  atbm_mem_free(pcVar10);
  return uVar18;
LAB_001368d8:
  uVar18 = 0xffffffea;
  printk(&DAT_002baf58,atbm_log);
  goto LAB_001368e8;
}

