// 功能：功能未能确认。
// rea decompile_all
// name: FUN_002afd08
// address: 0x2afd08
// body: available
// range: 0x2afd08-0x2afda7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002afd08(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  uint *puVar6;
  long lVar7;
  
  puVar6 = (uint *)*param_1;
  uVar4 = (ulong)param_2;
  uVar3 = puVar6[uVar4 * 0x12];
  uVar1 = puVar6[uVar4 * 0x12 + 1];
  uVar5 = (ulong)uVar1;
  if (uVar1 != 0) {
    uVar2 = puVar6[uVar5 * 0x12 + 2];
    puVar6[uVar4 * 0x12 + 1] = uVar2;
    if (uVar2 != 0) {
      puVar6[(ulong)uVar2 * 0x12] = param_2;
    }
    puVar6[uVar5 * 0x12 + 2] = param_2;
    puVar6[uVar5 * 0x12] = uVar3;
  }
  if (uVar3 == 0) {
    *puVar6 = uVar1;
  }
  else if (puVar6[(ulong)uVar3 * 0x12 + 2] == param_2) {
    puVar6[(ulong)uVar3 * 0x12 + 2] = uVar1;
  }
  else {
    puVar6[(ulong)uVar3 * 0x12 + 1] = uVar1;
  }
  puVar6[uVar4 * 0x12] = uVar1;
  lVar7 = 0x10;
  do {
    *(int *)((long)puVar6 + lVar7 + uVar4 * 0x48) =
         (*(int *)((long)puVar6 + lVar7 + uVar4 * 0x48) -
         *(int *)((long)puVar6 + lVar7 + uVar5 * 0x48)) -
         *(int *)((long)puVar6 + lVar7 + uVar5 * 0x48 + 0xc);
    lVar7 = lVar7 + 4;
  } while (lVar7 != 0x1c);
  return;
}

