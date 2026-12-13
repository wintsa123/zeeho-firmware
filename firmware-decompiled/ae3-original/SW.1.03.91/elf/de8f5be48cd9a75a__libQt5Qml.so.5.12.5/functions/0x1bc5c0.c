// 功能：功能未能确认；函数体调用了 FUN_001b8d00、FUN_001bd304。
// rea decompile_all
// name: FUN_001bc5c0
// address: 0x1bc5c0
// body: available
// range: 0x1bc5c0-0x1bc703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bc5c0(undefined8 *param_1,uint param_2,uint param_3,undefined8 param_4,
                 undefined8 param_5)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 *local_48;
  int local_40 [4];
  int local_30 [12];
  
  local_40[3] = *(int *)(param_1 + 0x17);
  local_48 = (undefined8 *)*param_1;
  local_40[1] = 1;
  local_40[0] = 0;
  local_40[2] = 2;
  for (lVar2 = 0; (int)lVar2 < local_40[3]; lVar2 = lVar2 + 1) {
    local_30[lVar2] = 0;
  }
  iVar3 = 0;
  for (; local_48 != param_1; local_48 = (undefined8 *)*local_48) {
    uVar1 = *(uint *)(local_48 + 4) & 1 << (ulong)(param_3 & 0x1f);
    if ((1 << (ulong)(param_2 & 0x1f) & *(uint *)(local_48 + 4)) == 0) {
      if (uVar1 != 0) {
        local_58 = local_40[(long)(int)param_3 + 4];
        local_50 = 0xffffffff;
        uStack_54 = *(undefined4 *)((long)local_48 + 0x1c);
        FUN_001b8d00(param_5,&local_58);
      }
    }
    else if (uVar1 == 0) {
      local_58 = local_30[(int)param_2] - iVar3;
      local_50 = 0xffffffff;
      uStack_54 = *(undefined4 *)((long)local_48 + 0x1c);
      FUN_001b8d00(param_4,&local_58);
      iVar3 = iVar3 + *(int *)((long)local_48 + 0x1c);
    }
    FUN_001bd304(&local_48,*(undefined4 *)((long)local_48 + 0x1c));
  }
  return;
}

