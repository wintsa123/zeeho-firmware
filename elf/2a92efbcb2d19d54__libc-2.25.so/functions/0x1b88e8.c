// 功能：功能未能确认；可见调用方 wordexp。
// rea decompile_all
// name: FUN_001b88e8
// address: 0x1b88e8
// body: available
// range: 0x1b88e8-0x1b8a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001b88e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,long *param_5
                ,undefined4 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 local_18;
  undefined8 uStack_10;
  void *local_8;
  
  local_18 = 0;
  uStack_10 = 0;
  local_8 = (void *)0x0;
  cVar1 = *(char *)(param_4 + *param_5);
  if (cVar1 != '\0') {
    iVar3 = 0;
    do {
      if (cVar1 == '\\') {
        if (iVar3 == 0) {
          iVar3 = FUN_001b8138(&local_8,&local_18,&uStack_10,param_4,param_5);
          if (iVar3 != 0) goto LAB_001b8a14;
        }
        else {
          iVar2 = FUN_001b81a8();
          if (iVar2 != 0) {
            free(local_8);
            return iVar2;
          }
        }
      }
      else {
        if (cVar1 == '`') {
          iVar3 = FUN_001b82a8(local_8,param_1,param_2,param_3,param_6,param_7,param_8,param_9);
LAB_001b8a14:
          free(local_8);
          return iVar3;
        }
        iVar2 = 1 - iVar3;
        if (cVar1 != '\'') {
          iVar2 = iVar3;
        }
        local_8 = (void *)FUN_001b8080();
        iVar3 = iVar2;
        if (local_8 == (void *)0x0) {
          return 1;
        }
      }
      lVar4 = *param_5;
      *param_5 = lVar4 + 1;
      cVar1 = *(char *)(param_4 + lVar4 + 1);
    } while (cVar1 != '\0');
  }
  free(local_8);
  return 5;
}

