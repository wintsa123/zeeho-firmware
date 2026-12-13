// 功能：功能未能确认；可见对 z_inflateInit2_、z_inflateReset2 的调用。
// rea decompile_all
// name: FUN_0017b8c8
// address: 0x17b8c8
// body: available
// range: 0x17b8c8-0x17b9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017b8c8(long param_1,undefined4 param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  
  iVar2 = *(int *)(param_1 + 0x1a8);
  if (iVar2 != 0) {
    local_40 = (undefined1)((uint)iVar2 >> 0x18);
    local_3f = (undefined1)((uint)iVar2 >> 0x10);
    local_3e = (undefined1)((uint)iVar2 >> 8);
    local_3d = (undefined1)iVar2;
    FUN_0017158c(&local_40,0x40,4," using zstream");
    FUN_001718cc(param_1,&local_40);
    *(undefined4 *)(param_1 + 0x1a8) = 0;
  }
  if ((*(uint *)(param_1 + 0x3f8) >> 2 & 3) == 3) {
    *(undefined1 *)(param_1 + 0x2e0) = 0;
    uVar3 = 0xf;
  }
  else {
    uVar3 = 0;
    *(undefined1 *)(param_1 + 0x2e0) = 1;
  }
  lVar1 = param_1 + 0x1b0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  if ((*(uint *)(param_1 + 0x1a0) >> 1 & 1) == 0) {
    iVar2 = z_inflateInit2_(lVar1,uVar3,"1.2.11 (Qt)",0x70);
    if (iVar2 == 0) {
      *(uint *)(param_1 + 0x1a0) = *(uint *)(param_1 + 0x1a0) | 2;
    }
  }
  else {
    iVar2 = z_inflateReset2(lVar1);
  }
  if ((*(uint *)(param_1 + 0x3f8) >> 8 & 3) == 3) {
    iVar2 = z_inflateValidate(lVar1,0);
  }
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x1a8) = param_2;
  }
  else {
    FUN_0016ec74(param_1,iVar2);
  }
  return iVar2;
}

