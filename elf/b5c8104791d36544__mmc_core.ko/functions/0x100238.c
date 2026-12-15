// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00100238
// address: 0x100238
// body: available
// range: 0x100238-0x10032b inclusive
// range: 0x100330-0x100353 inclusive
// range: 0x100358-0x10038b inclusive
// range: 0x100390-0x1003a3 inclusive
// range: 0x1003a8-0x1003b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00100238(long *param_1,int param_2,int param_3)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  
  _mcount();
  if (param_2 == 3) {
LAB_00100364:
    iVar3 = *(int *)((long)param_1 + 0x3cc);
    lVar6 = *param_1;
  }
  else {
    if (param_2 == 1) {
      if (5 < *(byte *)(param_1 + 0x72)) goto LAB_00100364;
      if ((*(byte *)((long)param_1 + 0x391) & 1) != 0) {
        iVar3 = *(int *)((long)param_1 + 0x3cc);
        lVar6 = *param_1;
        goto LAB_001002f4;
      }
    }
    else if ((*(byte *)((long)param_1 + 0x391) & 1) != 0) {
      iVar3 = (int)param_1[0x78];
      lVar6 = *param_1;
      goto joined_r0x00100338;
    }
    uVar5 = *(uint *)((long)param_1 + 0x36c);
    iVar3 = 10 << (ulong)(*(uint *)((long)param_1 + 0x374) & 0x1f);
    if (uVar5 < 1000000) {
      uVar5 = (iVar3 * uVar5) / 1000;
    }
    else {
      uVar5 = (uVar5 / 1000) * iVar3;
    }
    lVar6 = *param_1;
    uVar1 = 0;
    uVar4 = *(uint *)(lVar6 + 0x340) / 1000;
    if (uVar4 != 0) {
      uVar1 = ((uint)*(ushort *)(param_1 + 0x6d) * iVar3 * 2000) / uVar4;
    }
    uVar2 = (ulong)(uVar1 + uVar5) / 1000;
    iVar3 = (int)uVar2;
    if (uVar2 == 0) {
      iVar3 = 1;
    }
  }
joined_r0x00100338:
  if (param_2 < 0) {
    if (param_2 == -0x80000000) {
      iVar3 = iVar3 * (int)param_1[0x79];
    }
    else {
      iVar3 = iVar3 * *(int *)((long)param_1 + 0x3c4);
    }
  }
LAB_001002f4:
  uVar5 = iVar3 * param_3;
  if ((*(uint *)(lVar6 + 0x314) & 0x10) != 0 && uVar5 < 1000) {
    uVar5 = 1000;
  }
  return uVar5;
}

