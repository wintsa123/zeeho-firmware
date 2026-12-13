// 功能：功能未能确认；检查 uVar3 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004a5f44
// address: 0x4a5f44
// body: available
// range: 0x4a5f44-0x4a6033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a5f44(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long local_48;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined8 local_14;
  undefined8 uStack_c;
  undefined4 local_4;
  
  if (param_2 != 0) {
    local_34 = 0;
    local_14 = 0;
    uStack_c = 0;
    local_40 = *(undefined4 *)(param_2 + 0xb4);
    local_3c = *(int *)(param_2 + 0x324);
    local_4 = 0;
    if (local_3c < 0) {
      local_3c = *(int *)(*(long *)(param_1 + 0xe0) + 0x2e8);
    }
    local_38 = *(undefined4 *)(param_2 + 0x334);
    uStack_30 = param_2 + 0xd8;
    uStack_28 = (undefined4)*(undefined8 *)(param_2 + 0x18);
    local_24 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x18) >> 0x20);
    uStack_20 = (undefined4)*(undefined8 *)(param_2 + 0x20);
    uStack_1c = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x20) >> 0x20);
    local_18 = *(undefined4 *)(param_2 + 0x388);
    local_48 = param_2;
    if ((((*(int *)(param_2 + 0x3d0) != 0) && (*(long *)(param_1 + 0x128) != 0)) &&
        ((*(byte *)(param_1 + 0xd40) >> 2 & 1) == 0)) &&
       (lVar2 = FUN_0041389c(*(long *)(param_1 + 0x128),0x506f9a09), lVar2 != 0)) {
      uVar3 = FUN_00440e08();
      if ((uVar3 & 0x80) != 0) {
        local_14 = CONCAT44(local_14._4_4_,1);
      }
      FUN_0041711c(lVar2);
    }
    local_14 = CONCAT44(*(undefined4 *)(*(long *)(param_1 + 0xe0) + 0x380),(undefined4)local_14);
  }
  plVar1 = &local_48;
  if (param_2 == 0) {
    plVar1 = (long *)0x0;
  }
  FUN_004220e0(*(undefined8 *)(param_1 + 0x250),plVar1);
  return;
}

