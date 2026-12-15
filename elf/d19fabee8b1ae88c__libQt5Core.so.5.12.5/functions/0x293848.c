// 功能：功能未能确认；可见对 ioctl、sendfile 的调用。
// rea decompile_all
// name: FUN_00293848
// address: 0x293848
// body: available
// range: 0x293848-0x293947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00293848(uint param_1,int param_2,uint *param_3)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_80 [16];
  uint local_70;
  
  if (((*param_3 ^ 0xffffffff) & 0x72a67077) == 0) {
    if ((param_3[1] >> 0x11 & 1) != 0) {
      local_70 = 0x8000;
      goto LAB_00293880;
    }
    if ((param_3[1] >> 0x12 & 1) != 0) {
      return 0;
    }
  }
  iVar1 = FUN_0035c1e0(param_1,auStack_80);
  if (iVar1 == -1) {
    return 0;
  }
  if ((local_70 & 0xf000) != 0x8000) {
    return 0;
  }
LAB_00293880:
  iVar1 = ioctl(param_2,0x40049409,(ulong)param_1);
  if (iVar1 == 0) {
    return 1;
  }
  lVar2 = sendfile(param_2,param_1,(off_t *)0x0,0x7ffff000);
  if (lVar2 != -1) {
    do {
      if (lVar2 == 0) {
        return 1;
      }
      lVar2 = sendfile(param_2,param_1,(off_t *)0x0,0x7ffff000);
    } while (lVar2 != -1);
    ftruncate(param_2,0);
    lseek(param_1,0,0);
    lseek(param_2,0,0);
  }
  return 0;
}

