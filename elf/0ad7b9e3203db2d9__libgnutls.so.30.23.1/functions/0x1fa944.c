// 功能：功能未能确认；可见对 memcpy、_dsa_generate_dss_pq 的调用。
// rea decompile_all
// name: FUN_001fa944
// address: 0x1fa944
// body: available
// range: 0x1fa944-0x1faa7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001fa944(undefined8 param_1,uint *param_2,undefined4 param_3,uint param_4,void *param_5,
                 undefined8 param_6,undefined8 param_7,undefined4 param_8,undefined4 param_9)

{
  uint *__dest;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_300 [768];
  
  iVar4 = FUN_001f9f98(param_9,param_8,1);
  if ((iVar4 != 0) && (*param_2 = param_4, param_4 < 0x102)) {
    __dest = param_2 + 1;
    memcpy(__dest,param_5,(ulong)param_4);
    iVar4 = _dsa_generate_dss_pq(param_1,param_2,param_4,__dest,param_6,param_7,param_8,param_9);
    if (iVar4 != 0) {
      uVar1 = *param_2;
      uVar2 = param_2[0x42];
      uVar3 = param_2[0x84];
      memcpy(auStack_300,__dest,(ulong)uVar1);
      memcpy(auStack_300 + uVar1,param_2 + 0x43,(ulong)uVar2);
      memcpy(auStack_300 + (uVar1 + uVar2),param_2 + 0x85,(ulong)uVar3);
      iVar4 = _dsa_generate_dss_g(param_1,uVar1 + uVar3 + uVar2,auStack_300,param_6,param_7,param_3)
      ;
      return iVar4 != 0;
    }
  }
  return false;
}

