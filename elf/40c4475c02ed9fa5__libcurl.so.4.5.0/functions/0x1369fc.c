// 功能：功能未能确认；可见对 sigaction 的调用。
// rea decompile_all
// name: FUN_001369fc
// address: 0x1369fc
// body: available
// range: 0x1369fc-0x136ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001369fc(long param_1)

{
  byte bVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  sigaction sStack_a0;
  byte local_8;
  
  plVar3 = (long *)FUN_001361c8();
  while (lVar4 = *(long *)(param_1 + 0x50), plVar3 != (long *)0x0) {
    bVar1 = *(byte *)(lVar4 + 0xf24);
    *plVar3 = lVar4;
    local_8 = bVar1 >> 1 & 1;
    if ((*(byte *)(lVar4 + 0xf24) >> 1 & 1) == 0) {
      FUN_00136240(&sStack_a0);
    }
    FUN_001251b0(plVar3,1);
    FUN_00118e44(*(undefined8 *)(param_1 + 0x50),plVar3,0);
    if (local_8 == 0) {
      sigaction(0xd,&sStack_a0,(sigaction *)0x0);
    }
    plVar3 = (long *)FUN_001361c8(param_1);
  }
  uVar2 = 0;
  if (lVar4 != 0) {
    local_8 = *(byte *)(lVar4 + 0xf24) >> 1 & 1;
    if ((*(byte *)(lVar4 + 0xf24) >> 1 & 1) == 0) {
      FUN_00136240(&sStack_a0);
    }
    FUN_0010ba9c(*(long *)(param_1 + 0x50),*(undefined8 *)(*(long *)(param_1 + 0x50) + 200));
    FUN_001193c8(*(undefined8 *)(param_1 + 0x50));
    uVar2 = (uint)local_8;
    if (local_8 == 0) {
      uVar2 = sigaction(0xd,&sStack_a0,(sigaction *)0x0);
    }
  }
  return uVar2;
}

