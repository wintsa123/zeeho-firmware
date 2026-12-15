// 功能：功能未能确认；可见对 celt_sqrt、celt_rcp 的调用。
// rea decompile_all
// name: stereo_itheta
// address: 0x114920
// body: available
// range: 0x114920-0x114b03 inclusive
// range: 0x114b08-0x114b77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int stereo_itheta(long param_1,long param_2,int param_3,int param_4)

{
  long lVar1;
  long lVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  
  iVar9 = 1;
  if (param_3 == 0) {
    lVar10 = 0;
    iVar7 = 1;
    if (0 < param_4) {
      do {
        lVar1 = lVar10 * 2;
        lVar2 = lVar10 * 2;
        lVar10 = lVar10 + 1;
        iVar11 = (int)*(short *)(param_1 + lVar1);
        iVar7 = iVar7 + iVar11 * iVar11;
        iVar11 = (int)*(short *)(param_2 + lVar2);
        iVar9 = iVar9 + iVar11 * iVar11;
      } while ((int)lVar10 < param_4);
      goto LAB_00114968;
    }
  }
  else if (0 < param_4) {
    iVar7 = 1;
    lVar10 = 0;
    do {
      lVar1 = lVar10 * 2;
      lVar2 = lVar10 * 2;
      lVar10 = lVar10 + 1;
      sVar3 = (short)((ulong)(long)*(short *)(param_1 + lVar1) >> 1);
      sVar4 = (short)((ulong)(long)*(short *)(param_2 + lVar2) >> 1);
      iVar11 = (int)(short)(sVar3 + sVar4);
      iVar8 = (int)(short)(sVar3 - sVar4);
      iVar7 = iVar7 + iVar11 * iVar11;
      iVar9 = iVar9 + iVar8 * iVar8;
    } while ((int)lVar10 < param_4);
    goto LAB_00114968;
  }
  iVar7 = 1;
LAB_00114968:
  sVar4 = celt_sqrt(iVar7);
  iVar7 = (int)sVar4;
  sVar4 = celt_sqrt(iVar9);
  iVar9 = (int)sVar4;
  if (iVar9 < iVar7) {
    iVar11 = (iVar9 << 0xf) >> 0x10;
    iVar5 = celt_rcp(iVar7);
    uVar6 = celt_rcp(iVar7);
    iVar7 = celt_rcp(iVar7);
    iVar8 = 0x2000;
    iVar9 = ((int)((uVar6 & 0xffff) * iVar11) >> 0xf) + (iVar5 >> 0x10) * iVar11 * 2 +
            ((int)((iVar7 >> 0x10) * (iVar9 << 0xf & 0xffffU)) >> 0xf);
    if (iVar9 < 0x7fff) {
      iVar9 = (int)(short)iVar9;
      return (int)((long)((ulong)((short)((short)((short)((short)(((iVar9 * 0x1348 + 0x4000 >> 0xf)
                                                                  + -0x2ea7) * iVar9 + 0x4000 >> 0xf
                                                                 ) + -0x15) * iVar9 + 0x4000 >> 0xf)
                                         + 0x7fff) * iVar9 + 0x4000) << 0x21) >> 0x31) * 0x517d >>
             0xf;
    }
  }
  else {
    iVar11 = (iVar7 << 0xf) >> 0x10;
    iVar5 = celt_rcp(iVar9);
    uVar6 = celt_rcp(iVar9);
    iVar9 = celt_rcp(iVar9);
    iVar8 = 0x1fff;
    iVar9 = ((int)((uVar6 & 0xffff) * iVar11) >> 0xf) + (iVar5 >> 0x10) * iVar11 * 2 +
            ((int)((iVar9 >> 0x10) * (iVar7 << 0xf & 0xffffU)) >> 0xf);
    if (iVar9 < 0x7fff) {
      iVar9 = (int)(short)iVar9;
      return (short)(0x6488 - (short)((long)((ulong)((short)((short)((short)((short)(((iVar9 * 
                                                  0x1348 + 0x4000 >> 0xf) + -0x2ea7) * iVar9 +
                                                  0x4000 >> 0xf) + -0x15) * iVar9 + 0x4000 >> 0xf) +
                                                  0x7fff) * iVar9 + 0x4000) << 0x21) >> 0x31)) *
             0x517d >> 0xf;
    }
  }
  return iVar8;
}

