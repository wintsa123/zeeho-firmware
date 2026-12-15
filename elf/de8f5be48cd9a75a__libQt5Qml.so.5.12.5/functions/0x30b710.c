// 功能：功能未能确认；函数体调用了 FUN_002e1a40、FUN_001b9930。
// rea decompile_all
// name: FUN_0030b710
// address: 0x30b710
// body: available
// range: 0x30b710-0x30b7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0030b710(long *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  ulong *puVar5;
  long lVar6;
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((int)param_1[1] == 0) {
    puVar5 = (ulong *)0x0;
  }
  else {
    lVar6 = *param_1;
    uVar4 = FUN_002e1a40(param_2);
    uVar1 = *(uint *)(param_1 + 1);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = uVar4 / uVar1;
    }
    puVar5 = *(ulong **)(lVar6 + (ulong)(uVar4 - uVar2 * uVar1) * 8);
  }
  local_20 = *param_2;
  FUN_001b9930();
  local_18 = 0;
  for (; puVar5 != (ulong *)0x0; puVar5 = (ulong *)(*puVar5 & 0xfffffffffffffffc)) {
    local_10 = local_20 + *(long *)(local_20 + 0x10);
    local_8 = *(undefined4 *)(local_20 + 4);
    local_4 = local_18;
    cVar3 = FUN_002ce078(puVar5,&local_10);
    if (cVar3 != '\0') break;
  }
  FUN_001be5ec(&local_20);
  return puVar5;
}

