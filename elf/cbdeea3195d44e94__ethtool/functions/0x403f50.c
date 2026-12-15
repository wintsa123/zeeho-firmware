// 功能：功能未能确认；可见对 __errno_location、calloc 的调用。
// rea decompile_all
// name: FUN_00403f50
// address: 0x403f50
// body: available
// range: 0x403f50-0x404067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00403f50(undefined8 param_1,ulong param_2,long param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *__ptr;
  int *piVar3;
  undefined8 local_e0;
  long local_d8;
  int local_d0;
  int local_c8 [50];
  
  local_e0 = 0x37;
  local_d8 = 1L << (param_2 & 0x3f);
  iVar1 = FUN_00402b30(param_1,&local_e0);
  if (iVar1 == 0) {
    if (local_d8 == 0) {
      local_d0 = 0;
    }
    iVar1 = local_d0;
  }
  else {
    piVar3 = __errno_location();
    if (*piVar3 != 0x5f) {
      return (undefined4 *)0x0;
    }
    if (param_3 == 0) {
      return (undefined4 *)0x0;
    }
    local_c8[0] = 3;
    iVar1 = FUN_00402b30(param_1,local_c8);
    if (iVar1 != 0) {
      return (undefined4 *)0x0;
    }
    iVar1 = *(int *)((long)local_c8 + param_3);
  }
  __ptr = calloc(1,(ulong)(uint)(iVar1 << 5) + 0xc);
  if (__ptr != (undefined4 *)0x0) {
    *__ptr = 0x1b;
    __ptr[1] = (int)param_2;
    __ptr[2] = iVar1;
    if ((iVar1 == 0) || (iVar2 = FUN_00402b30(param_1,__ptr), iVar2 == 0)) {
      if (param_4 == 0) {
        return __ptr;
      }
      iVar2 = 0;
      while (iVar1 != iVar2) {
        iVar2 = iVar2 + 1;
        *(undefined1 *)((long)__ptr + (ulong)(iVar2 * 0x20 - 1) + 0xc) = 0;
      }
      return __ptr;
    }
    free(__ptr);
  }
  return (undefined4 *)0x0;
}

