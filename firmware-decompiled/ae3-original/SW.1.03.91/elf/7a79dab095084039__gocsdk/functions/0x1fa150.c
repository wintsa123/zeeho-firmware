// 功能：功能未能确认；检查条件 param_2 == 8。
// rea decompile_all
// name: FUN_001fa150
// address: 0x1fa150
// body: available
// range: 0x1fa150-0x1fa21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fa150(long param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  
  if (param_2 - 7 < 2) {
    if (param_2 == 8) {
      puVar6 = (undefined2 *)&UNK_002212a0;
      iVar7 = 0xf0;
    }
    else {
      puVar6 = &DAT_002211c0;
      iVar7 = 0x70;
    }
    for (iVar3 = 0; iVar3 < iVar7; iVar3 = iVar3 + 2) {
      uVar1 = *(undefined4 *)(param_1 + (long)(short)puVar6[iVar3] * 4);
      *(undefined4 *)(param_1 + (long)(short)puVar6[iVar3] * 4) =
           *(undefined4 *)(param_1 + (long)(short)puVar6[(long)iVar3 + 1] * 4);
      *(undefined4 *)(param_1 + (long)(short)puVar6[(long)iVar3 + 1] * 4) = uVar1;
    }
  }
  else {
    iVar3 = 1 << (ulong)(param_2 & 0x1f);
    iVar2 = iVar3 + -1;
    uVar5 = 0;
    for (iVar7 = 1; iVar7 <= iVar2; iVar7 = iVar7 + 1) {
      iVar4 = iVar3;
      do {
        iVar4 = iVar4 >> 1;
      } while ((int)(iVar2 - uVar5) < iVar4);
      uVar5 = (iVar4 - 1U & uVar5) + iVar4;
      if (iVar7 < (int)uVar5) {
        uVar1 = *(undefined4 *)(param_1 + (long)iVar7 * 4);
        *(undefined4 *)(param_1 + (long)iVar7 * 4) = *(undefined4 *)(param_1 + (long)(int)uVar5 * 4)
        ;
        *(undefined4 *)(param_1 + (long)(int)uVar5 * 4) = uVar1;
      }
    }
  }
  return;
}

