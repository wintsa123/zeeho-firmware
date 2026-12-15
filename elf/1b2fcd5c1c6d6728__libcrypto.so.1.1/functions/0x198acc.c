// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00198acc
// address: 0x198acc
// body: available
// range: 0x198acc-0x19a283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00198acc(long param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long local_120;
  ulong local_118;
  undefined8 local_100 [16];
  ulong local_80 [8];
  ulong local_40 [8];
  
  uVar1 = param_3;
  if (0x80 < param_3) {
    uVar1 = 0x80;
  }
  lVar2 = 0;
  do {
    *(undefined8 *)((long)local_80 + lVar2) = *(undefined8 *)(param_1 + lVar2);
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x40);
  local_120 = param_2;
  local_118 = param_3;
  do {
    lVar2 = 0;
    do {
      *(undefined8 *)((long)local_100 + lVar2) = *(undefined8 *)(local_120 + lVar2);
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x80);
    lVar2 = *(long *)(param_1 + 0x48);
    uVar3 = uVar1 + *(long *)(param_1 + 0x40);
    if (uVar3 < uVar1) {
      lVar2 = lVar2 + 1;
    }
    *(ulong *)(param_1 + 0x40) = uVar3;
    *(long *)(param_1 + 0x48) = lVar2;
    lVar2 = 0;
    do {
      uVar3 = *(ulong *)((long)local_80 + lVar2) ^ *(ulong *)(param_1 + lVar2) ^
              *(ulong *)((long)local_40 + lVar2);
      *(ulong *)((long)local_80 + lVar2) = uVar3;
      *(ulong *)(param_1 + lVar2) = uVar3;
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x40);
    local_120 = local_120 + uVar1;
    local_118 = local_118 - uVar1;
  } while (local_118 != 0);
  return;
}

