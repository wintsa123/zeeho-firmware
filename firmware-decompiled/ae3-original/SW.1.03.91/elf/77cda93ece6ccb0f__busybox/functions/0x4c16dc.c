// 功能：功能未能确认；可见将 0 写入 puVar7 偏移 4 处的操作。
// rea decompile_all
// name: FUN_004c16dc
// address: 0x4c16dc
// body: available
// range: 0x4c16dc-0x4c178b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c16dc(uint param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  ulong uVar8;
  
  lVar5 = DAT_00529358;
  uVar3 = *(uint *)(DAT_00529358 + -0x40);
  uVar8 = (ulong)uVar3;
  if ((int)uVar3 <= (int)param_1) {
    uVar2 = param_1 + 0x10;
    puVar1 = (undefined8 *)(DAT_00529358 + -0x38);
    *(uint *)(DAT_00529358 + -0x40) = uVar2;
    lVar6 = FUN_004a5960(*puVar1,-(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5);
    *(long *)(lVar5 + -0x38) = lVar6;
    iVar4 = *(int *)(lVar5 + -0x40);
    puVar7 = (undefined4 *)(lVar6 + (-(ulong)(uVar3 >> 0x1f) & 0xffffffe000000000 | uVar8 << 5));
    for (; (int)uVar8 < iVar4; uVar8 = (ulong)((int)uVar8 + 1)) {
      *puVar7 = 0x400;
      *(undefined8 *)(puVar7 + 4) = 0;
      puVar7 = puVar7 + 8;
    }
  }
  uVar8 = -(ulong)(param_1 >> 0x1f) & 0xffffffe000000000 | (ulong)param_1 << 5;
  for (uVar3 = param_1; (int)uVar3 < *(int *)(lVar5 + -0x44); uVar3 = uVar3 + 1) {
    lVar6 = *(long *)(lVar5 + -0x38) + uVar8;
    uVar8 = uVar8 + 0x20;
    FUN_004c16a0(lVar6);
  }
  *(uint *)(lVar5 + -0x44) = param_1;
  return;
}

