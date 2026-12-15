// 功能：功能未能确认；可见对 silk_resampler_private_up2_HQ 的调用。
// rea decompile_all
// name: silk_resampler_private_IIR_FIR
// address: 0x123560
// body: available
// range: 0x123560-0x123723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_resampler_private_IIR_FIR(long param_1,undefined2 *param_2,long param_3,int param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined2 uVar10;
  uint uVar11;
  undefined2 *puVar12;
  int iVar13;
  undefined8 auStack_470 [128];
  
  iVar13 = *(int *)(param_1 + 0x10c);
  iVar5 = *(int *)(param_1 + 0x110);
  lVar7 = -((-(ulong)((iVar13 + 4U & 0x7fffffff) >> 0x1e) & 0xfffffffe00000000 |
            (ulong)((iVar13 + 4U) * 2) << 1) + 0x10 & 0xfffffffffffffff0);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)((long)auStack_470 + lVar7 + 0x400) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)((long)auStack_470 + lVar7 + 0x408) = uVar4;
  while( true ) {
    iVar3 = param_4;
    if (iVar13 < param_4) {
      iVar3 = iVar13;
    }
    silk_resampler_private_up2_HQ(param_1,(long)auStack_470 + lVar7 + 0x410,param_3,iVar3);
    if (0 < iVar3 * 0x20000) {
      uVar11 = 0;
      puVar12 = param_2;
      do {
        uVar2 = uVar11 & 0xffff;
        iVar13 = (int)uVar11 >> 0x10;
        uVar11 = uVar11 + iVar5;
        param_2 = puVar12 + 1;
        lVar8 = (long)iVar13 * 2 + lVar7 + -0x70;
        uVar2 = uVar2 * 3 >> 0xe;
        lVar6 = (ulong)uVar2 * 8;
        uVar2 = 0xb - uVar2;
        uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
        iVar13 = ((int)*(short *)((long)auStack_470 + lVar8 + 0x472) *
                  (int)*(short *)(silk_resampler_frac_FIR_12 + lVar6 + 2) +
                  (int)*(short *)((long)auStack_470 + (long)iVar13 * 2 + lVar7 + 0x400) *
                  (int)*(short *)(silk_resampler_frac_FIR_12 + lVar6) +
                  (int)*(short *)((long)auStack_470 + lVar8 + 0x474) *
                  (int)*(short *)(silk_resampler_frac_FIR_12 + lVar6 + 4) +
                  (int)*(short *)((long)auStack_470 + lVar8 + 0x476) *
                  (int)*(short *)(silk_resampler_frac_FIR_12 + lVar6 + 6) +
                  (int)*(short *)((long)auStack_470 + lVar8 + 0x478) *
                  (int)*(short *)(silk_resampler_frac_FIR_12 + uVar9 + 6) +
                  (int)*(short *)((long)auStack_470 + lVar8 + 0x47a) *
                  (int)*(short *)(silk_resampler_frac_FIR_12 + uVar9 + 4) +
                  (int)*(short *)((long)auStack_470 + lVar8 + 0x47c) *
                  (int)*(short *)(silk_resampler_frac_FIR_12 + uVar9 + 2) +
                  (int)*(short *)((long)auStack_470 + lVar8 + 0x47e) *
                  (int)*(short *)(silk_resampler_frac_FIR_12 + uVar9) >> 0xe) + 1 >> 1;
        uVar10 = 0x7fff;
        if ((iVar13 < 0x8000) && (uVar10 = (short)iVar13, iVar13 < -0x8000)) {
          uVar10 = 0x8000;
        }
        *puVar12 = uVar10;
        puVar12 = param_2;
      } while ((int)uVar11 < iVar3 * 0x20000);
    }
    param_4 = param_4 - iVar3;
    param_3 = param_3 + (long)iVar3 * 2;
    if (param_4 < 1) break;
    iVar13 = *(int *)(param_1 + 0x10c);
    puVar1 = (undefined8 *)((long)auStack_470 + (long)(iVar3 << 1) * 2 + lVar7 + 0x400);
    uVar4 = puVar1[1];
    *(undefined8 *)((long)auStack_470 + lVar7 + 0x400) = *puVar1;
    *(undefined8 *)((long)auStack_470 + lVar7 + 0x408) = uVar4;
  }
  puVar1 = (undefined8 *)((long)auStack_470 + (long)(iVar3 << 1) * 2 + lVar7 + 0x400);
  uVar4 = puVar1[1];
  *(undefined8 *)(param_1 + 0x18) = *puVar1;
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  return;
}

