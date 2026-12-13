// 功能：功能未能确认；可见对 perror、calloc 的调用。
// rea decompile_all
// name: FUN_00406600
// address: 0x406600
// body: available
// range: 0x406600-0x40680b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00406600(undefined8 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *__ptr;
  undefined4 local_168;
  int local_164;
  int local_160;
  uint local_15c;
  char *local_158;
  undefined4 local_150;
  undefined1 auStack_14c [4];
  int *local_148;
  char *local_128;
  undefined4 local_120;
  uint *local_118;
  undefined *local_f8;
  undefined4 local_f0;
  int *local_e8;
  undefined4 local_c8;
  char acStack_c4 [184];
  uint local_c;
  
  local_168 = 0;
  local_164 = 0;
  local_160 = 0;
  local_15c = 0xffffffff;
  memset(auStack_14c,0,0x84);
  local_158 = "offset";
  local_148 = &local_160;
  local_128 = "length";
  local_118 = &local_15c;
  local_f8 = &DAT_0041af29;
  local_f0 = 1;
  local_e8 = &local_164;
  local_150 = 5;
  local_120 = 5;
  FUN_004022b8(param_1,&local_168,&local_158,3);
  local_c8 = 3;
  iVar2 = FUN_00402b30(param_1,&local_c8);
  iVar3 = local_160;
  if (iVar2 < 0) {
    perror("Cannot get driver information");
  }
  else {
    if (local_15c == 0xffffffff) {
      local_15c = local_c;
    }
    if (local_c < local_160 + local_15c) {
      local_15c = local_c - local_160;
    }
    uVar1 = local_15c;
    __ptr = calloc(1,(ulong)local_15c + 0x10);
    if (__ptr == (undefined4 *)0x0) {
      perror("Cannot allocate memory for EEPROM data");
      return 0x4b;
    }
    *__ptr = 0xb;
    __ptr[2] = iVar3;
    __ptr[3] = uVar1;
    iVar3 = FUN_00402b30(param_1,__ptr);
    if (-1 < iVar3) {
      if (local_164 == 0) {
        iVar3 = strncmp("natsemi",acStack_c4,0x20);
        if (iVar3 == 0) {
          uVar4 = FUN_00412228(&local_c8,__ptr);
        }
        else {
          iVar3 = strncmp("tg3",acStack_c4,0x20);
          if (iVar3 == 0) {
            uVar4 = FUN_0041357c(&local_c8,__ptr);
          }
          else {
            FUN_00402a7c(stdout,__ptr + 4,__ptr[3],__ptr[2]);
            uVar4 = 0;
          }
        }
      }
      else {
        uVar4 = 0;
        fwrite(__ptr + 4,1,(ulong)(uint)__ptr[3],stdout);
      }
      free(__ptr);
      return uVar4;
    }
    perror("Cannot get EEPROM data");
    free(__ptr);
  }
  return 0x4a;
}

