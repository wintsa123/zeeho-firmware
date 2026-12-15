// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00316840
// address: 0x316840
// body: available
// range: 0x316840-0x316a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00316840(int param_1,short *param_2,long param_3,undefined8 *param_4)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  
  if (*(char *)(param_3 + 0x88) == '\x05') {
    iVar4 = *(int *)(param_3 + 0xd8);
  }
  else {
    iVar4 = 0x100;
  }
  uVar14 = 0;
  while (param_1 != 0) {
    if ((ushort)param_2[1] == 0) {
      param_1 = param_1 + -1;
      param_2 = param_2 + 4;
    }
    else {
      sVar2 = *param_2;
      iVar10 = 1;
      iVar15 = (int)param_2[2];
      iVar13 = (uint)(ushort)param_2[1] + (int)sVar2;
      psVar6 = param_2 + 4;
      while (((iVar10 < param_1 && (psVar6[2] == param_2[2])) && (*psVar6 == iVar13))) {
        iVar10 = iVar10 + 1;
        iVar13 = iVar13 + (uint)(ushort)psVar6[1];
        psVar6 = psVar6 + 4;
      }
      iVar13 = iVar13 - sVar2;
      iVar10 = (int)sVar2;
      while (iVar13 != 0) {
        iVar5 = iVar13;
        if (0x800 < iVar13) {
          iVar5 = 0x800;
        }
        iVar13 = iVar13 - iVar5;
        uVar7 = (*(code *)param_4[7])(param_4 + 0x14,*(undefined8 *)*param_4,iVar10,iVar15,iVar5);
        param_4[0x13] = uVar7;
        lVar8 = (*(code *)param_4[9])(param_4 + 0x814,param_4 + 1,*param_4,iVar15,iVar10,iVar5);
        uVar12 = 0;
        iVar16 = iVar10;
        iVar11 = iVar5;
        while (0 < iVar11) {
          if (*param_2 == iVar16) {
            uVar14 = (uint)*(byte *)(param_2 + 3) * iVar4 >> 8;
          }
          iVar1 = (uint)(ushort)param_2[1] + (int)*param_2;
          iVar3 = iVar1 - iVar16;
          uVar9 = -(uVar12 >> 0x1f) & 0xfffffff800000000 | uVar12 << 3;
          if (iVar11 < iVar3) {
            iVar3 = iVar11;
          }
          (*(code *)param_4[0xb])(param_4[0x13] + uVar9,lVar8 + uVar9,iVar3,uVar14);
          iVar16 = iVar16 + iVar3;
          iVar11 = iVar11 - iVar3;
          uVar12 = (ulong)(uint)((int)uVar12 + iVar3);
          if (iVar1 == iVar16) {
            param_2 = param_2 + 4;
            param_1 = param_1 + -1;
          }
        }
        if ((code *)param_4[8] != (code *)0x0) {
          (*(code *)param_4[8])(*(undefined8 *)*param_4,iVar10,iVar15,param_4[0x13],iVar5);
        }
        iVar10 = iVar16;
      }
    }
  }
  return;
}

