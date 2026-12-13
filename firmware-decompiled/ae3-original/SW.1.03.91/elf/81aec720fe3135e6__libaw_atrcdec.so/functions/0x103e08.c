// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00103e08
// address: 0x103e08
// body: available
// range: 0x103e08-0x103eeb inclusive
// range: 0x103ef0-0x103f67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103f64 to 0x1031c0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00103e08(int *param_1,int *param_2,uint param_3,undefined4 *param_4,void *param_5,
                 void *param_6)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  
  uVar14 = (ulong)param_3;
  piVar5 = memcpy(param_6,param_5,0xb8);
  if (param_3 != 0) {
    uVar10 = 0;
    piVar6 = piVar5 + 0x2e;
    do {
      uVar10 = uVar10 + 2;
      *piVar6 = *param_1 + *param_2;
      piVar6[1] = *param_1 - *param_2;
      piVar6[2] = param_1[1] + param_2[1];
      piVar6[3] = param_1[1] - param_2[1];
      piVar6 = piVar6 + 4;
      param_2 = param_2 + 2;
      param_1 = param_1 + 2;
    } while (uVar10 < param_3);
    piVar6 = piVar5;
    do {
      iVar12 = -0xf543;
      lVar11 = 0;
      lVar9 = 0;
      piVar8 = piVar6;
      iVar13 = -0x6086b;
      piVar4 = (int *)AudioATRCqmf_window_TABLE;
      while( true ) {
        piVar7 = piVar4 + 2;
        iVar2 = *piVar8;
        piVar3 = piVar8 + 1;
        piVar8 = piVar8 + 2;
        lVar9 = lVar9 + (long)iVar2 * (long)iVar12;
        lVar11 = lVar11 + (long)*piVar3 * (long)iVar13;
        if (piVar7 == (int *)AudioATRCmdct_window_TABLE) break;
        iVar12 = *piVar7;
        iVar13 = piVar4[3];
        piVar4 = piVar7;
      }
      lVar1 = lVar11 + 0x7fffffff;
      if (-1 < lVar11) {
        lVar1 = lVar11;
      }
      lVar11 = lVar9 + 0x7fffffff;
      if (-1 < lVar9) {
        lVar11 = lVar9;
      }
      param_3 = param_3 - 1;
      piVar6 = piVar6 + 2;
      *param_4 = (int)(lVar1 >> 0x1f);
      param_4[1] = (int)(lVar11 >> 0x1f);
      param_4 = param_4 + 2;
    } while (param_3 != 0);
  }
  memcpy(param_5,piVar5 + (uVar14 & 0x7fffffff) * 2,0xb8);
  return;
}

