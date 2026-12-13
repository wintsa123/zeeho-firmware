// 功能：功能未能确认；检查 local_4 与掩码 0x10 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0015d7e0
// address: 0x15d7e0
// body: available
// range: 0x15d7e0-0x15da4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015d7e0(undefined8 param_1,int *param_2,int *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  int *local_60;
  int *local_58;
  int *local_50;
  char acStack_38 [32];
  int local_18;
  uint local_14;
  char *local_10;
  int local_8;
  uint local_4;
  
  local_4 = 0;
  local_8 = 0;
  local_50 = param_2;
  if (param_2 == (int *)0x0) {
    local_50 = &local_18;
  }
  local_58 = param_3;
  if (param_3 == (int *)0x0) {
    local_58 = &local_18;
  }
  local_60 = param_4;
  if (param_4 == (int *)0x0) {
    local_60 = &local_18;
  }
  iVar2 = FUN_0015a1d4(param_1,&DAT_00172e68);
  if (iVar2 == 0) {
    FUN_001484d0(param_1);
    uVar3 = 0;
  }
  else {
    FUN_0014a004(param_1,0x58);
    iVar2 = FUN_0014a228(param_1);
    *local_50 = iVar2;
    iVar2 = FUN_0014a228(param_1);
    *local_58 = iVar2;
    iVar2 = FUN_00149f7c(param_1);
    if (iVar2 == 0) {
      if (*local_50 != 0) {
        iVar2 = 0;
        if (*local_50 != 0) {
          iVar2 = 0x10000000 / *local_50;
        }
        if (iVar2 < *local_58) {
          FUN_001484d0(param_1);
          return 0;
        }
      }
      FUN_0014a004(param_1,8);
      do {
        if (local_8 == 10) {
          return 0;
        }
        local_10 = acStack_38 + (long)local_8 * 3;
        local_8 = local_8 + 1;
        local_14 = FUN_00149efc(param_1);
        local_14 = local_14 & 0xff;
        cVar1 = FUN_00149efc(param_1);
        *local_10 = cVar1;
        cVar1 = FUN_00149efc(param_1);
        local_10[1] = cVar1;
        cVar1 = FUN_00149efc(param_1);
        local_10[2] = cVar1;
        local_4 = local_4 | (byte)local_10[2];
        iVar2 = FUN_00149f7c(param_1);
        if (iVar2 != 0) {
          FUN_001484d0(param_1);
          return 0;
        }
        if (*local_10 != '\b') {
          FUN_001484d0(param_1);
          return 0;
        }
      } while (local_14 != 0);
      if ((local_4 & 0x10) == 0) {
        iVar2 = 3;
      }
      else {
        iVar2 = 4;
      }
      *local_60 = iVar2;
      uVar3 = 1;
    }
    else {
      FUN_001484d0(param_1);
      uVar3 = 0;
    }
  }
  return uVar3;
}

