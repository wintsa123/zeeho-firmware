// 功能：功能未能确认；可见调用方 gsm610Encode。
// rea decompile_all
// name: FUN_0010db68
// address: 0x10db68
// body: available
// range: 0x10db68-0x10db9b inclusive
// range: 0x10dba0-0x10dc53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010db68(long param_1,long param_2,long param_3,long param_4,uint param_5,uint param_6)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  uint uVar7;
  uint uVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  
  if (param_5 <= param_6) {
    do {
      uVar12 = (ulong)param_5;
      iVar4 = (int)*(short *)(param_3 + uVar12 * 2);
      psVar6 = (short *)(param_1 + 0x256);
      psVar9 = (short *)(param_2 + 2);
      iVar11 = iVar4;
      do {
        while( true ) {
          iVar10 = -0x8000;
          sVar2 = *psVar6;
          uVar7 = *psVar9 * iVar4 + 0x4000;
          uVar8 = (int)sVar2 * (int)*psVar9 + 0x4000;
          if (0x3fffffff < (int)uVar7) {
            uVar7 = 0x3fffffff;
          }
          sVar3 = (short)(uVar7 >> 0xf);
          iVar1 = (int)sVar2 + (int)sVar3;
          if (-0x8001 < iVar1) {
            iVar10 = 0x7fff;
            if (iVar1 < 0x8000) {
              iVar10 = (int)(short)(sVar2 + sVar3);
            }
          }
          if (0x3fffffff < (int)uVar8) {
            uVar8 = 0x3fffffff;
          }
          sVar2 = (short)(uVar8 >> 0xf);
          iVar1 = iVar4 + sVar2;
          if (-0x8001 < iVar1) break;
          psVar5 = psVar6 + 1;
          *psVar6 = (short)iVar11;
          iVar4 = -0x8000;
          psVar9 = psVar9 + 1;
          psVar6 = psVar5;
          iVar11 = iVar10;
          if ((short *)(param_1 + 0x266) == psVar5) goto LAB_0010dc40;
        }
        iVar4 = (int)(short)((short)iVar4 + sVar2);
        if (0x7fff < iVar1) {
          iVar4 = 0x7fff;
        }
        psVar5 = psVar6 + 1;
        *psVar6 = (short)iVar11;
        psVar9 = psVar9 + 1;
        psVar6 = psVar5;
        iVar11 = iVar10;
      } while ((short *)(param_1 + 0x266) != psVar5);
LAB_0010dc40:
      param_5 = param_5 + 1;
      *(short *)(param_4 + uVar12 * 2) = (short)iVar4;
    } while (param_5 <= param_6);
  }
  return;
}

