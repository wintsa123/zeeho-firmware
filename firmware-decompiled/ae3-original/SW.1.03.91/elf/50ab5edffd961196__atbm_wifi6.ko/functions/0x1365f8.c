// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_001365f8
// address: 0x1365f8
// body: available
// range: 0x1365f8-0x13671b inclusive
// range: 0x136720-0x136773 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001365f8(long param_1,undefined8 param_2,ulong *param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  char *pcVar6;
  ulong __n;
  uint uVar7;
  long lVar8;
  char *pcVar9;
  undefined8 uVar10;
  ulong uVar11;
  
  _mcount();
  uVar10 = *(undefined8 *)(param_1 + 0x9e0);
  if (((*(int *)(param_1 + 0x14f0) != 2) || (*(long *)(param_1 + 0xde0) == 0)) ||
     (pcVar6 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0),
     pcVar6 == (char *)0x0)) {
    return 0xffffffea;
  }
  uVar11 = (ulong)(ushort)param_3[1];
  lVar8 = sp_el0;
  bVar5 = CARRY8(*param_3,uVar11);
  uVar2 = *param_3 + uVar11;
  uVar3 = 0;
  if (!bVar5 || uVar2 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar2 = 0xffffffffffffffff;
  }
  __n = uVar11;
  if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar5) || uVar2 == uVar3 + !bVar5) {
    __n = __arch_copy_from_user();
  }
  if (__n != 0) {
    memset(pcVar6 + (uVar11 - __n),0,__n);
    atbm_mem_free(pcVar6);
    return 0xffffffea;
  }
  pcVar6[(ushort)param_3[1]] = '\0';
  if ((ushort)param_3[1] == 0) {
LAB_001366cc:
    lVar8 = 0;
  }
  else {
    uVar1 = 0;
    pcVar9 = pcVar6;
    if (*pcVar6 != ',') {
      do {
        uVar7 = uVar1;
        pcVar9 = pcVar9 + 1;
        uVar1 = uVar7 + 1;
        if (uVar1 == (ushort)param_3[1]) goto LAB_001366cc;
      } while (*pcVar9 != ',');
      cVar4 = pcVar6[(int)(uVar7 + 2)];
      goto joined_r0x00136730;
    }
    lVar8 = 1;
  }
  cVar4 = pcVar6[lVar8];
joined_r0x00136730:
  if (cVar4 == '0') {
    *(undefined1 *)(param_1 + 0xe0a) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0xe0a) = 1;
  }
  ieee80211_recalc_ps(uVar10,0xffffffff);
  atbm_mem_free(pcVar6);
  return 0;
}

