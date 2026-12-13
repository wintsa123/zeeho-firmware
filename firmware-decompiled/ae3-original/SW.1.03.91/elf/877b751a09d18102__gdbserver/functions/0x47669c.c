// 功能：功能未能确认；通过 local_8 + 0x28 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0047669c
// address: 0x47669c
// body: available
// range: 0x47669c-0x47684f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0047669c(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined1 auStack_1b8 [16];
  long local_1a8;
  int local_150;
  undefined8 local_38;
  undefined8 uStack_30;
  int local_24;
  long local_20;
  undefined8 local_18;
  int local_c;
  long local_8;
  
  lVar1 = FUN_0042530c();
  local_8 = *(long *)(*(long *)(lVar1 + 0x50) + 8);
  local_c = FUN_0042ffd4(param_1);
  local_1e0 = *param_1;
  uStack_1d8 = param_1[1];
  local_1d0 = param_1[2];
  local_18 = FUN_00424f00(&local_1e0);
  local_20 = FUN_00425044(local_18);
  if (*(int *)(local_20 + 0xb8) == 0) {
    local_24 = (**(code **)(local_8 + 0x28))(*(undefined8 *)(local_8 + 8),local_c,&local_38);
    if (local_24 != 0) {
      uVar2 = FUN_00476530(local_24);
      FUN_0040d4f4("Cannot get thread handle for LWP %d: %s",local_c,uVar2);
    }
    local_24 = (**(code **)(local_8 + 0x30))(&local_38,auStack_1b8);
    if (local_24 != 0) {
      uVar2 = FUN_00476530(local_24);
      FUN_0040d4f4("Cannot get thread info for LWP %d: %s",local_c,uVar2);
    }
    if (DAT_004ce358 != 0) {
      FUN_0040b5b8("Found thread %ld (LWP %d)\n",local_1a8,local_150);
    }
    if (local_c == local_150) {
      if (local_1a8 == 0) {
        uVar2 = 0;
      }
      else {
        *(undefined4 *)(local_20 + 0xb8) = 1;
        *(undefined8 *)(local_20 + 0xc0) = local_38;
        *(undefined8 *)(local_20 + 200) = uStack_30;
        *(long *)(local_20 + 0xd0) = local_1a8;
        uVar2 = 1;
      }
    }
    else {
      FUN_0040d450("PID mismatch!  Expected %ld, got %ld",(long)local_c,(long)local_150);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

