// 功能：功能未能确认；可见对 perror、calloc 的调用。
// rea decompile_all
// name: FUN_00403cf0
// address: 0x403cf0
// body: available
// range: 0x403cf0-0x403f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00403cf0(undefined8 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *__s;
  undefined4 *__ptr;
  int local_104;
  uint local_100 [6];
  uint local_e8;
  char *local_c0;
  undefined4 local_b8;
  undefined1 auStack_b4 [4];
  int *local_b0;
  char *local_90;
  undefined4 local_88;
  uint *local_80;
  undefined *local_60;
  undefined4 local_58;
  uint *local_50;
  undefined *local_30;
  undefined4 local_28;
  uint *local_20;
  
  local_104 = 0;
  local_100[0] = 0xffffffff;
  local_100[1] = 0;
  local_100[2] = 0;
  local_100[3] = 0;
  memset(auStack_b4,0,0xb4);
  local_c0 = "offset";
  local_b0 = &local_104;
  local_90 = "length";
  local_80 = local_100;
  local_60 = &DAT_0041af29;
  local_50 = local_100 + 2;
  local_30 = &DAT_0041af2d;
  local_20 = local_100 + 3;
  local_b8 = 5;
  local_88 = 5;
  local_58 = 1;
  local_28 = 1;
  FUN_004022b8(param_1,local_100 + 1,&local_c0,4);
  if ((local_100[2] != 0) && (local_100[3] != 0)) {
    puts("Hex and raw dump cannot be specified together");
    return 1;
  }
  local_100[4] = 0x42;
  iVar3 = FUN_00402b30(param_1);
  iVar4 = local_104;
  if (iVar3 < 0) {
    __s = "Cannot get module EEPROM information";
LAB_00403df0:
    perror(__s);
    return 1;
  }
  if (local_100[0] == 0xffffffff) {
    local_100[0] = local_e8;
  }
  if (local_e8 < local_104 + local_100[0]) {
    local_100[0] = local_e8 - local_104;
  }
  uVar2 = local_100[0];
  __ptr = calloc(1,(ulong)local_100[0] + 0x10);
  if (__ptr == (undefined4 *)0x0) {
    __s = "Cannot allocate memory for Module EEPROM data";
    goto LAB_00403df0;
  }
  *__ptr = 0x43;
  __ptr[2] = iVar4;
  __ptr[3] = uVar2;
  iVar4 = FUN_00402b30(param_1,__ptr);
  if (iVar4 < 0) {
    perror("Cannot get Module EEPROM data");
    free(__ptr);
    return 1;
  }
  if (local_100[2] != 0) {
    fwrite(__ptr + 4,1,(ulong)(uint)__ptr[3],stdout);
    goto LAB_00403ea0;
  }
  if ((__ptr[2] == 0) && (__ptr[3] == local_e8)) {
    if (local_100[3] == 0) {
      if (3 < local_100[5] - 1) goto LAB_00403ec8;
      puVar1 = __ptr + 4;
      switch(local_100[5]) {
      case 1:
        FUN_00415d74(puVar1);
        break;
      case 2:
        FUN_00415d74(puVar1);
        FUN_00416a84(puVar1);
        break;
      default:
        FUN_00417f44(puVar1);
      }
    }
  }
  else {
LAB_00403ec8:
    local_100[3] = 1;
  }
  if (local_100[3] != 0) {
    FUN_00402a7c(stdout,__ptr + 4,__ptr[3],__ptr[2]);
  }
LAB_00403ea0:
  free(__ptr);
  return 0;
}

