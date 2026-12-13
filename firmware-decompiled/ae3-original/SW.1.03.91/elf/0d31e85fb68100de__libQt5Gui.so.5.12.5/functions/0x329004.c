// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00329004
// address: 0x329004
// body: available
// range: 0x329004-0x3290e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00329004(long *param_1,int param_2,undefined4 *param_3)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ushort uVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  int iVar14;
  
  sVar7 = *(short *)(param_3 + 1);
  uVar5 = *param_3;
  iVar3 = param_3[2];
  uVar4 = param_3[3];
  psVar1 = (short *)(*param_1 + (long)param_2 * 8);
  while (psVar11 = (short *)*param_1, psVar12 = psVar11, psVar11 < psVar1) {
    if (sVar7 <= psVar11[2]) {
      iVar9 = (int)(short)uVar5;
      iVar10 = (int)(short)iVar3;
      iVar2 = (iVar10 - iVar9) + 1;
      psVar13 = psVar11;
      goto LAB_00329050;
    }
    *param_1 = (long)(psVar11 + 4);
  }
  goto LAB_00329094;
LAB_00329050:
  do {
    psVar12 = psVar13;
    if ((short)uVar4 < psVar13[2]) break;
    psVar12 = psVar13 + 4;
    sVar7 = *psVar13;
    if (iVar10 < sVar7) {
LAB_00329080:
      psVar13[1] = 0;
    }
    else {
      uVar6 = psVar13[1];
      iVar14 = (int)sVar7;
      if ((int)(iVar14 + (uint)uVar6) <= iVar9) goto LAB_00329080;
      if (iVar14 < iVar9) {
        *psVar13 = (short)uVar5;
        iVar14 = (uint)uVar6 - (iVar9 - sVar7);
        if (iVar2 < iVar14) {
          iVar14 = iVar2;
        }
        psVar13[1] = (short)iVar14;
      }
      else {
        uVar8 = (iVar3 + 1) - iVar14;
        if ((uVar8 & 0xffff) <= (uint)uVar6) {
          uVar6 = (ushort)uVar8;
        }
        psVar13[1] = uVar6;
      }
    }
    psVar13 = psVar12;
  } while (psVar12 < psVar1);
LAB_00329094:
  return (ulong)((long)psVar12 - (long)psVar11) >> 3 & 0xffffffff;
}

