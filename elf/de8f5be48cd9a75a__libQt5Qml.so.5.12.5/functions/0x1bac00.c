// 功能：功能未能确认；检查条件 param_5 < 0。
// rea decompile_all
// name: FUN_001bac00
// address: 0x1bac00
// body: available
// range: 0x1bac00-0x1bacd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001bac00(undefined8 *param_1,undefined8 param_2,undefined8 param_3,uint param_4,int param_5
                 ,int param_6,uint param_7)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined8 *local_48;
  int local_40;
  
  if (param_7 != param_4) {
    FUN_001baa1c(&local_48);
    iVar1 = 0;
    iVar3 = param_6;
    while (param_6 = iVar1, 0 < iVar3) {
      if (local_48 == param_1) goto LAB_001bac64;
      if ((1 << (ulong)(param_7 & 0x1f) & *(uint *)(local_48 + 4)) != 0) {
        local_40 = *(int *)((long)local_48 + 0x1c) - local_40;
        if ((1 << (ulong)(param_4 & 0x1f) & *(uint *)(local_48 + 4)) != 0) {
          iVar1 = iVar3;
          if (local_40 < iVar3) {
            iVar1 = local_40;
          }
          param_6 = param_6 + iVar1;
        }
        iVar3 = iVar3 - local_40;
        local_40 = 0;
      }
      local_48 = (undefined8 *)*local_48;
      iVar1 = param_6;
    }
  }
  if (param_5 < 0) {
LAB_001bac64:
    bVar2 = false;
  }
  else {
    bVar2 = param_5 + param_6 <= *(int *)((long)param_1 + (long)(int)param_4 * 4 + 0x40);
  }
  return bVar2;
}

