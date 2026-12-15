// 功能：功能未能确认；函数体调用了 FUN_00110080。
// rea decompile_all
// name: FUN_00110b20
// address: 0x110b20
// body: available
// range: 0x110b20-0x110be3 inclusive
// range: 0x110be8-0x110bf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110b20(long param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint in_w7;
  int *piVar3;
  ulong uVar4;
  undefined4 *puVar5;
  
  if (in_w7 == 0) {
    return;
  }
  piVar3 = (int *)(param_1 + 4);
  uVar4 = 0;
  puVar5 = (undefined4 *)(param_3 + 0x10);
  do {
    if (*piVar3 != 0) {
      if (piVar3[4] == 0) {
        if (piVar3[6] == 0) {
          FUN_00110080(puVar5,*(undefined8 *)(puVar5 + 2));
        }
        else {
          *puVar5 = 0;
        }
      }
      else if (piVar3[1] != 0) {
        uVar2 = piVar3[2];
        lVar1 = param_3 + (-(uVar4 >> 0x1f) & 0xffffffe000000000 | uVar4 << 5);
        FUN_00110080(lVar1 + 0x10,*(undefined8 *)(lVar1 + 0x18));
        lVar1 = param_3 + (-(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5);
        FUN_00110080(lVar1 + 0x10,*(undefined8 *)(lVar1 + 0x18));
      }
    }
    uVar2 = (int)uVar4 + 1;
    puVar5 = puVar5 + 8;
    piVar3 = piVar3 + 0x89;
    uVar4 = (ulong)uVar2;
  } while (in_w7 != uVar2);
  return;
}

