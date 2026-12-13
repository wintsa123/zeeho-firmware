// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_001dec04
// address: 0x1dec04
// body: available
// range: 0x1dec04-0x1ded0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001dec04(long *param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar4 = (ulong)param_2;
  if (*(uint *)(param_1[10] + 0x10) != param_2) {
    uVar4 = FUN_001de828(param_1[10],param_2);
    uVar4 = uVar4 & 0xffffffff;
  }
  uVar1 = (int)uVar4 + 1;
  uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
  pvVar2 = realloc((void *)*param_1,uVar5);
  *param_1 = (long)pvVar2;
  pvVar2 = realloc((void *)param_1[1],-(uVar4 >> 0x1f) & 0xfffffffc00000000 | uVar4 << 2);
  param_1[1] = (long)pvVar2;
  pvVar2 = realloc((void *)param_1[8],uVar5);
  param_1[8] = (long)pvVar2;
  if (*param_1 == 0) {
    uVar4 = 0;
  }
  else if (param_1[1] == 0) {
    uVar4 = 0;
  }
  else if (pvVar2 == (void *)0x0) {
    uVar4 = 0;
  }
  uVar1 = *(uint *)((long)param_1 + 0x1c);
  iVar3 = (int)uVar4;
  if ((int)uVar1 < iVar3) {
    uVar5 = -(ulong)(iVar3 - uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar3 - uVar1) << 2;
    memset((void *)(*param_1 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2)),0
           ,uVar5);
    memset((void *)(param_1[1] + (long)*(int *)((long)param_1 + 0x1c) * 4),0,uVar5);
    memset((void *)(param_1[8] + (long)*(int *)((long)param_1 + 0x1c) * 4),0,uVar5);
  }
  *(int *)((long)param_1 + 0x1c) = iVar3;
  return uVar4;
}

