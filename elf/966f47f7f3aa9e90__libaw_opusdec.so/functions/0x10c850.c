// 功能：功能未能确认；可见对 frac_div32 的调用。
// rea decompile_all
// name: _celt_lpc
// address: 0x10c850
// body: available
// range: 0x10c850-0x10ca67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _celt_lpc(long param_1,uint *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint local_60 [24];
  
  uVar11 = *param_2;
  if (0 < param_3) {
    lVar8 = 0;
    do {
      *(undefined4 *)((long)local_60 + lVar8) = 0;
      lVar8 = lVar8 + 4;
    } while (lVar8 != ((ulong)(param_3 - 1) + 1) * 4);
    if (uVar11 != 0) {
      lVar8 = 0;
      iVar7 = 0;
      iVar12 = 0;
      puVar10 = param_2;
      while( true ) {
        puVar10 = puVar10 + 1;
        iVar1 = iVar12 + 1;
        iVar7 = frac_div32((iVar7 + ((int)*puVar10 >> 3)) * 8,uVar11);
        uVar5 = -iVar7;
        local_60[lVar8] = (int)uVar5 >> 3;
        iVar7 = (int)uVar5 >> 0x10;
        if (0 < iVar1 >> 1) {
          lVar9 = 0;
          iVar12 = iVar12 + -1;
          do {
            uVar4 = *(uint *)((long)local_60 + lVar9);
            iVar6 = iVar12 + -1;
            uVar3 = local_60[iVar12];
            *(uint *)((long)local_60 + lVar9) =
                 ((int)uVar3 >> 0x10) * iVar7 * 2 + ((int)((uVar3 & 0xffff) * iVar7) >> 0xf) +
                 ((int)(((int)uVar3 >> 0x10) * (uVar5 & 0xffff)) >> 0xf) + uVar4;
            lVar9 = lVar9 + 4;
            local_60[iVar12] =
                 ((int)uVar4 >> 0x10) * iVar7 * 2 + ((int)((uVar4 & 0xffff) * iVar7) >> 0xf) +
                 ((int)(((int)uVar4 >> 0x10) * (uVar5 & 0xffff)) >> 0xf) + uVar3;
            iVar12 = iVar6;
          } while (iVar6 != ((int)lVar8 + -1) - (iVar1 >> 1));
        }
        uVar5 = ((int)(iVar7 * (uVar5 & 0xffff)) >> 0xf) + iVar7 * iVar7;
        iVar7 = (int)(short)(((ulong)uVar5 << 0x21) >> 0x30);
        uVar11 = uVar11 - (iVar7 * ((int)uVar11 >> 0x10) * 2 +
                           ((int)((uVar11 & 0xffff) * iVar7) >> 0xf) +
                          ((int)((uVar5 * 2 & 0xfffe) * ((int)uVar11 >> 0x10)) >> 0xf));
        if (((int)uVar11 < (int)*param_2 >> 10) || (param_3 == iVar1)) break;
        iVar7 = 0;
        if (0 < iVar1) {
          iVar7 = 0;
          lVar9 = 0;
          do {
            lVar2 = lVar9 + 4;
            iVar12 = (int)*(uint *)((long)local_60 + lVar9) >> 0x10;
            iVar6 = (int)*(uint *)((long)puVar10 - lVar9) >> 0x10;
            iVar7 = iVar7 + iVar12 * iVar6 * 2 +
                            ((int)((*(uint *)((long)puVar10 - lVar9) & 0xffff) * iVar12) >> 0xf) +
                            ((int)((*(uint *)((long)local_60 + lVar9) & 0xffff) * iVar6) >> 0xf);
            lVar9 = lVar2;
          } while (lVar2 != (long)puVar10 - (long)param_2);
        }
        lVar8 = lVar8 + 1;
        iVar12 = iVar1;
      }
    }
    lVar8 = 0;
    do {
      *(short *)(param_1 + lVar8 * 2) = (short)(local_60[lVar8] + 0x8000 >> 0x10);
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < param_3);
  }
  return;
}

