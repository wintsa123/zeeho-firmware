// 功能：功能未能确认；可见对 nla_ok、nla_len 的调用。
// rea decompile_all
// name: FUN_0010fa98
// address: 0x10fa98
// body: available
// range: 0x10fa98-0x10fc47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010fa98(FILE *param_1,long param_2,int param_3,int param_4)

{
  char *param3;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  int local_4;
  
  local_4 = param_3;
  while (iVar1 = nla_ok(param_2,local_4), iVar1 != 0) {
    iVar1 = nla_len(param_2);
    FUN_0010f8b0(param_1,param_4);
    if (*(short *)(param_2 + 2) == 0) {
      fprintf(param_1,"  [ATTR PADDING] %d octets\n",iVar1);
    }
    else {
      iVar2 = nla_type(param_2);
      iVar3 = nla_is_nested(param_2);
      param3 = " NESTED";
      if (iVar3 == 0) {
        param3 = "";
      }
      fprintf(param_1,"  [ATTR %02d%s] %d octets\n",iVar2,param3,iVar1);
    }
    iVar2 = nla_is_nested(param_2);
    if (iVar2 == 0) {
      uVar4 = nla_len(param_2);
      uVar5 = nla_data(param_2);
      FUN_0010f900(param_1,uVar5,uVar4,param_4);
    }
    else {
      uVar5 = nla_data(param_2);
      FUN_0010fa98(param_1,uVar5,iVar1,param_4 + 1);
    }
    iVar2 = nla_padlen(iVar1);
    if (0 < iVar2) {
      FUN_0010f8b0(param_1,param_4);
      fprintf(param_1,"  [PADDING] %d octets\n",iVar2);
      lVar6 = nla_data(param_2);
      FUN_0010f900(param_1,lVar6 + iVar1,iVar2,param_4);
    }
    param_2 = nla_next(param_2,&local_4);
  }
  iVar1 = 0;
  if (local_4 != 0) {
    FUN_0010f8b0(param_1,param_4);
    iVar1 = fprintf(param_1,"  [LEFTOVER] %d octets\n",local_4);
  }
  return iVar1;
}

