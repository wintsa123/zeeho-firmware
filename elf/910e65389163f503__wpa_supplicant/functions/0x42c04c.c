// 功能：功能未能确认；函数体调用了 FUN_004161dc、FUN_004293cc。
// rea decompile_all
// name: FUN_0042c04c
// address: 0x42c04c
// body: available
// range: 0x42c04c-0x42c17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0042c04c(long *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(char *)((long)param_1 + 0xbb2) == '\0') {
    FUN_004161dc(5,"P2P: No pending group interface");
    iVar1 = FUN_004293cc(param_1);
    if ((iVar1 == 0) || (iVar1 = FUN_0042b70c(param_1,(param_2 == 0) + '\x03'), iVar1 < 0)) {
      return 0;
    }
  }
  local_18 = (long)param_1 + 0xbb2;
  local_40 = 0;
  uStack_38 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_28 = *(undefined8 *)param_1[0x48];
  local_30 = *(long *)(param_1[0x1c] + 0x38);
  if ((((local_30 == 0) && ((long *)param_1[4] != param_1)) &&
      (*(int *)((long)param_1 + 0xb9c) != 0)) && (((uint)param_1[0x76] >> 0x1d & 1) != 0)) {
    local_30 = *(long *)(((long *)param_1[4])[0x1c] + 0x38);
  }
  local_20 = *(undefined8 *)(param_1[0x1c] + 0x88);
  lVar2 = FUN_0049d648(*param_1,&local_40,param_1);
  if (lVar2 == 0) {
    FUN_004161dc(5,"P2P: Failed to create new wpa_supplicant interface");
  }
  else {
    *(undefined1 *)((long)param_1 + 0xbb2) = 0;
    *(uint *)(lVar2 + 0xc28) = (param_2 == 0) + 2;
    lVar3 = *param_1;
    *(byte *)(lVar3 + 0x13c) = *(byte *)(lVar3 + 0x13c) & 0xef;
    lVar4 = param_1[0x1c];
    *(long *)(lVar3 + 200) = lVar2;
    FUN_0042ae5c(*(undefined8 *)(lVar2 + 0xe0),lVar4);
  }
  return lVar2;
}

