// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_0010ad58
// address: 0x10ad58
// body: available
// range: 0x10ad58-0x10ae03 inclusive
// range: 0x10ae08-0x10ae9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010ad58(undefined8 *param_1,int param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined8 uVar6;
  
  _mcount();
  lVar1 = _jiffies + 0x3f;
  DataSynchronizationBarrier(3,1,0);
  uVar4 = *(uint *)(param_1[2] + 4) & 0x7ffcffff;
  uVar2 = uVar4 | 0x10000;
  if (param_2 == 0) {
    uVar2 = uVar4;
  }
  uVar4 = uVar2;
  if ((param_3 != 0) && (uVar4 = uVar2 | 0x20000, *(int *)((long)param_1 + 0x214) != 0)) {
    uVar4 = uVar2;
  }
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(param_1[2] + 4) = uVar4 | 0x80000000;
  iVar3 = -0x7fdfe000;
  if (*(int *)((long)param_1 + 0x214) == 1) {
    iVar3 = -0x6fdfe000;
  }
  DataSynchronizationBarrier(3,2,0);
  piVar5 = (int *)(param_1[2] + 0x18);
  *piVar5 = iVar3;
  while( true ) {
    iVar3 = *piVar5;
    DataSynchronizationBarrier(3,1,0);
    if ((-1 < _jiffies - lVar1) || (-1 < iVar3)) break;
    piVar5 = (int *)(param_1[2] + 0x18);
  }
  DataSynchronizationBarrier(3,2,0);
  DataSynchronizationBarrier(3,1,0);
  *(uint *)(param_1[2] + 0x38) = *(uint *)(param_1[2] + 0x38) & 0xfffeffff;
  if (iVar3 < 0) {
    dev_err(*(undefined8 *)*param_1,"fatal err update clk timeout\n");
    uVar6 = 0xfffffffb;
  }
  else {
    DataSynchronizationBarrier(3,2,0);
    DataSynchronizationBarrier(3,1,0);
    *(uint *)(param_1[2] + 4) = *(uint *)(param_1[2] + 4) & 0x7fffffff;
    uVar6 = 0;
  }
  return uVar6;
}

