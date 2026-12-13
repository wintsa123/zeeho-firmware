// 功能：功能未能确认；可见对 gmtime、strftime 的调用。
// rea decompile_all
// name: FUN_00415b6c
// address: 0x415b6c
// body: available
// range: 0x415b6c-0x415ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00415b6c(long param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  tm *__tp;
  size_t sVar2;
  ulong uVar3;
  ulong local_88;
  char acStack_80 [128];
  
  if (param_3 == param_2 + 1) {
    if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
      uVar1 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
      local_88 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
      __tp = gmtime((time_t *)&local_88);
      if (__tp == (tm *)0x0) {
        (**(code **)(param_1 + 0x98))(param_1,": gmtime() error");
      }
      else {
        sVar2 = strftime(acStack_80,0x80,"%Y-%m-%d %H:%M:%S",__tp);
        if (sVar2 == 0) {
          (**(code **)(param_1 + 0x98))(param_1,": strftime() error");
        }
        else {
          (**(code **)(param_1 + 0x98))(param_1,": %s UTC",acStack_80);
        }
      }
      return 0;
    }
  }
  else {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
    uVar3 = (long)param_3 - (long)param_2;
    if ((((0 < (long)uVar3) || (param_3 == param_2)) && (uVar3 <= *(ulong *)(param_1 + 0x80))) &&
       (param_2 <= (uint *)(*(ulong *)(param_1 + 0x80) - uVar3))) {
      return 0;
    }
  }
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|ahcp]");
  return 0xffffffff;
}

