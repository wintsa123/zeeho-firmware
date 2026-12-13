// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x48eb 处的操作。
// rea decompile_all
// name: FUN_00146384
// address: 0x146384
// body: available
// range: 0x146384-0x14656b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00146384(long param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  long lVar1;
  long lVar2;
  int local_20;
  int iStack_1c;
  int local_18;
  int local_14;
  long local_10;
  long local_8;
  
  FUN_00143038(param_1,*(undefined4 *)(param_1 + 0x4948),*(undefined4 *)(param_1 + 0x4950),param_2,
               param_3,&local_20,&iStack_1c);
  FUN_00143038(param_1,param_4,param_5,param_6,param_7,&local_18,&local_14);
  *(int *)(*(long *)(param_1 + 8) + 0x20) =
       *(int *)(*(long *)(param_1 + 8) + 0x20) +
       ((param_5 - param_3 >> 0x10) * (param_2 >> 0x10) -
       (param_4 - param_2 >> 0x10) * (param_3 >> 0x10));
  local_10 = (long)(local_20 + (int)*(undefined8 *)(param_1 + 0x4948));
  lVar2 = (long)(local_20 + param_2);
  local_8 = (long)(iStack_1c + (int)*(undefined8 *)(param_1 + 0x4950));
  lVar1 = (long)(iStack_1c + param_3);
  if (*(char *)(param_1 + 0x48eb) != '\0') {
    FUN_001460e8(param_1,local_10,local_8);
    *(undefined1 *)(param_1 + 0x48eb) = 0;
    *(undefined1 *)(param_1 + 0x48e8) = 1;
    *(long *)(param_1 + 0x4938) = lVar2;
    *(long *)(param_1 + 0x4940) = lVar1;
  }
  if (*(char *)(param_1 + 0x4978) != '\0') {
    FUN_001429a0(param_1,param_1 + 0x10,&local_10,lVar2,lVar1,0);
  }
  *(undefined1 *)(param_1 + 0x4978) = 1;
  *(undefined4 *)(param_1 + 0x497c) = 4;
  *(long *)(param_1 + 0x4980) = local_10;
  *(long *)(param_1 + 0x4988) = local_8;
  *(long *)(param_1 + 0x4990) = lVar2;
  *(long *)(param_1 + 0x4998) = lVar1;
  *(long *)(param_1 + 0x49a0) = (long)(local_18 + param_4);
  *(long *)(param_1 + 0x49a8) = (long)(local_14 + param_5);
  *(long *)(param_1 + 0x49b0) = (long)(param_6 + local_18);
  *(long *)(param_1 + 0x49b8) = (long)(param_7 + local_14);
  if (*(char *)(*(long *)(param_1 + 0x4900) + 9) != '\0') {
    FUN_00145894(param_1 + 0x10,*(undefined8 *)(param_1 + 0x48f0),*(undefined8 *)(param_1 + 0x48f8),
                 *(long *)(param_1 + 0x4900),*(undefined4 *)(param_1 + 0x4908),0);
  }
  *(long *)(param_1 + 0x4948) = (long)param_6;
  *(long *)(param_1 + 0x4950) = (long)param_7;
  return;
}

