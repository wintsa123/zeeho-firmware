// 功能：功能未能确认；函数体调用了 FUN_004064dc、FUN_00407890。
// rea decompile_all
// name: FUN_00406b60
// address: 0x406b60
// body: available
// range: 0x406b60-0x406cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1eb0561057cc503513f800eb6882aa820031207a5efe2e35fde4ce5e278ff1a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00406b60(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x8914) == 0) {
    local_4 = 0;
  }
  else {
    local_4 = 0;
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x8914); local_8 = local_8 + 1) {
      lVar1 = param_1 + (long)local_8 * 0x100 + 0x4914;
      FUN_004064dc(&DAT_00409cf8,param_1,"Checking After dependency: %s",lVar1);
      lVar3 = FUN_00407890(lVar1);
      if (lVar3 == 0) {
        FUN_004064dc(&DAT_00409cd0,param_1,"After service %s not found, skip",lVar1);
      }
      else {
        if (*(int *)(lVar3 + 0x90c) != 1) {
          FUN_004064dc(&DAT_00409cf8,param_1,"Starting After dependency: %s",lVar1);
          FUN_00407230(lVar3);
          FUN_00406a88(lVar1,0x1e);
        }
        iVar2 = FUN_00406a88(lVar1,0);
        if (iVar2 != 0) {
          FUN_004064dc(&DAT_00409cd0,param_1,"After dependency %s not active, but continue starting"
                       ,lVar1);
          local_4 = 0xffffffff;
        }
      }
    }
  }
  return local_4;
}

