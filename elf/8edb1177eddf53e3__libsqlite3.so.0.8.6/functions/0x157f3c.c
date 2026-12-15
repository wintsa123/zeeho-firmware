// 功能：功能未能确认；可见对 sqlite3_randomness 的调用。
// rea decompile_all
// name: FUN_00157f3c
// address: 0x157f3c
// body: available
// range: 0x157f3c-0x15808f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00157f3c(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  uint uVar8;
  
  iVar2 = *(int *)(param_1 + 0x80);
  puVar7 = *(undefined8 **)(param_1 + 0x110);
  uVar1 = *(uint *)(param_1 + 0xb8);
  if (*(uint *)(param_1 + 0xbc) < *(uint *)(param_1 + 0xb8)) {
    uVar1 = *(uint *)(param_1 + 0xbc);
  }
  for (lVar3 = 0; (int)lVar3 < iVar2; lVar3 = lVar3 + 1) {
    lVar6 = *(long *)(param_1 + 0x78) + lVar3 * 0x30;
    if (*(long *)(lVar6 + 8) == 0) {
      *(undefined8 *)(lVar6 + 8) = *(undefined8 *)(param_1 + 0x60);
    }
  }
  uVar4 = FUN_00114150(param_1);
  *(undefined8 *)(param_1 + 0x60) = uVar4;
  *(undefined8 *)(param_1 + 0x68) = uVar4;
  if (((*(char *)(param_1 + 0xb) == '\0') && (*(char *)(param_1 + 9) != '\x04')) &&
     (uVar5 = FUN_00112b84(*(undefined8 *)(param_1 + 0x48)), (uVar5 & 0x200) == 0)) {
    *puVar7 = 0;
    *(undefined4 *)(puVar7 + 1) = 0;
  }
  else {
    *puVar7 = 0xd763a120f905d5d9;
    *(undefined4 *)(puVar7 + 1) = 0xffffffff;
  }
  sqlite3_randomness(4,param_1 + 0x34);
  uVar8 = 0;
  FUN_001134a8((long)puVar7 + 0xc,*(undefined4 *)(param_1 + 0x34));
  FUN_001134a8(puVar7 + 2,*(undefined4 *)(param_1 + 0x20));
  FUN_001134a8((long)puVar7 + 0x14,*(undefined4 *)(param_1 + 0xb8));
  FUN_001134a8(puVar7 + 3,*(undefined4 *)(param_1 + 0xbc));
  memset((void *)((long)puVar7 + 0x1c),0,(ulong)uVar1 - 0x1c);
  do {
    if (*(uint *)(param_1 + 0xb8) <= uVar8) {
      return 0;
    }
    uVar8 = uVar8 + uVar1;
    uVar4 = FUN_00112b1c(*(undefined8 *)(param_1 + 0x50),puVar7,uVar1,
                         *(undefined8 *)(param_1 + 0x60));
    *(ulong *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + (ulong)uVar1;
  } while ((int)uVar4 == 0);
  return uVar4;
}

