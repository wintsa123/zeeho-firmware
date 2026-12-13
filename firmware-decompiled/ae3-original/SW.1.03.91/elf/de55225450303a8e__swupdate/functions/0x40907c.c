// 功能：功能未能确认；可见对 strcpy、snprintf 的调用。
// rea decompile_all
// name: FUN_0040907c
// address: 0x40907c
// body: available
// range: 0x40907c-0x40922f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040907c(ulong param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  ulong uVar2;
  char acStack_900 [256];
  char acStack_800 [2048];
  
  iVar1 = FUN_00408980(param_1,acStack_900,0x6e,param_3,0,0);
  if (iVar1 < 0) {
    return 0xffffffea;
  }
  iVar1 = FUN_00408aa8(acStack_900,param_2,param_2 + 8,param_2 + 0x10);
  if (iVar1 < 0) {
    if (DAT_004374f8 < 1) {
      return 0xffffffea;
    }
    if (DAT_004374f8 < 4) {
      strcpy(acStack_800,"ERROR : CPIO Header corrupted, cannot be parsed");
    }
    else {
      snprintf(acStack_800,0x800,"ERROR %s : %s : %d : CPIO Header corrupted, cannot be parsed",
               "core/cpio_utils.c","extract_cpio_header",0x260);
    }
  }
  else {
    uVar2 = *(ulong *)(param_2 + 8);
    if (uVar2 < 0x100) {
      iVar1 = FUN_00408980(param_1 & 0xffffffff,acStack_900,uVar2,param_3,0,0);
      if (iVar1 < 0) {
        return 0xffffffea;
      }
      strncpy((char *)(param_2 + 0x18),acStack_900,0x100);
      iVar1 = FUN_00408980(param_1 & 0xffffffff,acStack_900,-(int)*param_3 & 3,param_3,0,0);
      if (iVar1 < 0) {
        return 0xffffffea;
      }
      return 0;
    }
    if (DAT_004374f8 < 1) {
      return 0xffffffea;
    }
    if (DAT_004374f8 < 4) {
      snprintf(acStack_800,0x800,"ERROR : CPIO Header filelength too big %u >= %u (max)",(uint)uVar2
               ,0x100);
    }
    else {
      snprintf(acStack_800,0x800,
               "ERROR %s : %s : %d : CPIO Header filelength too big %u >= %u (max)",
               "core/cpio_utils.c","extract_cpio_header",0x267,(uint)uVar2,0x100);
    }
  }
  FUN_0040a164(4,0,1,acStack_800);
  return 0xffffffea;
}

