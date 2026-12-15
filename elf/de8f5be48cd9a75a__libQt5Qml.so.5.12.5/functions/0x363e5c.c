// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00363e5c
// address: 0x363e5c
// body: available
// range: 0x363e5c-0x363fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00363e5c(long *param_1,long param_2,undefined4 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  void *pvVar6;
  long lVar7;
  
  lVar7 = param_2 - *param_1;
  uVar4 = (param_1[1] - *param_1 >> 4) * 0x6db6db6db6db6db7;
  uVar5 = uVar4;
  if (uVar4 == 0) {
    uVar5 = 1;
  }
  uVar5 = uVar4 + uVar5;
  if ((uVar5 < uVar4) || (0x249249249249249 < uVar5)) {
    uVar5 = 0x249249249249249;
  }
  else if (uVar5 == 0) {
    pvVar6 = (void *)0x0;
    goto LAB_00363edc;
  }
  pvVar6 = operator_new(uVar5 * 0x70);
LAB_00363edc:
  lVar1 = (long)pvVar6 + lVar7;
  if (lVar1 != 0) {
    *(undefined4 *)((long)pvVar6 + lVar7) = *param_3;
    *(undefined8 *)(lVar1 + 8) = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)(lVar1 + 0x10) = *(undefined8 *)(param_3 + 4);
    *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(param_3 + 6);
    *(undefined8 *)(lVar1 + 0x20) = *(undefined8 *)(param_3 + 8);
    *(undefined4 *)(lVar1 + 0x28) = param_3[10];
    FUN_00363cc8(lVar1 + 0x30,param_3 + 0xc);
    uVar2 = *(undefined8 *)(param_3 + 0x14);
    *(undefined8 *)(lVar1 + 0x48) = *(undefined8 *)(param_3 + 0x12);
    *(undefined8 *)(lVar1 + 0x50) = uVar2;
    *(undefined8 *)(lVar1 + 0x58) = *(undefined8 *)(param_3 + 0x16);
    *(undefined1 *)(lVar1 + 0x60) = *(undefined1 *)(param_3 + 0x18);
    *(undefined4 *)(lVar1 + 100) = param_3[0x19];
    *(undefined4 *)(lVar1 + 0x68) = param_3[0x1a];
  }
  lVar7 = FUN_00363d8c(*param_1,param_2,pvVar6);
  lVar3 = FUN_00363d8c(param_2,param_1[1],lVar7 + 0x70);
  lVar1 = param_1[1];
  for (lVar7 = *param_1; lVar1 != lVar7; lVar7 = lVar7 + 0x70) {
    FUN_0035eb60(lVar7 + 0x30);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)pvVar6;
  param_1[1] = lVar3;
  param_1[2] = (long)((long)pvVar6 + uVar5 * 0x70);
  return;
}

