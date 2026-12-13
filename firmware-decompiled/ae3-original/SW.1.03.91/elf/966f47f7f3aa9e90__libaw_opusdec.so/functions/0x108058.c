// 功能：功能未能确认；可见对 LZCOUNT、celt_sqrt 的调用。
// rea decompile_all
// name: compute_band_energies
// address: 0x108058
// body: available
// range: 0x108058-0x108123 inclusive
// range: 0x108128-0x10820f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void compute_band_energies
               (long param_1,long param_2,long param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x28);
  psVar8 = *(short **)(param_1 + 0x18);
  iVar12 = 0;
  local_4 = 0;
  do {
    if (0 < param_4) {
      iVar14 = 0;
      psVar13 = psVar8;
      do {
        iVar9 = 0;
        iVar7 = *psVar13 * param_6;
        iVar3 = psVar13[1] * param_6;
        piVar11 = (int *)(param_2 + ((long)local_4 + (long)iVar7) * 4);
        iVar10 = iVar7;
        do {
          iVar2 = *piVar11;
          iVar10 = iVar10 + 1;
          iVar6 = -iVar2;
          if (-iVar2 < iVar2) {
            iVar6 = iVar2;
          }
          if (iVar9 < iVar6) {
            iVar9 = iVar6;
          }
          piVar11 = piVar11 + 1;
        } while (iVar10 < iVar3);
        if (iVar9 == 0) {
          *(undefined4 *)(param_3 + (long)(iVar14 + iVar12 * *(int *)(param_1 + 8)) * 4) = 1;
        }
        else {
          iVar10 = iVar7 + local_4;
          iVar6 = 0;
          uVar5 = (0x1fU - (int)LZCOUNT(iVar9) & 0xffff) - 10;
          uVar4 = -uVar5;
          do {
            while( true ) {
              iVar9 = *(int *)(param_2 + (long)iVar10 * 4);
              if (0 < (int)uVar5) break;
              iVar7 = iVar7 + 1;
              iVar10 = iVar10 + 1;
              iVar9 = (int)(short)(iVar9 << (ulong)(uVar4 & 0x1f));
              iVar6 = iVar6 + iVar9 * iVar9;
              if (iVar3 <= iVar7) goto LAB_0010816c;
            }
            iVar7 = iVar7 + 1;
            iVar10 = iVar10 + 1;
            iVar9 = (int)(short)(iVar9 >> (uVar5 & 0x1f));
            iVar6 = iVar6 + iVar9 * iVar9;
          } while (iVar7 < iVar3);
LAB_0010816c:
          iVar10 = *(int *)(param_1 + 8);
          if ((int)uVar4 < 1) {
            iVar7 = celt_sqrt(iVar6);
            iVar7 = iVar7 << (ulong)(uVar5 & 0x1f);
          }
          else {
            iVar7 = celt_sqrt(iVar6);
            iVar7 = iVar7 >> (uVar4 & 0x1f);
          }
          *(int *)(param_3 + (long)(iVar14 + iVar12 * iVar10) * 4) = iVar7 + 1;
        }
        iVar14 = iVar14 + 1;
        psVar13 = psVar13 + 1;
      } while (param_4 != iVar14);
    }
    iVar12 = iVar12 + 1;
    local_4 = local_4 + param_6 * iVar1;
    if (param_5 <= iVar12) {
      return;
    }
  } while( true );
}

