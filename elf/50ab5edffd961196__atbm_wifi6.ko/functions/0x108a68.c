// 功能：功能未能确认；可见对 _mcount、ieee80211_csa_busy 的调用。
// rea decompile_all
// name: __ieee80211_start_scan
// address: 0x108a68
// body: available
// range: 0x108a68-0x108b2b inclusive
// range: 0x108b30-0x108cf7 inclusive
// range: 0x108cfc-0x108cff inclusive
// range: 0x108d08-0x108d2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __ieee80211_start_scan(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  void *__dest;
  ulong uVar7;
  long lVar8;
  
  _mcount();
  lVar8 = *(long *)(param_1 + 0x160);
  if ((*(long *)(lVar8 + 0xef0) != 0) || (iVar4 = FUN_00105570(lVar8,param_2), iVar4 < 0)) {
    return -0x10;
  }
  if (lVar8 + 0x1458 != *(long *)(lVar8 + 0x1458)) {
    if (*(long *)(lVar8 + 0xf00) != 0) {
      return -0x10;
    }
    if (*(long *)(lVar8 + 0x13b8) == 0) {
      *(undefined8 **)(lVar8 + 0xf00) = param_2;
      *(long *)(lVar8 + 0x13b8) = param_1;
      return 0;
    }
    return -0x10;
  }
  iVar4 = ieee80211_csa_busy(lVar8);
  if (iVar4 != 0) {
    *(undefined8 **)(lVar8 + 0xef0) = param_2;
    *(long *)(lVar8 + 0x13b0) = param_1;
    *(undefined8 *)(lVar8 + 0xf20) = _jiffies;
    return 0;
  }
  iVar4 = ieee80211_work_busy(lVar8);
  if (iVar4 != 0) {
    *(undefined8 **)(lVar8 + 0xef0) = param_2;
    *(long *)(lVar8 + 0x13b0) = param_1;
    *(undefined8 *)(lVar8 + 0xf20) = _jiffies;
    return 0;
  }
  *(undefined8 *)(lVar8 + 0xf10) = 0;
  *(undefined8 *)(lVar8 + 0xf18) = 0;
  lVar5 = *(long *)(lVar8 + 0x100);
  if (*(long *)(lVar5 + 0x90) != 0) {
    puVar6 = (undefined8 *)
             atbm_mem_alloc((long)*(int *)(lVar8 + 0xf44) +
                            ((ulong)*(uint *)((long)param_2 + 0xc) + 0x11) * 8 + param_2[4] + 0x22,
                            0x24000c0);
    *(undefined8 **)(lVar8 + 0xef8) = puVar6;
    if (puVar6 == (undefined8 *)0x0) {
      return -0xc;
    }
    *(int *)(lVar8 + 0xe90) = *(int *)(lVar8 + 0xf44) + (int)param_2[4];
    *puVar6 = *param_2;
    *(undefined4 *)(*(long *)(lVar8 + 0xef8) + 8) = *(undefined4 *)(param_2 + 1);
    *(ulong *)(*(long *)(lVar8 + 0xef8) + 0x18) =
         *(long *)(lVar8 + 0xef8) + ((ulong)*(uint *)((long)param_2 + 0xc) + 0x11) * 8;
    *(undefined4 *)(lVar8 + 0xf38) = 0;
    lVar5 = *(long *)(lVar8 + 0x100);
  }
  *(undefined8 **)(lVar8 + 0xef0) = param_2;
  *(undefined4 *)(lVar8 + 0xf3c) = 0;
  *(undefined4 *)(lVar8 + 0xf48) = 0;
  *(long *)(lVar8 + 0x13b0) = param_1;
  uVar1 = *(undefined4 *)((long)param_2 + 0xc);
  *(undefined8 *)(lVar8 + 0xe80) = 0;
  *(undefined4 *)(lVar8 + 0xf40) = uVar1;
  if (*(long *)(lVar5 + 0x90) == 0) {
    uVar7 = *(ulong *)(lVar8 + 0xe88) | 1;
  }
  else {
    uVar7 = *(ulong *)(lVar8 + 0xe88) | 2;
  }
  *(ulong *)(lVar8 + 0xe88) = uVar7 | 0x80;
  ieee80211_recalc_idle(lVar8);
  *(undefined4 *)(lVar8 + 0xf68) = 0;
  cVar3 = ieee80211_scan_policy_prepare(param_1);
  if (cVar3 == '\0') {
    iVar4 = -1;
    printk(&DAT_002b65c8,atbm_log,param_1 + 0x180);
    goto LAB_00108cbc;
  }
  cVar3 = FUN_00105c70(lVar8);
  if (cVar3 == '\0') {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x108cf8);
    (*pcVar2)();
  }
  lVar5 = *(long *)(lVar8 + 0xef8);
  uVar7 = *(ulong *)(lVar5 + 0x20);
  if (*(uint *)(param_1 + 0x768) < uVar7) {
    if (*(long *)(param_1 + 0x760) != 0) {
      atbm_mem_free(*(long *)(param_1 + 0x760));
      *(undefined8 *)(param_1 + 0x760) = 0;
      uVar7 = *(ulong *)(*(long *)(lVar8 + 0xef8) + 0x20);
    }
    __dest = (void *)atbm_mem_alloc(uVar7,0x24000c0);
    *(void **)(param_1 + 0x760) = __dest;
    if (__dest == (void *)0x0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x108d00);
      (*pcVar2)();
    }
    lVar5 = *(long *)(lVar8 + 0xef8);
LAB_00108c80:
    if (*(void **)(lVar5 + 0x18) != (void *)0x0) {
      memcpy(__dest,*(void **)(lVar5 + 0x18),*(size_t *)(lVar5 + 0x20));
      *(int *)(param_1 + 0x768) = (int)*(undefined8 *)(*(long *)(lVar8 + 0xef8) + 0x20);
      lVar5 = *(long *)(lVar8 + 0xef8);
    }
  }
  else {
    __dest = *(void **)(param_1 + 0x760);
    if (__dest != (void *)0x0) goto LAB_00108c80;
  }
  *(long *)(lVar8 + 0xf58) = lVar5;
  iVar4 = FUN_00108400(lVar8,param_1,lVar8 + 0xf58);
  if (iVar4 == 0) {
    return 0;
  }
LAB_00108cbc:
  atbm_mem_free(*(undefined8 *)(lVar8 + 0xef8));
  *(undefined8 *)(lVar8 + 0xe88) = 0;
  *(undefined8 *)(lVar8 + 0xef8) = 0;
  ieee80211_recalc_idle(lVar8);
  *(undefined8 *)(lVar8 + 0xef0) = 0;
  *(undefined8 *)(lVar8 + 0x13b0) = 0;
  return iVar4;
}

