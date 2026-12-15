// 功能：功能未能确认；可见对 pixman_sample_ceil_y、pixman_sample_floor_y 的调用。
// rea decompile_all
// name: pixman_add_traps
// address: 0x142c64
// body: available
// range: 0x142c64-0x142da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pixman_add_traps(long param_1,short param_2,short param_3,ulong param_4,int *param_5)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined1 auStack_50 [40];
  undefined1 auStack_28 [40];
  
  FUN_00138e9c();
  uVar2 = *(undefined1 *)(param_1 + 0x93);
  iVar1 = *(int *)(param_1 + 0xa4);
  iVar3 = param_2 * 0x10000;
  iVar4 = param_3 * 0x10000;
  piVar7 = param_5 + (param_4 & 0xffffffff) * 6;
  for (; param_5 != piVar7; param_5 = param_5 + 6) {
    iVar6 = iVar4 + param_5[2];
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    iVar5 = pixman_sample_ceil_y(iVar6,uVar2);
    iVar6 = iVar4 + param_5[5];
    if (iVar1 <= iVar4 + param_5[5] >> 0x10) {
      iVar6 = iVar1 * 0x10000 + -1;
    }
    iVar6 = pixman_sample_floor_y(iVar6,uVar2);
    if (iVar5 <= iVar6) {
      pixman_edge_init(auStack_50,uVar2,iVar5,iVar3 + *param_5,iVar4 + param_5[2],iVar3 + param_5[3]
                       ,iVar4 + param_5[5]);
      pixman_edge_init(auStack_28,uVar2,iVar5,iVar3 + param_5[1],iVar4 + param_5[2],
                       iVar3 + param_5[4],iVar4 + param_5[5]);
      pixman_rasterize_edges(param_1,auStack_50,auStack_28,iVar5,iVar6);
    }
  }
  return;
}

