// 功能：功能未能确认；可见对 AudioAMRD_UTIL_dot_product12、AudioAMRD_UTIL_norm_l 的调用。
// rea decompile_all
// name: FUN_0010c71c
// address: 0x10c71c
// body: available
// range: 0x10c71c-0x10c71f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010c71c(undefined8 param_1,short param_2,short param_3,undefined8 param_4,short param_5,
                short param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  short sStack_4;
  short sStack_2;
  
  iVar2 = AudioAMRD_UTIL_dot_product12(param_1,param_1,(int)param_6,&sStack_4);
  iVar5 = (int)param_3 * (int)param_3 * 2;
  sStack_4 = sStack_4 + param_2 * -2;
  uVar3 = AudioAMRD_UTIL_norm_l(iVar5);
  sStack_4 = (sStack_4 + -10) - (short)uVar3;
  iVar4 = AudioAMRD_UTIL_dot_product12(param_4,param_4,(int)param_6,&sStack_2);
  iVar2 = (iVar2 >> 0x10) * ((iVar5 << (ulong)(uVar3 & 0x1f)) >> 0x10);
  uVar3 = AudioAMRD_UTIL_norm_s((int)param_5);
  iVar5 = (int)param_5 << (ulong)(uVar3 & 0x1f);
  iVar1 = (int)sStack_4 - (int)(short)(sStack_2 + ((ushort)uVar3 & 0x7fff) * -2);
  iVar5 = (iVar4 >> 0x10) * (iVar5 * iVar5 >> 0xf);
  if (iVar1 < 0) {
    iVar5 = iVar5 >> 0x10;
    if (iVar1 < -0xf) {
      iVar2 = 0;
    }
    else {
      iVar2 = (iVar2 >> 0xf) >> (1U - iVar1 & 0x1f);
    }
  }
  else {
    iVar2 = iVar2 >> 0x10;
    iVar5 = (iVar5 >> 0xf) >> (iVar1 + 1U & 0x1f);
  }
  iVar1 = iVar2 + iVar5 + 1;
  iVar4 = 0;
  if (iVar1 != 0) {
    iVar4 = ((iVar2 - iVar5) * 0x8000) / iVar1;
  }
  return iVar4;
}

