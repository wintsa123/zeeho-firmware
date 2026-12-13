// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0013bf0c
// address: 0x13bf0c
// body: available
// range: 0x13bf0c-0x13bfe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0013bf0c(void *param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined1 param_7,undefined4 param_8,undefined8 param_9)

{
  long lVar1;
  undefined8 uVar2;
  
  memset(param_1,0,3000);
  lVar1 = FUN_001240cc(*(undefined8 *)(param_2 + 0xb0),"postscript-cmaps",1);
  if (lVar1 == 0) {
    uVar2 = 7;
  }
  else {
    *(long *)((long)param_1 + 0xa80) = lVar1;
    FUN_0013b2c0(param_1,param_2,param_3,param_4,param_7);
    *(int *)((long)param_1 + 0xa88) = (int)*(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)((long)param_1 + 0xb70) = param_9;
    *(undefined8 *)((long)param_1 + 0xa90) = param_5;
    *(undefined8 *)((long)param_1 + 0xb60) = param_6;
    *(undefined4 *)((long)param_1 + 0xb68) = param_8;
    *(code **)((long)param_1 + 0xb78) = FUN_0013bf0c;
    *(code **)((long)param_1 + 0xb80) = FUN_0013a35c;
    *(undefined1 **)((long)param_1 + 0xb88) = &LAB_0013a060;
    *(code **)((long)param_1 + 0xb90) = FUN_00141408;
    uVar2 = 0;
  }
  return uVar2;
}

