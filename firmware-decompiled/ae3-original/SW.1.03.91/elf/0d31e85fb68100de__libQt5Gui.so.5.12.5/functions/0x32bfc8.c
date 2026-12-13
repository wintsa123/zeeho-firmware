// 功能：功能未能确认；函数体调用了 FUN_0032bd00。
// rea decompile_all
// name: FUN_0032bfc8
// address: 0x32bfc8
// body: available
// range: 0x32bfc8-0x32c127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short * FUN_0032bfc8(long param_1,int *param_2,short *param_3,short *param_4,undefined8 *param_5,
                    int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  long lVar7;
  short *psVar8;
  int iVar9;
  short *psVar10;
  short *psVar11;
  short *psVar12;
  int iVar13;
  
  FUN_0032bd00();
  lVar7 = *(long *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x14);
  psVar10 = (short *)(lVar7 + (long)*param_2 * 8);
  psVar11 = (short *)*param_5;
  do {
    if (param_6 == 0 || param_4 <= param_3) {
LAB_0032c100:
      *param_5 = psVar11;
      *param_2 = (int)((long)psVar10 - *(long *)(param_1 + 0x18) >> 3);
      return param_3;
    }
    if ((short *)(lVar7 + (long)iVar3 * 8) <= psVar10) {
      param_3 = param_4;
      goto LAB_0032c100;
    }
    sVar4 = param_3[2];
    psVar12 = psVar11;
    if (sVar4 < psVar10[2]) goto LAB_0032c038;
    if (psVar10[2] == sVar4) {
      sVar5 = *param_3;
      sVar6 = *psVar10;
      iVar13 = (int)sVar5;
      iVar1 = (uint)(ushort)param_3[1] + iVar13;
      iVar9 = (int)sVar6;
      iVar2 = (uint)(ushort)psVar10[1] + iVar9;
      if ((sVar6 < sVar5) && (sVar5 != iVar2 && iVar2 <= iVar13)) {
LAB_0032c05c:
        psVar10 = psVar10 + 4;
        psVar11 = psVar12;
      }
      else {
        if ((iVar9 <= sVar5) || (iVar13 = (int)sVar6, iVar9 <= iVar1)) {
          iVar9 = iVar1;
          if (iVar2 < iVar1) {
            iVar9 = iVar2;
          }
          if (iVar9 != iVar13) {
            *psVar11 = (short)iVar13;
            psVar11[1] = (short)iVar9 - (short)iVar13;
            param_6 = param_6 + -1;
            psVar11[2] = sVar4;
            psVar12 = psVar11 + 4;
            *(char *)(psVar11 + 3) =
                 (char)((uint)*(byte *)(param_3 + 3) * (uint)*(byte *)(psVar10 + 3) +
                        ((uint)*(byte *)(param_3 + 3) * (uint)*(byte *)(psVar10 + 3) >> 8) + 0x80 >>
                       8);
          }
          if (iVar2 <= iVar1) goto LAB_0032c05c;
        }
LAB_0032c038:
        param_3 = param_3 + 4;
        psVar11 = psVar12;
      }
    }
    else {
      if ((iVar3 <= sVar4) ||
         (psVar8 = *(short **)(*(long *)(param_1 + 8) + (long)(int)sVar4 * 0x10 + 8),
         psVar8 == (short *)0x0)) goto LAB_0032c05c;
      psVar10 = psVar8;
    }
  } while( true );
}

