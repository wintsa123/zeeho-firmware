// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004514a4
// address: 0x4514a4
// body: available
// range: 0x4514a4-0x45170f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004514a4(void *param_1,int param_2,int param_3,uint param_4)

{
  long lVar1;
  float fVar2;
  float local_20;
  float local_1c;
  uint local_c;
  int local_8;
  int local_4;
  
  if (param_1 == (void *)0x0) {
    lVar1 = 0;
  }
  else {
    lVar1 = FUN_0044e754(param_2,param_3,param_4,0);
    if (lVar1 == 0) {
      free(param_1);
      FUN_0044e47c("outofmem");
      lVar1 = 0;
    }
    else {
      if ((param_4 & 1) == 0) {
        local_c = param_4 - 1;
      }
      else {
        local_c = param_4;
      }
      for (local_4 = 0; local_4 < param_2 * param_3; local_4 = local_4 + 1) {
        for (local_8 = 0; local_8 < (int)local_c; local_8 = local_8 + 1) {
          fVar2 = (float)FUN_0047aa84(*(float *)((long)param_1 +
                                                (long)(int)(local_4 * param_4 + local_8) * 4) *
                                      DAT_004b54b4,DAT_004b54b0);
          local_1c = fVar2 * 255.0 + 0.5;
          if (local_1c < 0.0) {
            local_1c = 0.0;
          }
          if (255.0 < local_1c) {
            local_1c = 255.0;
          }
          *(char *)(lVar1 + (int)(local_4 * param_4 + local_8)) = (char)(int)local_1c;
        }
        if (local_8 < (int)param_4) {
          local_20 = *(float *)((long)param_1 + (long)(int)(local_4 * param_4 + local_8) * 4) *
                     255.0 + 0.5;
          if (local_20 < 0.0) {
            local_20 = 0.0;
          }
          if (255.0 < local_20) {
            local_20 = 255.0;
          }
          *(char *)(lVar1 + (int)(local_4 * param_4 + local_8)) = (char)(int)local_20;
        }
      }
      free(param_1);
    }
  }
  return lVar1;
}

