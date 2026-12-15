// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: _nettle_umac_nh
// address: 0x1203f8
// body: available
// range: 0x1203f8-0x120507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120420 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long _nettle_umac_nh(int *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  char *__assertion;
  long lVar9;
  uint __line;
  int iVar10;
  
  if (param_2 == 0) {
    __assertion = "length > 0";
    __line = 0x35;
  }
  else if (param_2 < 0x401) {
    if ((param_2 & 0x1f) == 0) {
      lVar9 = 0;
      iVar10 = (int)param_1;
      do {
        piVar3 = param_1 + 2;
        piVar6 = param_1 + 3;
        piVar4 = param_1 + 5;
        piVar7 = param_1 + 6;
        piVar1 = param_1 + 7;
        piVar2 = param_1 + 4;
        iVar5 = *param_1;
        piVar8 = param_1 + 1;
        param_1 = param_1 + 8;
        lVar9 = lVar9 + (ulong)(uint)(param_3[3] + *piVar6) * (ulong)(uint)(param_3[7] + *piVar1) +
                        (ulong)(uint)(param_3[2] + *piVar3) * (ulong)(uint)(param_3[6] + *piVar7) +
                        (ulong)(uint)(param_3[1] + *piVar8) * (ulong)(uint)(param_3[5] + *piVar4) +
                        (ulong)(uint)(*param_3 + iVar5) * (ulong)(uint)(param_3[4] + *piVar2);
        param_3 = param_3 + 8;
      } while (param_2 + iVar10 != (int)param_1);
      return lVar9;
    }
    __assertion = "length % 32 == 0";
    __line = 0x37;
  }
  else {
    __assertion = "length <= 1024";
    __line = 0x36;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"umac-nh.c",__line,"_nettle_umac_nh");
}

