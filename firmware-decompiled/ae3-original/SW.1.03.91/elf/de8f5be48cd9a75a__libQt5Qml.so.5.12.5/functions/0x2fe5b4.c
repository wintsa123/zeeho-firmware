// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: FUN_002fe5b4
// address: 0x2fe5b4
// body: available
// range: 0x2fe5b4-0x2fe67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2fe67c to 0x325184 FUN_00325184 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fe5b4(long param_1,int param_2)

{
  int *piVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  
  uVar6 = (ulong)param_2;
  piVar1 = operator_new(0x10);
  *piVar1 = param_2;
  piVar1[1] = 0;
  piVar1[2] = 0;
  piVar1[3] = 0;
  *(int **)(param_1 + 0x20) = piVar1;
  uVar2 = (long)param_2 * 0x68 + 8;
  if (0x13b13b13b13b13b < uVar6) {
    uVar2 = 0xffffffffffffffff;
  }
  puVar3 = operator_new__(uVar2);
  *puVar3 = uVar6;
  lVar5 = 0;
  puVar4 = puVar3 + 1;
  while( true ) {
    lVar5 = lVar5 + 1;
    if ((long)(uVar6 - lVar5) < 0) break;
    *puVar4 = 0;
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined4 *)((long)puVar4 + 0xc) = 0;
    *(undefined4 *)(puVar4 + 2) = 0;
    puVar4[3] = 0;
    puVar4[4] = (ulong)&QArrayData::shared_null;
    *(undefined4 *)(puVar4 + 5) = 0xffffffff;
    puVar4[6] = 0;
    *(undefined4 *)(puVar4 + 7) = 0;
    *(undefined4 *)((long)puVar4 + 0x3c) = 0;
    *(undefined2 *)(puVar4 + 8) = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = (ulong)&QArrayData::shared_null;
    puVar4 = puVar4 + 0xd;
  }
  *(ulong **)(*(long *)(param_1 + 0x20) + 8) = puVar3 + 1;
  FUN_00325184(param_1,param_2);
  return;
}

