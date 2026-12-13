// 功能：功能未能确认；函数体调用了 FUN_00461f5c、FUN_00427ff0。
// rea decompile_all
// name: FUN_00462064
// address: 0x462064
// body: available
// range: 0x462064-0x46215b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00462064(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  
  iVar2 = FUN_00461f5c(**(undefined8 **)(param_1 + 0x40),
                       *(undefined1 *)(*(long *)(param_1 + 0x18) + 0x25));
  if (*(int *)(*(long *)(param_1 + 0x18) + 0x130) < 1) {
    iVar9 = iVar2 + -0x1e;
    iVar2 = iVar2 + 10;
  }
  else {
    iVar9 = iVar2 + -10;
    iVar2 = iVar2 + 0x1e;
  }
  FUN_00427ff0(2,"40 MHz affected channel range: [%d,%d] MHz",iVar9,iVar2);
  lVar8 = *(long *)(param_1 + 0x890);
  uVar3 = (ulong)(*(int *)(lVar8 + 4) + 1);
  if (uVar3 >> 0x3e == 0) {
    lVar4 = FUN_00429770(uVar3 << 2);
    *param_2 = lVar4;
    if (lVar4 != 0) {
      iVar7 = 0;
      for (lVar5 = 0; (int)lVar5 < *(int *)(lVar8 + 4); lVar5 = lVar5 + 1) {
        lVar6 = *(long *)(lVar8 + 8) + lVar5 * 0x50;
        if ((((*(uint *)(lVar6 + 8) & 1) == 0) && (iVar1 = *(int *)(lVar6 + 4), iVar9 <= iVar1)) &&
           (iVar1 <= iVar2)) {
          *(int *)(lVar4 + (long)iVar7 * 4) = iVar1;
          iVar7 = iVar7 + 1;
        }
      }
    }
  }
  else {
    *param_2 = 0;
  }
  return;
}

