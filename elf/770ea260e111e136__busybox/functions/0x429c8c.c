// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00429c8c
// address: 0x429c8c
// body: available
// range: 0x429c8c-0x429d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x429ce8 to 0x408420 FUN_00408420 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00429c8c(void *param_1,int param_2,ushort *param_3,int param_4)

{
  uint uVar1;
  ushort uVar2;
  void *pvVar3;
  
  pvVar3 = memset(param_1,0,
                  -(ulong)(param_2 + 1U >> 0x1f) & 0xfffffff800000000 | (ulong)(param_2 + 1U) << 3);
  for (; 3 < param_4; param_4 = param_4 - uVar1) {
    uVar2 = *param_3;
    if ((uVar2 < 4) || (param_4 < (int)(uint)uVar2)) goto LAB_00429cd0;
    if ((int)(uint)param_3[1] <= param_2) {
      *(ushort **)((long)pvVar3 + (ulong)param_3[1] * 8) = param_3;
    }
    uVar1 = uVar2 + 3 & 0xfffffffc;
    param_3 = (ushort *)((long)param_3 + (ulong)uVar1);
  }
  if (param_4 == 0) {
    return;
  }
LAB_00429cd0:
  FUN_00408420("deficit %d, rta_len=%d!",param_4,*param_3);
  return;
}

