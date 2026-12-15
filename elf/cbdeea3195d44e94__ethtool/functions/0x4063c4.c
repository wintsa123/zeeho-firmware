// 功能：功能未能确认；可见对 perror、fputs 的调用。
// rea decompile_all
// name: FUN_004063c4
// address: 0x4063c4
// body: available
// range: 0x4063c4-0x4065ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004063c4(undefined8 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *__ptr;
  size_t sVar4;
  char *__s;
  ulong __size;
  undefined1 local_19d;
  undefined4 local_19c;
  undefined4 local_198;
  uint local_194;
  int iStack_190;
  int local_18c;
  char *local_188;
  undefined4 local_180;
  undefined1 auStack_17c [4];
  undefined4 *local_178;
  char *local_158;
  undefined4 local_150;
  int *local_148;
  char *local_128;
  undefined4 local_120;
  uint *local_118;
  char *local_f8;
  undefined4 local_f0;
  undefined1 *local_e8;
  int *local_d0;
  undefined4 local_c8;
  uint local_c;
  
  local_194 = 0xffffffff;
  iStack_190 = 0;
  local_19d = 0;
  local_19c = 0;
  local_198 = 0;
  local_18c = 0;
  memset(auStack_17c,0,0xac);
  local_188 = "magic";
  local_178 = &local_198;
  local_180 = 5;
  local_150 = 5;
  local_120 = 5;
  local_118 = &local_194;
  local_158 = "offset";
  local_f8 = "value";
  local_148 = &iStack_190;
  local_e8 = &local_19d;
  local_128 = "length";
  local_d0 = &local_18c;
  local_f0 = 3;
  FUN_004022b8(param_1,&local_19c,&local_188,4);
  local_c8 = 3;
  iVar2 = FUN_00402b30(param_1);
  iVar3 = iStack_190;
  if (iVar2 < 0) {
    perror("Cannot get driver information");
    return 0x4a;
  }
  if (local_18c != 0) {
    local_194 = 1;
  }
  if (local_194 == 0xffffffff) {
    local_194 = local_c;
  }
  uVar1 = local_194;
  if (local_c < iStack_190 + local_194) {
    fputs("offset & length out of bounds\n",stderr);
    return 1;
  }
  __size = (ulong)local_194;
  __ptr = calloc(1,__size + 0x10);
  if (__ptr == (undefined4 *)0x0) {
    perror("Cannot allocate memory for EEPROM data");
  }
  else {
    *__ptr = 0xc;
    __ptr[1] = local_198;
    *(undefined1 *)(__ptr + 4) = local_19d;
    __ptr[2] = iVar3;
    __ptr[3] = uVar1;
    if (local_18c != 0) {
LAB_004065d0:
      iVar3 = FUN_00402b30(param_1,__ptr);
      if (iVar3 < 0) {
        iVar3 = 0x57;
        perror("Cannot set EEPROM data");
      }
      free(__ptr);
      return iVar3;
    }
    sVar4 = fread(__ptr + 4,__size,1,stdin);
    if (sVar4 == 1) {
      iVar3 = fgetc(stdin);
      if ((iVar3 == -1) && (iVar3 = feof(stdin), iVar3 != 0)) goto LAB_004065d0;
      __s = "too much data from stdin\n";
    }
    else {
      __s = "not enough data from stdin\n";
    }
    fputs(__s,stderr);
    free(__ptr);
  }
  return 0x4b;
}

