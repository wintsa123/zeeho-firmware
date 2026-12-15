// 功能：功能未能确认。
// rea decompile_all
// name: Uncouple_SBRNoise
// address: 0x111cd0
// body: available
// range: 0x111cd0-0x111d23 inclusive
// range: 0x111d28-0x111d7b inclusive
// range: 0x111d80-0x111dab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Uncouple_SBRNoise(long param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  
  uVar4 = (uint)*(byte *)(param_2 + 0xf);
  if (*(byte *)(param_2 + 0xf) != 0) {
    iVar1 = *(int *)(param_3 + 0x18);
    pcVar8 = (char *)(param_4 + 0xfb);
    piVar9 = (int *)(param_1 + 0x588c);
    iVar10 = 0;
    do {
      if (0 < iVar1) {
        pcVar3 = pcVar8;
        piVar5 = piVar9;
        do {
          lVar7 = 0x7ff80080;
          lVar2 = 0x7ff80;
          iVar6 = (int)*pcVar3;
          if (iVar6 < 0) {
            lVar2 = 0x7ff80080;
            lVar7 = 0x7ff80;
          }
          else if (iVar6 < 0x19) {
            lVar7 = (long)*(int *)(&DAT_0011b6d8 + (long)iVar6 * 4);
            lVar2 = (long)*(int *)(&DAT_0011b6d8 + (long)(0x18 - iVar6) * 4);
          }
          pcVar3 = pcVar3 + 1;
          piVar5[10] = (int)((ulong)(*piVar5 * lVar2) >> 0x20) << 2;
          *piVar5 = (int)((ulong)(*piVar5 * lVar7) >> 0x20) << 2;
          piVar5 = piVar5 + 1;
        } while (pcVar8 + (ulong)(iVar1 - 1) + 1 != pcVar3);
        uVar4 = (uint)*(byte *)(param_2 + 0xf);
      }
      iVar10 = iVar10 + 1;
      pcVar8 = pcVar8 + 5;
      piVar9 = piVar9 + 5;
    } while (iVar10 < (int)uVar4);
  }
  return;
}

