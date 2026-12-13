// 功能：功能未能确认；可见对 opendir、readdir 的调用。
// rea decompile_all
// name: FUN_00471818
// address: 0x471818
// body: available
// range: 0x471818-0x471993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00471818(int param_1,code *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  code *local_d0;
  int local_c4;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  char acStack_a0 [128];
  ulong local_20;
  dirent *local_18;
  DIR *local_10;
  int local_8;
  int local_4;
  
  local_d0 = param_2;
  local_c4 = param_1;
  iVar1 = FUN_00471314(param_1);
  uVar3 = (ulong)(local_c4 != iVar1);
  if (local_c4 == iVar1) {
    FUN_0040c2a8(acStack_a0,0x80,"/proc/%ld/task",(long)local_c4);
    local_10 = opendir(acStack_a0);
    if (local_10 == (DIR *)0x0) {
      uVar3 = FUN_0040d450("Could not open /proc/%ld/task.",(long)local_c4);
    }
    else {
      for (local_8 = 0; local_8 < 2; local_8 = local_8 + 1) {
        local_4 = 0;
        while( true ) {
          local_18 = readdir(local_10);
          if (local_18 == (dirent *)0x0) break;
          local_20 = strtoul(local_18->d_name,(char **)0x0,10);
          if (local_20 != 0) {
            FUN_00409e20(&local_b8,local_c4,local_20,0);
            local_f0 = local_b8;
            uStack_e8 = uStack_b0;
            local_e0 = local_a8;
            iVar1 = (*local_d0)(&local_f0);
            if (iVar1 != 0) {
              local_4 = 1;
            }
          }
        }
        if (local_4 != 0) {
          local_8 = -1;
        }
        rewinddir(local_10);
      }
      uVar2 = closedir(local_10);
      uVar3 = (ulong)uVar2;
    }
  }
  return uVar3;
}

