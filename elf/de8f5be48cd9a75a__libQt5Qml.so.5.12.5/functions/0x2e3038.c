// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_002e3038
// address: 0x2e3038
// body: available
// range: 0x2e3038-0x2e315b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_002e3038(long param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  long local_10 [2];
  
  piVar3 = *(int **)(param_1 + 0x20);
  if ((piVar3 == (int *)0x0) || (iVar1 = piVar3[1], iVar1 == *piVar3)) {
    FUN_002df808(local_10,param_2);
    pvVar4 = operator_new(0x30);
    FUN_002dfc8c(pvVar4,local_10);
    FUN_002e2fb0((long)pvVar4 + 0x20,param_3);
    *(undefined8 *)((long)pvVar4 + 0x28) = 0;
    FUN_001be5ec(local_10);
    *(undefined8 *)((long)pvVar4 + 0x28) = *(undefined8 *)(param_1 + 0x18);
    *(void **)(param_1 + 0x18) = pvVar4;
    return pvVar4;
  }
  lVar6 = *(long *)(piVar3 + 2);
  piVar3[1] = iVar1 + 1;
  lVar5 = (long)iVar1 * 0x28;
  FUN_002df808(local_10);
  pvVar4 = (void *)(lVar6 + lVar5);
  *(undefined4 *)((long)pvVar4 + 8) = *(undefined4 *)(local_10[0] + 4);
  uVar2 = FUN_002dfc18(local_10);
  *(undefined4 *)((long)pvVar4 + 0xc) = uVar2;
  *(long *)((long)pvVar4 + 0x18) = local_10[0];
  FUN_001b9930();
  *(ulong *)(lVar6 + lVar5) = *(ulong *)(lVar6 + lVar5) | 1;
  FUN_001be5ec(local_10);
  if (*(long *)((long)pvVar4 + 0x20) == *param_3) {
    return pvVar4;
  }
  FUN_002e2fb0(local_10,param_3);
  lVar5 = *(long *)((long)pvVar4 + 0x20);
  *(long *)((long)pvVar4 + 0x20) = local_10[0];
  local_10[0] = lVar5;
  FUN_002e07d0(local_10);
  return pvVar4;
}

