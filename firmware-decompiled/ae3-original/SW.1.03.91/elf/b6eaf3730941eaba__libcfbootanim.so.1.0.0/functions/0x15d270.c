// 功能：功能未能确认；可见对 strcmp、strncmp 的调用。
// rea decompile_all
// name: FUN_0015d270
// address: 0x15d270
// body: available
// range: 0x15d270-0x15d46f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0015d270(undefined8 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 *local_440;
  undefined4 *local_438;
  undefined4 *local_430;
  undefined4 local_414;
  char *local_410;
  undefined1 auStack_408 [1028];
  int local_4;
  
  local_4 = 0;
  local_430 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    local_430 = &local_414;
  }
  local_438 = param_3;
  if (param_3 == (undefined4 *)0x0) {
    local_438 = &local_414;
  }
  local_440 = param_4;
  if (param_4 == (undefined4 *)0x0) {
    local_440 = &local_414;
  }
  iVar1 = FUN_0015c7bc(param_1);
  if (iVar1 == 0) {
    FUN_001484d0(param_1);
    uVar2 = 0;
  }
  else {
    while( true ) {
      local_410 = (char *)FUN_0015c820(param_1,auStack_408);
      if (*local_410 == '\0') break;
      iVar1 = strcmp(local_410,"FORMAT=32-bit_rle_rgbe");
      if (iVar1 == 0) {
        local_4 = 1;
      }
    }
    if (local_4 == 0) {
      FUN_001484d0(param_1);
      uVar2 = 0;
    }
    else {
      local_410 = (char *)FUN_0015c820(param_1,auStack_408);
      iVar1 = strncmp(local_410,"-Y ",3);
      if (iVar1 == 0) {
        local_410 = local_410 + 3;
        lVar3 = strtol(local_410,&local_410,10);
        *local_438 = (int)lVar3;
        for (; *local_410 == ' '; local_410 = local_410 + 1) {
        }
        iVar1 = strncmp(local_410,"+X ",3);
        if (iVar1 == 0) {
          local_410 = local_410 + 3;
          lVar3 = strtol(local_410,(char **)0x0,10);
          *local_430 = (int)lVar3;
          *local_440 = 3;
          uVar2 = 1;
        }
        else {
          FUN_001484d0(param_1);
          uVar2 = 0;
        }
      }
      else {
        FUN_001484d0(param_1);
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}

