// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00406bfc
// address: 0x406bfc
// body: available
// range: 0x406bfc-0x406cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8cec7898ede4788fdd38bf30c94fc4451f66063419fae33ac6236ca708487092
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00406bfc(byte *param_1,uint param_2,undefined8 param_3)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  int extraout_w9;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  uint local_4;
  
  local_4 = 0;
  if ((int)param_2 < 0) {
    sVar3 = strlen((char *)param_1);
    uVar4 = sVar3 & 0xffffffff;
  }
  else {
    uVar4 = (ulong)param_2;
  }
  iVar5 = 0;
  while (uVar6 = (int)uVar4 - 1, 0 < (int)uVar4) {
    if (((DAT_0041d27c == 0) || (iVar2 = FUN_0040623c(param_1,&local_4), iVar2 < 1)) ||
       (extraout_w9 < iVar2)) {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      local_4 = (uint)bVar1;
      iVar2 = FUN_00406afc(bVar1,param_3);
    }
    else {
      param_1 = param_1 + iVar2;
      uVar6 = uVar6 - (iVar2 + -1);
      iVar2 = FUN_00406afc(local_4,param_3);
    }
    iVar5 = iVar5 + iVar2;
    uVar4 = (ulong)uVar6;
  }
  return iVar5;
}

