// 功能：功能未能确认；可见对 Statistics_initialized、Statistics_deltaNormalize 的调用。
// rea decompile_all
// name: FUN_0042c66c
// address: 0x42c66c
// body: available
// range: 0x42c66c-0x42c82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042c66c(undefined1 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  char cVar2;
  char cVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_40;
  undefined2 local_38;
  undefined8 local_30;
  undefined2 local_28;
  undefined8 local_20;
  undefined2 local_18;
  undefined8 local_10;
  undefined2 local_8;
  
  lVar1 = param_4 + 0x28;
  cVar2 = Statistics_initialized(param_4);
  cVar3 = Statistics_initialized(lVar1);
  if (cVar2 == '\0' || cVar3 == '\0') {
    if (cVar2 == '\0') {
      if (cVar3 != '\0') {
        Statistics_deltaNormalize(lVar1);
        local_20 = 0;
        local_18 = 0;
        uVar7 = Str_bytes2str(&local_20);
        uVar4 = Statistics_raw(lVar1);
        local_10 = 0;
        local_8 = 0;
        uVar5 = Str_bytes2str((double)uVar4,&local_10);
        FUN_0042c3f0(param_5,2,param_1,param_2,param_3,1,"%s/s [%s total]",uVar7,uVar5);
      }
    }
    else {
      uVar5 = Statistics_deltaNormalize(param_4);
      uVar7 = Statistics_raw(param_4);
      FUN_0042c3f0(uVar5,param_5,2,param_1,param_2,param_3,1,"%.1f %ss/s [%lu %ss total]",param_6,
                   uVar7,param_6);
    }
  }
  else {
    uVar7 = Statistics_deltaNormalize(lVar1);
    uVar8 = Statistics_deltaNormalize(param_4);
    local_40 = 0;
    local_38 = 0;
    uVar7 = Str_bytes2str(uVar7,&local_40);
    uVar4 = Statistics_raw(lVar1);
    local_30 = 0;
    local_28 = 0;
    uVar5 = Str_bytes2str((double)uVar4,&local_30);
    uVar6 = Statistics_raw(param_4);
    FUN_0042c3f0(uVar8,param_5,2,param_1,param_2,param_3,1,
                 "%s/s [%s total], %.1f %ss/s [%lu %ss total]",uVar7,uVar5,param_6,uVar6,param_6);
  }
  return;
}

