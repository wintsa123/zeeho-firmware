// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_004607f8
// address: 0x4607f8
// body: available
// range: 0x4607f8-0x460a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004607f8(undefined8 param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  int local_44;
  int *local_40;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  void *local_8;
  
  local_40 = param_4;
  if (param_4 == (int *)0x0) {
    local_40 = &local_18;
  }
  for (local_c = 0; local_c < 0x5c; local_c = local_c + 1) {
    FUN_0044fdbc(param_1);
  }
  local_10 = FUN_004500e8(param_1);
  local_14 = FUN_004500e8(param_1);
  if (local_14 < 0x1000001) {
    if (local_10 < 0x1000001) {
      iVar1 = FUN_0044fe3c(param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_0044e5c0(local_10,local_14,4,0);
        if (iVar1 == 0) {
          FUN_0044e47c("too large");
          uVar2 = 0;
        }
        else {
          FUN_0045012c(param_1);
          FUN_004500e8(param_1);
          FUN_004500e8(param_1);
          local_8 = (void *)FUN_0044e754(local_10,local_14,4,0);
          if (local_8 == (void *)0x0) {
            FUN_0044e47c("outofmem");
            uVar2 = 0;
          }
          else {
            memset(local_8,0xff,(long)(local_10 * local_14 * 4));
            lVar3 = FUN_00460280(param_1,local_10,local_14,local_40,local_8);
            if (lVar3 == 0) {
              free(local_8);
              local_8 = (void *)0x0;
            }
            *param_2 = local_10;
            *param_3 = local_14;
            local_44 = param_5;
            if (param_5 == 0) {
              local_44 = *local_40;
            }
            uVar2 = FUN_0045022c(local_8,4,local_44,local_10,local_14);
          }
        }
      }
      else {
        FUN_0044e47c("bad file");
        uVar2 = 0;
      }
    }
    else {
      FUN_0044e47c("too large");
      uVar2 = 0;
    }
  }
  else {
    FUN_0044e47c("too large");
    uVar2 = 0;
  }
  return uVar2;
}

