// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00436e3c
// address: 0x436e3c
// body: available
// range: 0x436e3c-0x436f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00436e3c(long *param_1,long param_2,undefined4 *param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  
  lVar5 = param_2 - *param_1;
  uVar2 = param_1[1] - *param_1 >> 6;
  uVar3 = uVar2;
  if (uVar2 == 0) {
    uVar3 = 1;
  }
  uVar3 = uVar2 + uVar3;
  if ((uVar3 < uVar2) || (0x3ffffffffffffff < uVar3)) {
    uVar3 = 0x3ffffffffffffff;
  }
  else if (uVar3 == 0) {
    pvVar4 = (void *)0x0;
    goto LAB_00436e94;
  }
  pvVar4 = operator_new(uVar3 << 6);
LAB_00436e94:
  lVar1 = (long)pvVar4 + lVar5;
  if (lVar1 != 0) {
    *(undefined4 *)((long)pvVar4 + lVar5) = *param_3;
    *(undefined4 *)(lVar1 + 4) = param_3[1];
    *(undefined4 *)(lVar1 + 8) = param_3[2];
    *(undefined4 *)(lVar1 + 0xc) = param_3[3];
    *(undefined4 *)(lVar1 + 0x10) = param_3[4];
    *(undefined4 *)(lVar1 + 0x14) = param_3[5];
    *(undefined4 *)(lVar1 + 0x18) = param_3[6];
    *(undefined4 *)(lVar1 + 0x1c) = param_3[7];
    *(undefined4 *)(lVar1 + 0x20) = param_3[8];
    *(undefined4 *)(lVar1 + 0x24) = param_3[9];
    *(undefined4 *)(lVar1 + 0x28) = param_3[10];
    *(undefined4 *)(lVar1 + 0x2c) = param_3[0xb];
    *(undefined4 *)(lVar1 + 0x30) = param_3[0xc];
    *(undefined4 *)(lVar1 + 0x34) = param_3[0xd];
    *(undefined4 *)(lVar1 + 0x38) = param_3[0xe];
    *(undefined4 *)(lVar1 + 0x3c) = param_3[0xf];
  }
  lVar5 = FUN_0041bef0(*param_1,param_2,pvVar4);
  lVar5 = FUN_0041bef0(param_2,param_1[1],lVar5 + 0x40);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)pvVar4;
  param_1[1] = lVar5;
  param_1[2] = (long)((long)pvVar4 + uVar3 * 0x40);
  return;
}

