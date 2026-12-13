// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_0042e13c
// address: 0x42e13c
// body: available
// range: 0x42e13c-0x42e2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042e13c(long param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  void *local_18;
  int *local_10;
  int *local_8;
  
  local_18 = (void *)0x0;
  local_10 = (int *)0x0;
  local_8 = (int *)0x0;
                    /* try { // try from 0042e170 to 0042e287 has its CatchHandler @ 0042e2b8 */
  FUN_0042bff0(param_2);
  uVar4 = 0xffffffff;
  uVar8 = 0xffffffff;
  uVar7 = 0xffffffff;
  uVar6 = 0xffffffff;
  uVar5 = 0xffffffff;
  for (piVar2 = (int *)*param_3; piVar2 != (int *)param_3[1]; piVar2 = piVar2 + 2) {
    if (local_10 == local_8) {
      FUN_0042f500(&local_18,local_10,piVar2 + 1);
    }
    else {
      if (local_10 != (int *)0x0) {
        *local_10 = piVar2[1];
      }
      local_10 = local_10 + 1;
    }
    iVar1 = *piVar2;
    if (iVar1 == 1) {
      uVar5 = (ulong)((long)piVar2 - *param_3) >> 3 & 0xffffffff;
    }
    else if (iVar1 == 2) {
      uVar6 = (ulong)((long)piVar2 - *param_3) >> 3 & 0xffffffff;
    }
    else if (iVar1 == 3) {
      uVar7 = (ulong)((long)piVar2 - *param_3) >> 3 & 0xffffffff;
    }
    else if (iVar1 == 4) {
      uVar8 = (ulong)((long)piVar2 - *param_3) >> 3 & 0xffffffff;
    }
    else if (iVar1 == 5) {
      uVar4 = (ulong)((long)piVar2 - *param_3) >> 3 & 0xffffffff;
    }
  }
  FUN_0042c0fc(param_2,&local_18);
  for (lVar3 = *(long *)(param_1 + 0x20); lVar3 != *(long *)(param_1 + 0x28); lVar3 = lVar3 + 0x50)
  {
    FUN_0042d680(param_1,lVar3,param_2,uVar5,uVar6,uVar7,uVar8,uVar4);
  }
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  return;
}

