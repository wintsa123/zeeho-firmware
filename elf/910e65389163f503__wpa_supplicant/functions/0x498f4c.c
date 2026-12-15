// 功能：功能未能确认；函数体调用了 FUN_0045b2d4、FUN_0045b328。
// rea decompile_all
// name: FUN_00498f4c
// address: 0x498f4c
// body: available
// range: 0x498f4c-0x499097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00498f4c(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong local_20;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 uStack_c;
  uint local_8;
  
  lVar6 = *(long *)(param_1 + 0x118);
  FUN_0045b2d4(*(undefined8 *)(param_1 + 600),0);
  FUN_0045b328(*(undefined8 *)(param_1 + 600),0);
  if (*(int *)(param_1 + 0x150) == 4 || *(int *)(param_1 + 0x150) == 0x10) {
    uVar5 = 2;
  }
  else {
    uVar5 = 0;
  }
  FUN_0045b3d0(*(undefined8 *)(param_1 + 600),uVar5);
  local_20 = 0;
  uVar1 = *(uint *)(param_1 + 0x150);
  local_8 = 0;
  if (uVar1 == 8) {
    local_20 = 1;
    if ((*(uint *)(lVar6 + 0xd4) & 1) != 0) {
      local_20 = 0x100000001;
    }
    if ((*(uint *)(lVar6 + 0xd4) >> 1 & 1) != 0) {
      local_20 = local_20 | 0x200000000;
    }
    if (((uint)*(undefined8 *)(param_1 + 0x3b0) >> 4 & 1) != 0) {
      local_20 = local_20 & 0xffffffff;
    }
  }
  _local_18 = CONCAT44(*(undefined4 *)(lVar6 + 0x334),
                       *(undefined4 *)(*(long *)(param_1 + 0xe0) + 0x48));
  if (((uVar1 & 0x13fc0a1) == 0) && (uVar1 != 8)) {
    uVar4 = (uint)(uVar1 != 0x200);
  }
  else {
    uVar4 = 0;
  }
  _local_10 = CONCAT44(*(undefined4 *)(*(long *)(param_1 + 0xe0) + 0x80),uVar4);
  if (uVar1 == 0x200) {
    local_8 = 1;
    if ((*(long *)(param_1 + 0x128) != 0) &&
       (lVar3 = FUN_0041389c(*(long *)(param_1 + 0x128),0x50f204), lVar3 != 0)) {
      iVar2 = FUN_0044fb30();
      if (iVar2 != 0) {
        local_8 = local_8 | 2;
      }
      FUN_0041711c(lVar3);
    }
  }
  FUN_0045a114(*(undefined8 *)(param_1 + 600),lVar6 + 0xd8,&local_20);
  return;
}

