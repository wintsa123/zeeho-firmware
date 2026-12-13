// 功能：功能未能确认；可见对 open64、ftruncate64 的调用。
// rea decompile_all
// name: FUN_00464c6c
// address: 0x464c6c
// body: available
// range: 0x464c6c-0x464d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00464c6c(undefined8 param_1,long param_2)

{
  int __oflag;
  int __fd;
  int iVar1;
  ulong uVar2;
  __off64_t __length;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_8;
  
  uVar2 = FUN_0047c67c(param_2,&DAT_004a9cf5,&local_8);
  __oflag = 0x801;
  if ((uVar2 & 1) == 0) {
    __oflag = 0x841;
  }
  uVar4 = 0;
  __length = FUN_0048630c(local_8,&DAT_0048a6ac);
  for (puVar3 = (undefined8 *)(param_2 + (long)optind * 8); (char *)*puVar3 != (char *)0x0;
      puVar3 = puVar3 + 1) {
    __fd = open64((char *)*puVar3,__oflag,0x1b6);
    if (__fd < 0) {
      if ((*DAT_004be030 != 2) || ((uVar2 & 1) == 0)) {
        uVar4 = 1;
        FUN_0040801c("%s: open",*puVar3);
      }
    }
    else {
      iVar1 = ftruncate64(__fd,__length);
      if (iVar1 == -1) {
        uVar4 = 1;
        FUN_0040801c("%s: truncate",*puVar3);
      }
      FUN_00408e30(__fd);
    }
  }
  return uVar4;
}

