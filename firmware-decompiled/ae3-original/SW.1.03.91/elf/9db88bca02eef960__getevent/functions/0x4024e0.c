// 功能：功能未能确认；可见对 read、__errno_location 的调用。
// rea decompile_all
// name: FUN_004024e0
// address: 0x4024e0
// body: available
// range: 0x4024e0-0x40266f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6518a15888d7203f81861729fbf9257ec5e41e1b64f89e1e08ef5df14d833996
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004024e0(char *param_1,int param_2,undefined4 param_3)

{
  FILE *param0;
  ssize_t sVar1;
  int *piVar2;
  undefined8 uVar3;
  char *param2;
  size_t sVar4;
  long lVar5;
  undefined1 auStack_1220 [12];
  int iStack_1214;
  char acStack_1210 [496];
  char acStack_1020 [4100];
  int local_1c;
  undefined1 *local_18;
  char *local_10;
  int local_8;
  int local_4;
  
  local_8 = 0;
  sVar1 = read(param_2,auStack_1220,0x200);
  local_4 = (int)sVar1;
  if (local_4 < 0x10) {
    piVar2 = __errno_location();
    param0 = stderr;
    if (*piVar2 == 4) {
      uVar3 = 0;
    }
    else {
      piVar2 = __errno_location();
      param2 = strerror(*piVar2);
      fprintf(param0,"could not get event, %s\n",param2);
      uVar3 = 1;
    }
  }
  else {
    strcpy(acStack_1020,param_1);
    sVar4 = strlen(acStack_1020);
    local_10 = acStack_1020 + sVar4 + 1;
    acStack_1020[sVar4] = '/';
    for (; 0xf < local_4; local_4 = local_4 - local_1c) {
      lVar5 = (long)local_8;
      local_18 = auStack_1220 + lVar5;
      if (*(int *)(auStack_1220 + lVar5 + 0xc) != 0) {
        strcpy(local_10,acStack_1210 + lVar5);
        if ((*(uint *)(local_18 + 4) & 0x100) == 0) {
          FUN_00402320(acStack_1020,param_3);
        }
        else {
          FUN_00401df8(acStack_1020,param_3);
        }
      }
      local_1c = *(int *)(local_18 + 0xc) + 0x10;
      local_8 = local_8 + local_1c;
    }
    uVar3 = 0;
  }
  return uVar3;
}

