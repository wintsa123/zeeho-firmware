// 功能：功能未能确认。
// rea decompile_all
// name: Uncouple_SBREnvelope
// address: 0x111ba0
// body: available
// range: 0x111ba0-0x111ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Uncouple_SBREnvelope(long param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  int iVar11;
  int *piVar12;
  char *pcVar13;
  
  cVar3 = *(char *)(param_2 + 1);
  if (*(char *)(param_2 + 3) == '\0') {
    return;
  }
  pcVar13 = (char *)(param_2 + 10);
  puVar10 = (undefined1 *)(param_1 + 0x5100);
  piVar12 = (int *)(param_1 + 0x510c);
  lVar9 = 0;
  iVar11 = 0;
  do {
    piVar6 = (int *)(param_3 + 0xc);
    if (*pcVar13 != '\0') {
      piVar6 = (int *)(param_3 + 8);
    }
    iVar2 = *piVar6;
    puVar10[5] = *puVar10;
    if (0 < iVar2) {
      pcVar7 = (char *)(param_4 + lVar9 + 0xb);
      piVar6 = piVar12;
      do {
        lVar8 = 0x7ff80080;
        lVar4 = 0x7ff80;
        iVar1 = (int)*pcVar7 >> (cVar3 == '\0');
        if (iVar1 < 0) {
          lVar4 = 0x7ff80080;
          lVar8 = 0x7ff80;
        }
        else if (iVar1 < 0x19) {
          lVar8 = (long)*(int *)(&DAT_0011b6d8 + (long)iVar1 * 4);
          lVar4 = (long)*(int *)(&DAT_0011b6d8 + (long)(0x18 - iVar1) * 4);
        }
        pcVar7 = pcVar7 + 1;
        piVar6[0xf0] = (int)((ulong)(*piVar6 * lVar4) >> 0x20) << 2;
        piVar5 = piVar6 + 1;
        *piVar6 = (int)((ulong)(*piVar6 * lVar8) >> 0x20) << 2;
        piVar6 = piVar5;
      } while ((int *)(param_1 + (lVar9 + 0x1444 + (ulong)(iVar2 - 1)) * 4) != piVar5);
    }
    iVar11 = iVar11 + 1;
    pcVar13 = pcVar13 + 1;
    puVar10 = puVar10 + 1;
    lVar9 = lVar9 + 0x30;
    piVar12 = piVar12 + 0x30;
  } while (iVar11 < (int)(uint)*(byte *)(param_2 + 3));
  return;
}

