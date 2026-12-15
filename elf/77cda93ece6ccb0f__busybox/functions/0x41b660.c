// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0041b660
// address: 0x41b660
// body: available
// range: 0x41b660-0x41b71b inclusive
// range: 0x41b720-0x41b743 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041b660(int *param_1,long *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  
  piVar1 = param_1 + 1;
  if (param_1 != (int *)0x0 && param_2 != (long *)0x0) {
    lVar7 = param_2[2];
    if ((int)param_2[3] == 0) {
      *(undefined4 *)(lVar7 + -4) = 0;
    }
    else {
      *(int *)(lVar7 + -4) = (int)(param_2[1] - lVar7 >> 2) * 5 + (int)param_2[3];
    }
    uVar6 = *param_1 % 5;
    if (uVar6 < 5) {
      iVar4 = *(int *)(&DAT_004ecd78 + (long)(int)uVar6 * 4);
      iVar2 = *(int *)(&DAT_004ecd8c + (long)(int)uVar6 * 4);
      *(int *)(param_2 + 4) = iVar4;
      *(uint *)(param_2 + 3) = uVar6;
      *(int *)((long)param_2 + 0x1c) = iVar2;
      if (uVar6 != 0) {
        iVar3 = *param_1;
        iVar4 = iVar4 + iVar3 / 5;
        iVar5 = 0;
        if (iVar2 != 0) {
          iVar5 = iVar4 / iVar2;
        }
        *param_2 = (long)(piVar1 + (iVar4 - iVar5 * iVar2));
        param_2[1] = (long)(piVar1 + iVar3 / 5);
      }
      param_2[2] = (long)piVar1;
      param_2[5] = (long)(piVar1 + iVar2);
      return 0;
    }
  }
  lVar7 = tpidr_el0;
  *(undefined4 *)((undefined *)0x80 + lVar7) = 0x16;
  return 0xffffffff;
}

