// 功能：功能未能确认；可见对 ioctl 的调用。
// rea decompile_all
// name: FUN_00124730
// address: 0x124730
// body: available
// range: 0x124730-0x1247ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00124730(int param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  uint local_a0 [8];
  ulong local_80 [2];
  uint local_70;
  long local_50;
  
  iVar1 = ioctl(param_1,0x80081272,param_2);
  if (-1 < iVar1) {
    return 0;
  }
  iVar1 = ioctl(param_1,0x1260,local_80);
  if (iVar1 < 0) {
    iVar1 = ioctl(param_1,0x80200204,local_a0);
    if (iVar1 < 0) {
      uVar3 = FUN_00136658(param_1,local_80);
      if (((int)uVar3 == 0) && ((local_70 & 0xf000) == 0x8000)) {
        *param_2 = local_50;
        return uVar3;
      }
      if ((local_70 & 0xf000) != 0x6000) {
        return 0xffffffff;
      }
      lVar2 = FUN_0012467c(param_1);
      goto LAB_0012477c;
    }
    local_80[0] = (ulong)local_a0[0];
  }
  lVar2 = local_80[0] << 9;
LAB_0012477c:
  *param_2 = lVar2;
  return 0;
}

