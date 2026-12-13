// 功能：功能未能确认；通过 param_1 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0041e250
// address: 0x41e250
// body: available
// range: 0x41e250-0x41e2e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041e250(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  bool bVar1;
  bool bVar2;
  long *plVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  
  bVar2 = false;
  plVar3 = (long *)*(long *)(param_1 + 0x28);
  plVar7 = (long *)0;
  while( true ) {
    plVar6 = plVar3;
    bVar1 = (bool)(bVar2 ^ 1);
    if (plVar6 == (long *)0x0) {
      bVar1 = false;
    }
    if (!bVar1) break;
    iVar4 = (**(code **)(param_1 + 0x18))(param_2,plVar6[1]);
    if (iVar4 == 0) {
      bVar2 = true;
      plVar3 = plVar6;
    }
    else {
      bVar2 = false;
      plVar3 = (long *)*plVar6;
      plVar7 = plVar6;
    }
  }
  if (bVar2) {
    *param_3 = (long)plVar6;
    uVar5 = 0;
    *param_4 = (long)plVar7;
  }
  else {
    uVar5 = 0xfffff445;
  }
  return uVar5;
}

