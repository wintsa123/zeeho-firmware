// 功能：功能未能确认；可见对 zip_stat_init、zip_error_init 的调用。
// rea decompile_all
// name: FUN_0010e124
// address: 0x10e124
// body: available
// range: 0x10e124-0x10e26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10e26c to 0x10d560 FUN_0010d560 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0010e124(long param_1,ulong param_2,long param_3,long param_4,undefined1 param_5,ulong param_6,
            ulong param_7,undefined8 param_8)

{
  int iVar1;
  ulong *__ptr;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  if (((param_1 == 0) || (param_2 + param_3 < param_2)) || (param_6 == 0 && param_7 != 0)) {
    uVar4 = 0x12;
  }
  else {
    __ptr = malloc(0x90);
    if (__ptr != (ulong *)0x0) {
      *__ptr = param_2;
      __ptr[1] = param_2 + param_3;
      zip_stat_init(__ptr + 5);
      __ptr[2] = param_6;
      __ptr[3] = param_7;
      *(undefined1 *)(__ptr + 0xd) = param_5;
      zip_error_init(__ptr + 0xe);
      uVar2 = FUN_0010ddcc(param_1);
      uVar3 = zip_source_make_command_bitmap(0x10,0xe,7,0xffffffff);
      uVar3 = uVar2 & 0x40ff | uVar3;
      __ptr[0x10] = uVar3;
      *(byte *)(__ptr + 0x11) = (byte)((uint)uVar3 >> 6) & 1;
      if ((param_4 == 0) || (iVar1 = FUN_0010e904(__ptr + 5,param_4,param_8), -1 < iVar1)) {
        uVar4 = FUN_0010d560(param_1,&LAB_0010def8,__ptr,param_8);
        return uVar4;
      }
      free(__ptr);
      return 0;
    }
    uVar4 = 0xe;
  }
  zip_error_set(param_8,uVar4,0);
  return 0;
}

