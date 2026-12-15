// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: ieee80211_internal_scan_triger
// address: 0x108ff8
// body: available
// range: 0x108ff8-0x1092d3 inclusive
// range: 0x1092d8-0x109313 inclusive
// range: 0x109318-0x10932f inclusive
// range: 0x109334-0x1093b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char ieee80211_internal_scan_triger(long param_1,undefined8 *param_2)

{
  long lVar1;
  uint *__s;
  code *pcVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint *puVar8;
  
  _mcount();
  puVar8 = *(uint **)(param_1 + 0x160);
  iVar5 = FUN_00105570(puVar8,param_2);
  if (iVar5 < 0) {
    printk(&DAT_002b6638,atbm_log,"ieee80211_internal_scan_triger",0x953);
    return '\0';
  }
  if ((puVar8[0x46f] & 1) == 0) {
    if (((*puVar8 >> 2 & 1) == 0) && (2 < *(uint *)((long)param_2 + 0xc))) {
      puVar8[0x46f] = puVar8[0x46f] | 8;
    }
  }
  else {
    printk(&DAT_002b6648,atbm_log,"ieee80211_internal_scan_triger",*puVar8);
    if ((*puVar8 >> 2 & 1) == 0) {
      printk(&DAT_002b6668,atbm_log);
    }
  }
  FUN_001059d8(puVar8);
  puVar8[0x3c4] = 0;
  puVar8[0x3c5] = 0;
  puVar8[0x3c6] = 0;
  puVar8[0x3c7] = 0;
  puVar7 = (undefined8 *)
           atbm_mem_alloc((long)(int)puVar8[0x3d1] +
                          ((ulong)*(uint *)((long)param_2 + 0xc) + 0x11) * 8 + param_2[4] + 0x22,
                          0x24000c0);
  *(undefined8 **)(puVar8 + 0x3be) = puVar7;
  if (puVar7 == (undefined8 *)0x0) {
    return '\0';
  }
  __s = puVar8 + 0x3d6;
  *puVar7 = *param_2;
  *(undefined4 *)(*(long *)(puVar8 + 0x3be) + 8) = *(undefined4 *)(param_2 + 1);
  *(ulong *)(*(long *)(puVar8 + 0x3be) + 0x18) =
       *(long *)(puVar8 + 0x3be) + ((ulong)*(uint *)((long)param_2 + 0xc) + 0x11) * 8;
  *(undefined8 **)(puVar8 + 0x3bc) = param_2;
  puVar8[0x3ce] = 0;
  puVar8[0x3cf] = 0;
  puVar8[0x3d2] = 0;
  *(long *)(puVar8 + 0x4ec) = param_1;
  uVar6 = *(uint *)((long)param_2 + 0xc);
  puVar8[0x3a0] = 0;
  puVar8[0x3a1] = 0;
  *(ulong *)(puVar8 + 0x3a2) = *(ulong *)(puVar8 + 0x3a2) | 0x42;
  puVar8[0x3d0] = uVar6;
  puVar8[0x4c4] = 0;
  ieee80211_recalc_idle(puVar8);
  memset(__s,0,0x218);
  uVar6 = puVar8[0x46f];
  puVar8[0x3da] = 2;
  if (((uVar6 & 1) != 0) && (puVar8[0x3da] = 3, *(int *)((long)param_2 + 0xc) != 0)) {
    uVar6 = 0;
    do {
      lVar1 = (long)(int)uVar6;
      uVar6 = uVar6 + 1;
      *(ushort *)(param_2[lVar1 + 0x11] + 6) = *(ushort *)(param_2[lVar1 + 0x11] + 6) | 0x4000;
    } while (uVar6 < *(uint *)((long)param_2 + 0xc));
    uVar6 = puVar8[0x46f];
  }
  if (*(long *)(puVar8 + 0x45c) == 0) {
    puVar8[0x3da] = puVar8[0x3da] | 4;
  }
  if ((uVar6 >> 6 & 1) != 0) {
    puVar8[0x3da] = puVar8[0x3da] | 0x2000;
  }
  if ((uVar6 >> 1 & 1) != 0) {
    puVar8[0x3da] = puVar8[0x3da] | 8;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    puVar8[0x3da] = puVar8[0x3da] | 0x10;
  }
  if ((uVar6 >> 3 & 1) != 0) {
    puVar8[0x3da] = puVar8[0x3da] | 0x20;
  }
  if ((uVar6 >> 4 & 1) == 0) {
    *(undefined8 *)(puVar8 + 0x3d6) = *(undefined8 *)(puVar8 + 0x3be);
    cVar3 = ieee80211_scan_policy_prepare(param_1);
  }
  else {
    puVar8[0x3da] = puVar8[0x3da] | 0x40;
    puVar8[0x3d8] = puVar8[0x470];
    *(undefined4 *)((long)puVar8 + 0xf62) = *(undefined4 *)((long)puVar8 + 0x11c2);
    *(undefined8 *)(puVar8 + 0x3d6) = *(undefined8 *)(puVar8 + 0x3be);
    cVar3 = ieee80211_scan_policy_prepare(param_1);
  }
  if (cVar3 != '\0') {
    if ((puVar8[0x3da] >> 0xe & 1) != 0) {
      *(undefined8 *)(param_1 + 0x900) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x908) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x910) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x918) = 0xffffffffffffffff;
      printk(&DAT_002b66a8,atbm_log);
    }
    cVar4 = FUN_00105c70(puVar8);
    if (cVar4 == '\0') {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x109330);
      (*pcVar2)();
    }
    iVar5 = FUN_00108400(puVar8,param_1,__s);
    if (iVar5 == 0) {
      if ((puVar8[0x3da] >> 2 & 1) == 0) {
        puVar8[0x4c4] = 1;
        return cVar3;
      }
      puVar8[0x4c4] = 3;
      return cVar3;
    }
  }
  atbm_mem_free(*(undefined8 *)(puVar8 + 0x3be));
  puVar8[0x3a2] = 0;
  puVar8[0x3a3] = 0;
  puVar8[0x3be] = 0;
  puVar8[0x3bf] = 0;
  ieee80211_recalc_idle(puVar8);
  uVar6 = 0;
  if (*(int *)((long)param_2 + 0xc) != 0) {
    do {
      lVar1 = (long)(int)uVar6;
      uVar6 = uVar6 + 1;
      *(ushort *)(param_2[lVar1 + 0x11] + 6) = *(ushort *)(param_2[lVar1 + 0x11] + 6) & 0xbfff;
    } while (uVar6 < *(uint *)((long)param_2 + 0xc));
  }
  puVar8[0x3bc] = 0;
  puVar8[0x3bd] = 0;
  puVar8[0x4ec] = 0;
  puVar8[0x4ed] = 0;
  memset(__s,0,0x218);
  return '\0';
}

