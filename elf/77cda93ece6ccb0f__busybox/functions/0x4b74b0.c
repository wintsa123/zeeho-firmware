// 功能：功能未能确认；可见返回表达式 uVar7 & 0xffffffff。
// rea decompile_all
// name: FUN_004b74b0
// address: 0x4b74b0
// body: available
// range: 0x4b74b0-0x4b75af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b7568 to 0x4b5d64 FUN_004b5d64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004b74b0(long *param_1,ulong param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  
  uVar7 = param_2;
  if ((((*(uint *)(param_1 + 2) >> 1 & 1) != 0) && ((int)param_1[3] == 0)) &&
     (lVar6 = *param_1, lVar6 != 0)) {
    uVar7 = param_2 & 0xffffffff;
    pbVar1 = (byte *)(lVar6 + (int)((int)*(undefined8 *)(lVar6 + (long)(int)param_2 * 8 + -8) +
                                   ((int)param_2 + 0xfU & 0xfffffff0) * 8));
    pbVar4 = pbVar1;
    while (bVar2 = *pbVar4, bVar2 != 0) {
      if (bVar2 == 0x5c) {
        if (pbVar4[1] == 0) break;
        pbVar4 = pbVar4 + 2;
      }
      else {
        if ((bVar2 == 0x3f || bVar2 == 0x2a) || (bVar2 & 0xdf) == 0x5b) {
          uVar5 = FUN_004a59b4(pbVar1);
          *(int *)(param_1 + 1) = (int)pbVar1 - (int)*param_1;
          uVar7 = FUN_004b6294(uVar5,param_1,param_2 & 0xffffffff);
          FUN_00437fd0(uVar5);
          return uVar7 & 0xffffffff;
        }
        pbVar4 = pbVar4 + 1;
      }
    }
    iVar3 = FUN_004b54a8(pbVar1);
    *(int *)(param_1 + 1) = iVar3 - (int)*param_1;
  }
  uVar7 = FUN_004b5d64(param_1,uVar7);
  return uVar7;
}

