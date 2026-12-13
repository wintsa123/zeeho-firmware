// 功能：功能未能确认；可见对 sqlite3_prepare_v2、sqlite3_sql 的调用。
// rea decompile_all
// name: FUN_00412168
// address: 0x412168
// body: available
// range: 0x412168-0x4122a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00412168(long param_1,char *param_2,undefined8 param_3)

{
  char *__s;
  size_t sVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int local_14;
  char *local_10;
  long local_8;
  
  local_14 = 0;
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  uVar4 = *(undefined8 *)(param_1 + 0x38);
  local_10 = param_2;
  if (*(int *)(param_1 + 0x40) == 0) {
    while (local_14 == 0 && local_10 != (char *)0x0) {
      if (*local_10 == '\0') goto LAB_004121c0;
      local_8 = 0;
      local_14 = sqlite3_prepare_v2(*(undefined8 *)(param_1 + 0x18),local_10,0xffffffff,&local_8,
                                    &local_10);
      if (local_14 == 0) {
        if (local_8 != 0) {
          __s = (char *)sqlite3_sql();
          sVar1 = strlen(__s);
          piVar2 = (int *)FUN_0040d59c(&local_14,(int)sVar1 + 0x29);
          if (local_14 == 0) {
            *(int **)(piVar2 + 2) = piVar2 + 10;
            memcpy(piVar2 + 10,__s,(long)((int)sVar1 + 1));
            piVar3 = *(int **)(param_1 + 0x38);
            *(int **)(piVar2 + 8) = piVar3;
            if (piVar3 != (int *)0x0) {
              *piVar2 = *piVar3 + 1;
            }
            *(int **)(param_1 + 0x38) = piVar2;
          }
          sqlite3_finalize(local_8);
        }
      }
      else {
        FUN_00407214(*(undefined8 *)(param_1 + 0x18),param_3);
      }
    }
    if (local_14 != 0) {
      FUN_00407420(*(undefined8 *)(param_1 + 0x28),uVar5);
      FUN_0040747c(*(undefined8 *)(param_1 + 0x38),uVar4);
      *(undefined8 *)(param_1 + 0x28) = uVar5;
      *(undefined8 *)(param_1 + 0x38) = uVar4;
    }
  }
  else {
    local_14 = 0x15;
  }
LAB_004121c0:
  return local_14;
}

