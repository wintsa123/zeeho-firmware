// 功能：功能未能确认；可见对 vidputs_sp、_nc_putp_sp 的调用。
// rea decompile_all
// name: FUN_0011aafc
// address: 0x11aafc
// body: available
// range: 0x11aafc-0x11acdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0011aafc(long param_1,int param_2,int param_3,int param_4,int param_5,code *param_6,
            undefined4 param_7)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (*(short *)(param_1 + 0x76) <= param_5) {
    iVar6 = 0;
    iVar4 = (int)*(short *)(param_1 + 0x76);
    if (iVar4 != 0) {
      iVar6 = param_5 / iVar4;
    }
    param_5 = param_5 - iVar6 * iVar4;
    param_4 = param_4 + iVar6;
  }
  uVar1 = **(uint **)(param_1 + 0x2e0);
  if (((uVar1 >> 0x16 & 1) != 0) ||
     (((uVar1 & 0xffffff00) != 0 && (*(char *)(*(long *)(cur_term + 0x10) + 0xe) == '\0')))) {
    vidputs_sp(param_1,0,param_6);
  }
  sVar2 = *(short *)(param_1 + 0x76);
  if (param_3 < sVar2) {
LAB_0011ac24:
    iVar4 = (int)*(short *)(param_1 + 0x74);
    if (param_2 < *(short *)(param_1 + 0x74)) goto LAB_0011ac34;
  }
  else {
    if (*(int *)(param_1 + 0x300) == 0) {
      param_3 = -1;
      param_2 = -1;
      goto LAB_0011ac24;
    }
    sVar3 = *(short *)(param_1 + 0x74);
    iVar4 = (int)sVar3;
    iVar6 = 0;
    if (sVar2 != 0) {
      iVar6 = (param_3 + 1) / (int)sVar2;
    }
    param_2 = param_2 + iVar6;
    if (param_2 < sVar3) {
      if (iVar6 < 1) goto LAB_0011ac34;
LAB_0011abc8:
      if (*(long *)(*(long *)(cur_term + 0x20) + 0x10) == 0) {
        (*param_6)(param_1,0xd);
      }
      else {
        _nc_putp_sp(param_1,"carriage_return");
      }
      do {
        if (*(long *)(*(long *)(cur_term + 0x20) + 0x338) == 0) {
          (*param_6)(param_1,10);
        }
        else {
          _nc_putp_sp(param_1,"newline");
        }
        iVar6 = iVar6 + -1;
        param_3 = 0;
      } while (iVar6 != 0);
      goto LAB_0011ac24;
    }
    iVar6 = iVar6 - ((param_2 - sVar3) + -1);
    if (0 < iVar6) goto LAB_0011abc8;
  }
  param_2 = iVar4 + -1;
LAB_0011ac34:
  if (iVar4 <= param_4) {
    param_4 = iVar4 + -1;
  }
  uVar5 = FUN_0011a648(param_1,param_2,param_3,param_4,param_5,param_7,param_6);
  if (((uVar1 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
    vidputs_sp(param_1,uVar1 & 0xffffff00,param_6);
  }
  return uVar5;
}

