// 功能：功能未能确认；可见对 AudioG729norm_l 的调用。
// rea decompile_all
// name: Autocorr
// address: 0x105b50
// body: available
// range: 0x105b50-0x105d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Autocorr(long param_1,short param_2,short *param_3,short *param_4)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  undefined1 uStack0000000000000000;
  short local_1e0 [240];
  
  lVar11 = 0;
  iVar13 = 0;
  do {
    sVar4 = (short)lVar11;
    iVar10 = (int)*(short *)(param_1 + lVar11 * 2) * (int)(short)(&hamwindow)[lVar11];
    sVar3 = (short)(((ulong)(iVar10 + 0x4000) << 0x21) >> 0x30);
    local_1e0[lVar11] = sVar3;
    lVar11 = lVar11 + 1;
    iVar13 = iVar13 + (int)sVar3 * (int)sVar3 * 2;
    if (iVar13 < 0) {
      uVar9 = (ulong)(int)sVar4;
      uVar12 = (ulong)(uint)(int)sVar4;
      while( true ) {
        uVar1 = (int)uVar12 + 1;
        local_1e0[uVar9] = (short)(iVar10 + 0x4000 >> 0xf);
        uVar9 = (ulong)(short)uVar1;
        if ((uVar1 & 0xffff) == 0xf0) break;
        iVar10 = (int)*(short *)(param_1 + uVar9 * 2) * (int)(short)(&hamwindow)[uVar9];
        uVar12 = uVar9;
      }
      do {
        iVar13 = 0;
        psVar7 = local_1e0;
        do {
          iVar10 = (int)*psVar7 >> 2;
          psVar8 = psVar7 + 1;
          *psVar7 = (short)iVar10;
          iVar13 = iVar13 + iVar10 * iVar10;
          psVar7 = psVar8;
        } while (psVar8 != (short *)&uStack0000000000000000);
        iVar13 = iVar13 * 2 + 1;
      } while (iVar13 < 1);
      goto LAB_00105c38;
    }
  } while (lVar11 != 0xf0);
  iVar13 = iVar13 + 1;
LAB_00105c38:
  sVar3 = AudioG729norm_l(iVar13);
  iVar13 = iVar13 << (ulong)((int)sVar3 & 0x1f);
  sVar4 = (short)((uint)iVar13 >> 0x10);
  *param_3 = sVar4;
  *param_4 = (short)(iVar13 >> 1) + sVar4 * -0x8000;
  if (0 < param_2) {
    iVar13 = 1;
    do {
      sVar4 = 0;
      sVar5 = 0;
      if (0 < 0xf0 - iVar13) {
        iVar10 = 0;
        iVar6 = 0;
        do {
          iVar2 = iVar13 + iVar6;
          lVar11 = (long)iVar6;
          iVar6 = (int)(short)((short)iVar6 + 1);
          iVar10 = iVar10 + (int)local_1e0[iVar2] * (int)local_1e0[lVar11];
        } while (iVar6 < 0xf0 - iVar13);
        iVar10 = iVar10 << (ulong)((int)sVar3 + 1U & 0x1f);
        sVar5 = (short)((uint)iVar10 >> 0x10);
        sVar4 = (short)(iVar10 >> 1) + sVar5 * -0x8000;
      }
      iVar10 = (int)(short)((short)iVar13 + 1);
      param_3[iVar13] = sVar5;
      param_4[iVar13] = sVar4;
      iVar13 = iVar10;
    } while (iVar10 <= param_2);
  }
  return;
}

