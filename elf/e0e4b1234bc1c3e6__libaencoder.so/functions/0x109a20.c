// 功能：功能未能确认；函数体调用了 FUN_001095f8。
// rea decompile_all
// name: AudioAACENCfft
// address: 0x109a20
// body: available
// range: 0x109a20-0x109b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAACENCfft(long *param_1,long param_2,long param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  
  FUN_001095f8(param_1 + 2,param_2,param_4);
  FUN_001095f8(param_1 + 2,param_3,param_4);
  iVar8 = 1 << (ulong)(param_4 & 0x1f);
  lVar20 = *(long *)(*param_1 + (long)(int)param_4 * 8);
  lVar19 = *(long *)(param_1[1] + (long)(int)param_4 * 8);
  if (1 < iVar8) {
    iVar18 = iVar8;
    iVar17 = 1;
    do {
      iVar18 = iVar18 >> 1;
      iVar9 = iVar17 * 2;
      iVar21 = 0;
      uVar15 = 0;
      do {
        uVar1 = iVar17 + (int)uVar15;
        uVar15 = -(uVar15 >> 0x1f) & 0xfffffffc00000000 | uVar15 << 2;
        uVar16 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
        lVar2 = param_2 + uVar15;
        lVar3 = param_2 + uVar16;
        lVar4 = param_3 + uVar15;
        lVar5 = param_3 + uVar16;
        lVar14 = 0;
        lVar13 = 0;
        do {
          iVar6 = *(int *)(lVar20 + lVar14);
          iVar7 = *(int *)(lVar19 + lVar14);
          iVar10 = *(int *)(lVar3 + lVar13 * 4) << 1;
          iVar11 = *(int *)(lVar5 + lVar13 * 4) << 1;
          lVar14 = lVar14 + (long)iVar18 * 4;
          iVar12 = (int)((ulong)((long)iVar10 * (long)iVar6) >> 0x20) -
                   (int)((ulong)((long)iVar11 * (long)iVar7) >> 0x20);
          *(int *)(lVar3 + lVar13 * 4) = *(int *)(lVar2 + lVar13 * 4) - iVar12;
          iVar6 = (int)((ulong)((long)iVar10 * (long)iVar7) >> 0x20) +
                  (int)((ulong)((long)iVar6 * (long)iVar11) >> 0x20);
          *(int *)(lVar2 + lVar13 * 4) = *(int *)(lVar2 + lVar13 * 4) + iVar12;
          *(int *)(lVar5 + lVar13 * 4) = *(int *)(lVar4 + lVar13 * 4) - iVar6;
          *(int *)(lVar4 + lVar13 * 4) = *(int *)(lVar4 + lVar13 * 4) + iVar6;
          lVar13 = lVar13 + 1;
        } while ((int)lVar13 < iVar17);
        iVar21 = iVar21 + iVar9;
        uVar15 = (ulong)(iVar17 + uVar1);
      } while (iVar21 < iVar8);
      iVar17 = iVar9;
    } while (iVar9 < iVar8);
  }
  return;
}

