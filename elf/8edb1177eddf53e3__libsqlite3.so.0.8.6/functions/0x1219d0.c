// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_001219d0
// address: 0x1219d0
// body: available
// range: 0x1219d0-0x121ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001219d0(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int *piVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  undefined1 auStack_100 [256];
  
  pvVar6 = memset(auStack_100,0,0xfc);
  iVar2 = *(int *)(param_1 + 0x14);
  piVar7 = (int *)(param_1 + 0x1c);
  for (iVar10 = 0; iVar10 < iVar2; iVar10 = iVar10 + 1) {
    iVar3 = *piVar7;
    for (lVar8 = 0; (int)lVar8 < iVar3; lVar8 = lVar8 + 1) {
      iVar4 = *(int *)(*(long *)(piVar7 + 1) + lVar8 * 0xc);
      if (iVar4 < 0x7d1) {
        uVar5 = iVar4 - 1;
        uVar1 = uVar5 & 0x1f;
        if (-1 < (int)-uVar5) {
          uVar1 = -(-uVar5 & 0x1f);
        }
        uVar9 = -(ulong)((uint)((int)uVar5 / 0x20) >> 0x1f) & 0xfffffffc00000000 |
                (ulong)(uint)((int)uVar5 / 0x20) << 2;
        *(uint *)((long)pvVar6 + uVar9) =
             1 << (ulong)(uVar1 & 0x1f) | *(uint *)((long)pvVar6 + uVar9);
      }
    }
    piVar7 = piVar7 + 4;
  }
  lVar8 = 0;
  do {
    iVar10 = (int)lVar8;
    lVar8 = lVar8 + 1;
    uVar1 = *(uint *)((long)pvVar6 + lVar8 * 4 + -4);
  } while (uVar1 == 0xffffffff);
  uVar5 = 0;
  while ((1 << (ulong)(uVar5 & 0x1f) & uVar1) != 0) {
    uVar5 = uVar5 + 1;
  }
  return uVar5 + iVar10 * 0x20 + 1;
}

