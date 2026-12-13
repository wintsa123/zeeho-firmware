// 功能：功能未能确认；可见将 0 写入 plVar1 偏移 0x17 处的操作。
// rea decompile_all
// name: FTC_Manager_New
// address: 0x156374
// body: available
// range: 0x156374-0x156493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FTC_Manager_New(long *param_1,int param_2,int param_3,long param_4,long param_5,long param_6,
                   undefined8 *param_7)

{
  long *plVar1;
  long lVar2;
  int local_4;
  
  if (param_1 == (long *)0x0) {
    return 0x21;
  }
  if (param_7 == (undefined8 *)0x0 || param_5 == 0) {
    local_4 = 6;
  }
  else {
    lVar2 = *param_1;
    plVar1 = (long *)FUN_001122ac(lVar2,0x158,&local_4);
    if (local_4 == 0) {
      if (param_2 == 0) {
        param_2 = 2;
      }
      if (param_3 == 0) {
        param_3 = 4;
      }
      if (param_4 == 0) {
        param_4 = 200000;
      }
      *plVar1 = (long)param_1;
      plVar1[1] = lVar2;
      plVar1[3] = param_4;
      plVar1[0x1a] = 0x20;
      plVar1[0x1b] = (long)&LAB_00153f58;
      plVar1[0x1c] = (long)FUN_00154da0;
      plVar1[0x1d] = 0;
      plVar1[0x1e] = (long)FUN_00154738;
      plVar1[0x1f] = lVar2;
      *(undefined4 *)(plVar1 + 0x17) = 0;
      *(int *)((long)plVar1 + 0xbc) = param_2;
      plVar1[0x18] = 0;
      plVar1[0x19] = (long)plVar1;
      *(undefined4 *)(plVar1 + 0x20) = 0;
      *(int *)((long)plVar1 + 0x104) = param_3;
      plVar1[0x21] = 0;
      plVar1[0x29] = param_6;
      plVar1[0x2a] = param_5;
      plVar1[0x23] = 0x38;
      plVar1[0x24] = (long)FUN_00154d18;
      plVar1[0x25] = (long)&DAT_00156354;
      plVar1[0x26] = (long)FUN_00156304;
      plVar1[0x22] = (long)plVar1;
      plVar1[0x27] = (long)&LAB_00154728;
      plVar1[0x28] = lVar2;
      *param_7 = plVar1;
    }
  }
  return local_4;
}

