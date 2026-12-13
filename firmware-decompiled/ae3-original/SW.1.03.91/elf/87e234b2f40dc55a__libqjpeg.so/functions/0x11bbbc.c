// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0011bbbc
// address: 0x11bbbc
// body: available
// range: 0x11bb68-0x11bc07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011bbbc(long param_1,ulong param_2,long *param_3,int param_4,long param_5,int param_6)

{
  byte bVar1;
  long lVar2;
  undefined1 *puVar3;
  ulong uVar4;
  long in_x10;
  ulong uVar5;
  uint in_w12;
  long in_x13;
  long in_x14;
  long in_x15;
  long in_x16;
  long lVar6;
  long lVar7;
  long lVar8;
  
  do {
    lVar2 = (param_2 & 0xffffffff) * 8;
    lVar6 = *(long *)(*param_3 + lVar2);
    lVar7 = *(long *)(param_3[1] + lVar2);
    lVar8 = *(long *)(param_3[2] + lVar2);
    puVar3 = *(undefined1 **)(param_5 + param_1 * 8);
    for (lVar2 = 0; (uint)lVar2 < in_w12; lVar2 = lVar2 + 1) {
      uVar5 = (ulong)*(byte *)(lVar8 + lVar2);
      bVar1 = *(byte *)(lVar6 + lVar2);
      uVar4 = (ulong)*(byte *)(lVar7 + lVar2);
      *puVar3 = *(undefined1 *)(in_x10 + (int)((uint)bVar1 + *(int *)(in_x13 + uVar5 * 4)));
      puVar3[1] = *(undefined1 *)
                   (in_x10 + (int)((uint)bVar1 +
                                  (int)((ulong)(*(long *)(in_x16 + uVar4 * 8) +
                                               *(long *)(in_x15 + uVar5 * 8)) >> 0x10)));
      puVar3[2] = *(undefined1 *)(in_x10 + (int)((uint)bVar1 + *(int *)(in_x14 + uVar4 * 4)));
      puVar3 = puVar3 + 3;
    }
    param_1 = param_1 + 1;
    param_6 = param_6 + -1;
    param_2 = (ulong)(uint)(param_4 + (int)param_1);
  } while (-1 < param_6);
  return;
}

