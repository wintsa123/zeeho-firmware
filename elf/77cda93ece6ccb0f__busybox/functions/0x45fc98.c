// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_0045fc98
// address: 0x45fc98
// body: available
// range: 0x45fc98-0x45fd23 inclusive
// range: 0x45fd28-0x45fd8b inclusive
// range: 0x45fd90-0x45fdcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0045fc98(ulong param_1,undefined *param_2,int param_3)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long local_10;
  long lStack_8;
  
  if (param_3 < 0) {
    plVar5 = (long *)0x0;
  }
  else {
    plVar5 = &local_10;
    local_10 = (long)(param_3 / 1000);
    lStack_8 = (long)((param_3 % 1000) * 1000000);
  }
  if (DAT_00529f18 == 0) {
    CallSupervisor(0);
    if (param_1 < 0xfffffffffffff001) {
      uVar4 = param_1 & 0xffffffff;
    }
    else {
      lVar1 = tpidr_el0;
      uVar4 = 0xffffffff;
      *(int *)((undefined *)0x80 + lVar1) = -(int)param_1;
    }
    return uVar4;
  }
  uVar2 = FUN_00463468();
  iVar3 = 0;
  CallSupervisor(0);
  if (param_1 < 0xfffffffffffff001) {
    param_1 = param_1 & 0xffffffff;
  }
  else {
    param_2 = (undefined *)0x80;
    iVar3 = -(int)param_1;
    plVar5 = (long *)tpidr_el0;
    param_1 = 0xffffffff;
    *(int *)(plVar5 + 0x10) = iVar3;
  }
  FUN_00463528(0x49,uVar2,param_2,plVar5,iVar3,0);
  return param_1;
}

