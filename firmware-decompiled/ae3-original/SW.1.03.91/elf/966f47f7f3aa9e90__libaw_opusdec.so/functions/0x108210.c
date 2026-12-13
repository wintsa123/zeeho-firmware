// 功能：功能未能确认；可见对 LZCOUNT、celt_rcp 的调用。
// rea decompile_all
// name: normalise_bands
// address: 0x108210
// body: available
// range: 0x108210-0x1082db inclusive
// range: 0x1082e0-0x108323 inclusive
// range: 0x108328-0x108387 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void normalise_bands(long param_1,long param_2,long param_3,long param_4,int param_5,int param_6,
                    int param_7)

{
  long lVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  short *psVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  short *psVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  
  iVar2 = *(int *)(param_1 + 0x28);
  psVar7 = *(short **)(param_1 + 0x18);
  lVar11 = 0;
  iVar10 = 0;
  do {
    iVar15 = 0;
    psVar12 = psVar7;
    do {
      iVar9 = *(int *)(param_4 + (long)(iVar15 + iVar10 * *(int *)(param_1 + 8)) * 4);
      if (iVar9 < 1) {
        uVar6 = 0xd;
        uVar14 = 0xfffffff3;
        uVar13 = 0;
LAB_0010837c:
        sVar5 = (short)(iVar9 << (ulong)(uVar6 & 0x1f));
      }
      else {
        uVar6 = 0x1f - (int)LZCOUNT(iVar9);
        uVar13 = uVar6 & 0xffff;
        uVar14 = (uVar6 & 0xffff) - 0xd;
        uVar6 = -uVar14;
        if ((int)uVar14 < 1) goto LAB_0010837c;
        sVar5 = (short)(iVar9 >> (uVar14 & 0x1f));
      }
      sVar5 = celt_rcp((int)sVar5 << 3);
      lVar8 = 0;
      iVar9 = *psVar12 * param_7;
      lVar1 = (long)iVar9;
      do {
        iVar3 = *(int *)(param_2 + (lVar11 + lVar1) * 4 + lVar8 * 4);
        if ((int)uVar14 < 2) {
          sVar4 = (short)(iVar3 << (ulong)(1 - uVar14 & 0x1f));
        }
        else {
          sVar4 = (short)(iVar3 >> (uVar13 - 0xe & 0x1f));
        }
        iVar9 = iVar9 + 1;
        *(short *)(param_3 + (lVar11 + lVar1) * 2 + lVar8 * 2) =
             (short)((int)sVar4 * (int)sVar5 >> 0xf);
        lVar8 = lVar8 + 1;
      } while (iVar9 < psVar12[1] * param_7);
      iVar15 = iVar15 + 1;
      psVar12 = psVar12 + 1;
    } while (iVar15 < param_5);
    iVar10 = iVar10 + 1;
    lVar11 = lVar11 + param_7 * iVar2;
    if (param_6 <= iVar10) {
      return;
    }
  } while( true );
}

