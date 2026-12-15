// 功能：功能未能确认；可见对 memmem、memcpy 的调用。
// rea decompile_all
// name: FUN_004328e0
// address: 0x4328e0
// body: available
// range: 0x4328e0-0x432ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004328e0(long param_1,ulong param_2,void *param_3,uint param_4,void *param_5,uint param_6,
            uint param_7,long *param_8)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 uVar4;
  void *pvVar5;
  ulong local_40;
  long local_38;
  
  uVar3 = FUN_00432728(param_1,param_5,param_7);
  local_40 = param_2;
  local_38 = param_1;
  if (param_7 == uVar3) {
    while (param_4 <= local_40) {
      uVar3 = (uint)local_40;
      if (param_7 < local_40) {
        uVar3 = param_7;
      }
      pvVar5 = memmem(param_5,(ulong)uVar3,param_3,(ulong)param_4);
      if (pvVar5 != (void *)0x0) {
        *param_8 = (long)pvVar5 + (local_38 - (long)param_5);
        return 1;
      }
      if (local_40 < param_6) {
        local_40 = 0;
      }
      else {
        local_40 = local_40 - param_6;
      }
      if (param_4 <= local_40) {
        uVar3 = param_7 - param_6;
        lVar1 = (ulong)param_6 + local_38 + (ulong)uVar3;
        memcpy(param_5,(void *)((long)param_5 + (ulong)param_6),(ulong)uVar3);
        uVar2 = (ulong)param_6;
        if (local_40 - uVar3 < (ulong)param_6) {
          uVar2 = local_40 - uVar3;
        }
        uVar3 = FUN_00432728(lVar1,(long)param_5 + (ulong)uVar3,uVar2 & 0xffffffff);
        if (param_7 != uVar3) {
          FUN_0040d450("Unable to access %ld bytes of target memory at 0x%lx, halting search.",
                       (long)(int)uVar2,lVar1);
          return 0xffffffff;
        }
        local_38 = local_38 + (ulong)param_6;
      }
    }
    uVar4 = 0;
  }
  else {
    FUN_0040d450("Unable to access %ld bytes of target memory at 0x%lx, halting search.",param_7,
                 param_1);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

