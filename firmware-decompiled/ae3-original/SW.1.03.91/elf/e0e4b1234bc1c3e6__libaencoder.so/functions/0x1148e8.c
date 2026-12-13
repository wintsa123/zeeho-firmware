// 功能：功能未能确认。
// rea decompile_all
// name: AudioMP3ENChuffman_init
// address: 0x1148e8
// body: available
// range: 0x1148e8-0x1149eb inclusive
// range: 0x1149f0-0x1149f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioMP3ENChuffman_init(long param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  
  iVar6 = 2;
  puVar8 = (undefined1 *)(param_1 + 0x5638);
  do {
    while( true ) {
      iVar3 = 0;
      piVar5 = (int *)(param_1 + 0x2c);
      do {
        iVar7 = *piVar5;
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar7 < iVar6);
      uVar2 = *(uint *)(subdv_table0 + (long)iVar3 * 4);
      uVar4 = uVar2;
      if (iVar6 < *(int *)(param_1 + (long)(int)(uVar2 + 1) * 4 + 0x28)) {
        piVar5 = (int *)(param_1 + (long)(int)uVar2 * 4 + 0x28);
        do {
          iVar7 = *piVar5;
          uVar4 = uVar4 - 1;
          piVar5 = piVar5 + -1;
        } while (iVar6 < iVar7);
      }
      if ((int)uVar4 < 0) {
        uVar4 = uVar2;
      }
      *puVar8 = (char)uVar4;
      iVar3 = *(int *)(subdv_table1 + (long)iVar3 * 4);
      if (iVar6 < *(int *)(param_1 + (long)(int)(iVar3 + (uVar4 & 0xff) + 2) * 4 + 0x28)) break;
      iVar6 = iVar6 + 2;
      puVar8[1] = (char)iVar3;
      puVar8 = puVar8 + 2;
      if (iVar6 == 0x242) {
        return;
      }
    }
    piVar5 = (int *)(param_1 + (long)(int)(iVar3 + (uVar4 & 0xff) + 1) * 4 + 0x28);
    iVar7 = iVar3;
    do {
      iVar1 = *piVar5;
      iVar7 = iVar7 + -1;
      piVar5 = piVar5 + -1;
    } while (iVar6 < iVar1);
    iVar6 = iVar6 + 2;
    if (iVar7 < 0) {
      iVar7 = iVar3;
    }
    puVar8[1] = (char)iVar7;
    puVar8 = puVar8 + 2;
  } while (iVar6 != 0x242);
  return;
}

