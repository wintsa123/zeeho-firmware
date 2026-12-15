// 功能：功能未能确认。
// rea decompile_all
// name: silk_VQ_WMat_EC
// address: 0x125ec8
// body: available
// range: 0x125ec8-0x1261bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_VQ_WMat_EC(undefined1 *param_1,int *param_2,uint *param_3,short *param_4,uint *param_5,
                    char *param_6,long param_7,long param_8,short param_9,int param_10,int param_11)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  
  iVar14 = 0x7fffffff;
  *param_2 = 0x7fffffff;
  if (0 < param_11) {
    lVar13 = 0;
    while( true ) {
      iVar8 = (int)(short)(param_4[4] + ((short)param_6[4] & 0x1ffU) * -0x80);
      iVar9 = (int)(short)(*param_4 + ((short)*param_6 & 0x1ffU) * -0x80);
      iVar10 = (int)(short)(param_4[2] + ((short)param_6[2] & 0x1ffU) * -0x80);
      iVar11 = (int)(short)(param_4[3] + ((short)param_6[3] & 0x1ffU) * -0x80);
      iVar12 = (int)(short)(param_4[1] + ((short)param_6[1] & 0x1ffU) * -0x80);
      bVar6 = *(byte *)(param_7 + lVar13);
      uVar1 = ((int)param_5[6] >> 0x10) * iVar12 + ((int)((param_5[6] & 0xffff) * iVar12) >> 0x10) +
              (((int)param_5[9] >> 0x10) * iVar8 + ((int)((param_5[9] & 0xffff) * iVar8) >> 0x10) +
              ((int)param_5[8] >> 0x10) * iVar11 + ((int)((param_5[8] & 0xffff) * iVar11) >> 0x10) +
              ((int)param_5[7] >> 0x10) * iVar10 + ((int)((param_5[7] & 0xffff) * iVar10) >> 0x10))
              * 2;
      uVar2 = ((int)*param_5 >> 0x10) * iVar9 + ((int)((*param_5 & 0xffff) * iVar9) >> 0x10) +
              (((int)param_5[4] >> 0x10) * iVar8 + ((int)((param_5[4] & 0xffff) * iVar8) >> 0x10) +
              ((int)param_5[3] >> 0x10) * iVar11 + ((int)((param_5[3] & 0xffff) * iVar11) >> 0x10) +
              ((int)param_5[2] >> 0x10) * iVar10 + ((int)((param_5[2] & 0xffff) * iVar10) >> 0x10) +
              ((int)param_5[1] >> 0x10) * iVar12 + ((int)((param_5[1] & 0xffff) * iVar12) >> 0x10))
              * 2;
      uVar3 = ((int)param_5[0xc] >> 0x10) * iVar10 +
              ((int)((param_5[0xc] & 0xffff) * iVar10) >> 0x10) +
              (((int)param_5[0xe] >> 0x10) * iVar8 +
               ((int)((param_5[0xe] & 0xffff) * iVar8) >> 0x10) +
              ((int)param_5[0xd] >> 0x10) * iVar11 +
              ((int)((param_5[0xd] & 0xffff) * iVar11) >> 0x10)) * 2;
      uVar4 = ((int)param_5[0x12] >> 0x10) * iVar11 +
              ((int)((param_5[0x12] & 0xffff) * iVar11) >> 0x10) +
              (((int)param_5[0x13] >> 0x10) * iVar8 +
              ((int)((param_5[0x13] & 0xffff) * iVar8) >> 0x10)) * 2;
      iVar7 = (uint)bVar6 - param_10;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      uVar5 = ((int)param_5[0x18] >> 0x10) * iVar8 +
              ((int)((param_5[0x18] & 0xffff) * iVar8) >> 0x10);
      iVar7 = ((int)uVar5 >> 0x10) * iVar8 + ((int)((uVar5 & 0xffff) * iVar8) >> 0x10) +
              ((int)uVar4 >> 0x10) * iVar11 + ((int)((uVar4 & 0xffff) * iVar11) >> 0x10) +
              ((int)uVar3 >> 0x10) * iVar10 + ((int)((uVar3 & 0xffff) * iVar10) >> 0x10) +
              ((int)uVar1 >> 0x10) * iVar12 + ((int)((uVar1 & 0xffff) * iVar12) >> 0x10) +
              ((int)uVar2 >> 0x10) * iVar9 + ((int)((uVar2 & 0xffff) * iVar9) >> 0x10) +
              iVar7 * 0x400 + (uint)*(byte *)(param_8 + lVar13) * (int)param_9;
      if (iVar7 < iVar14) {
        *param_2 = iVar7;
        *param_1 = (char)lVar13;
        *param_3 = (uint)bVar6;
      }
      lVar13 = lVar13 + 1;
      param_6 = param_6 + 5;
      if (param_11 <= (int)lVar13) break;
      iVar14 = *param_2;
    }
  }
  return;
}

