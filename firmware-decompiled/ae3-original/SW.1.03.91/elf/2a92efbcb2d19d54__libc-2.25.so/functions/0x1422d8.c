// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001422d8
// address: 0x1422d8
// body: available
// range: 0x1422d8-0x142447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001422d8(int *param_1,int *param_2,int param_3,byte *param_4)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  byte *pbVar8;
  
  if (param_4 == (byte *)0x0) {
    return param_2;
  }
joined_r0x001422e4:
  do {
    while( true ) {
      piVar1 = param_2;
      if (piVar1 <= param_1) {
        if (piVar1 < param_1) {
          piVar1 = param_1;
        }
        return piVar1;
      }
      piVar4 = piVar1 + -1;
      if (piVar4 < param_1) {
        return piVar1;
      }
      iVar2 = piVar1[-1];
      while (param_3 != iVar2) {
        piVar4 = piVar4 + -1;
        if (piVar4 < param_1) {
          return piVar1;
        }
        iVar2 = *piVar4;
      }
      lVar7 = (long)piVar1 - (long)piVar4 >> 2;
      lVar5 = (long)(int)(*param_4 + 1);
      if (lVar7 == lVar5) break;
      param_2 = piVar4 + (ulong)*param_4 + 1;
      if (lVar7 < lVar5) {
        param_2 = piVar4;
      }
    }
    param_2 = piVar4 + -1;
    bVar3 = param_4[1];
    piVar6 = param_2;
    pbVar8 = param_4;
    if (bVar3 == 0) goto LAB_001423f8;
LAB_00142380:
    pbVar8 = pbVar8 + 1;
    if (bVar3 == 0xff) goto LAB_00142408;
    while( true ) {
      if (piVar6 < param_1) {
        return piVar1;
      }
      iVar2 = piVar4[-1];
      piVar4 = piVar6;
      while (iVar2 != param_3) {
        piVar4 = piVar4 + -1;
        if (piVar4 < param_1) {
          if ((long)piVar6 - (long)piVar4 >> 2 <= (long)(ulong)bVar3) {
            return piVar1;
          }
          goto joined_r0x001422e4;
        }
        iVar2 = *piVar4;
      }
      if ((ulong)bVar3 != (long)piVar6 - (long)piVar4 >> 2) break;
      while( true ) {
        piVar6 = piVar4 + -1;
        bVar3 = pbVar8[1];
        if (bVar3 != 0) goto LAB_00142380;
LAB_001423f8:
        bVar3 = *pbVar8;
        if (bVar3 != 0xff) break;
LAB_00142408:
        if (piVar6 < param_1) {
          return piVar1;
        }
        iVar2 = piVar4[-1];
        piVar4 = piVar6;
        while (iVar2 != param_3) {
          piVar4 = piVar4 + -1;
          if (piVar4 < param_1) {
            return piVar1;
          }
          iVar2 = *piVar4;
        }
      }
    }
  } while( true );
}

