// 功能：功能未能确认；可见对 AudioAMRD_UTIL_norm_s、memcpy 的调用。
// rea decompile_all
// name: FUN_0010f5c8
// address: 0x10f5c8
// body: available
// range: 0x10f5c8-0x10f6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f5c8(short *param_1,short param_2,long param_3,long param_4,void *param_5)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  short sVar5;
  short *psVar6;
  int iVar7;
  short *psVar8;
  long lVar9;
  short *psVar10;
  ulong __n;
  short asStack_ca [101];
  
  uVar4 = (uint)param_2;
  __n = -(ulong)(uVar4 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar4 << 1;
  sVar5 = AudioAMRD_UTIL_norm_s(*param_1);
  psVar1 = (short *)((long)(asStack_ca + 1) + __n);
  memcpy(asStack_ca + 1,param_5,__n);
  sVar2 = *param_1;
  lVar9 = 0;
  psVar10 = psVar1;
  do {
    iVar7 = (int)*(short *)(param_3 + lVar9) * ((int)sVar2 >> 1);
    if (0 < (int)uVar4) {
      psVar6 = psVar10;
      psVar8 = param_1;
      do {
        psVar8 = psVar8 + 1;
        psVar6 = psVar6 + -1;
        iVar7 = iVar7 - (int)*psVar8 * (int)*psVar6;
      } while ((short *)((long)psVar1 + (ulong)(uVar4 - 1) * -2 + -2 + lVar9) != psVar6);
    }
    sVar3 = (short)(((ulong)((iVar7 << (ulong)((int)sVar5 - 2U & 0x1f)) + 0x800) << 0x24) >> 0x30);
    *(short *)(param_4 + lVar9) = sVar3;
    lVar9 = lVar9 + 2;
    *psVar10 = sVar3;
    psVar10 = psVar10 + 1;
  } while (lVar9 != 0xa0);
  memcpy(param_5,psVar1 + (int)(0x50 - uVar4),__n);
  return;
}

