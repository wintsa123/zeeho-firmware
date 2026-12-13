// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_001591c0
// address: 0x1591c0
// body: available
// range: 0x1591c0-0x1592fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001591c0(void *param_1,long param_2,char param_3)

{
  long lVar1;
  
  memset(param_1,0,0x4f0);
  if (param_3 == '\0') {
    FUN_00158ef4(param_1,param_2,0);
    lVar1 = *(long *)(param_2 + 0xd8);
    *(long *)((long)param_1 + 0x418) = lVar1;
    *(long *)((long)param_1 + 0x428) = lVar1 + 5000;
    *(undefined8 *)((long)param_1 + 0x420) = *(undefined8 *)(param_2 + 0x5d8);
    *(undefined4 *)((long)param_1 + 0x444) = *(undefined4 *)(param_2 + 0x5a4);
    *(undefined8 *)((long)param_1 + 0x458) = *(undefined8 *)(param_2 + 0x5b8);
    *(undefined4 *)((long)param_1 + 0x44c) = *(undefined4 *)(param_2 + 0x5ac);
    *(undefined4 *)((long)param_1 + 0x440) = *(undefined4 *)(param_2 + 0x5a0);
    *(undefined8 *)((long)param_1 + 0x450) = *(undefined8 *)(param_2 + 0x5b0);
    *(undefined4 *)((long)param_1 + 0x448) = *(undefined4 *)(param_2 + 0x5a8);
    *(long *)((long)param_1 + 0x430) = param_2 + 0x488;
    *(undefined1 *)((long)param_1 + 0x438) = *(undefined1 *)(param_2 + 0x499);
    *(undefined4 *)((long)param_1 + 0x46c) = *(undefined4 *)(param_2 + 0x5cc);
    *(undefined8 *)((long)param_1 + 0x478) = *(undefined8 *)(param_2 + 0x5e0);
    *(undefined8 *)((long)param_1 + 0x480) = *(undefined8 *)(param_2 + 0x5e8);
  }
  else {
    FUN_00158ef4(param_1,param_2,param_3);
    *(long *)((long)param_1 + 0x428) = param_2 + 0xba8;
    *(undefined8 *)((long)param_1 + 0x488) = *(undefined8 *)(param_2 + 0xa80);
    *(undefined4 *)((long)param_1 + 0x468) = *(undefined4 *)(param_2 + 0xa88);
    *(undefined8 *)((long)param_1 + 0x460) = *(undefined8 *)(param_2 + 0xa90);
    *(undefined4 *)((long)param_1 + 0x46c) = *(undefined4 *)(param_2 + 0xb68);
    *(undefined8 *)((long)param_1 + 0x4d8) = *(undefined8 *)(param_2 + 0xb60);
    *(undefined4 *)((long)param_1 + 0x440) = *(undefined4 *)(param_2 + 0xa9c);
    *(undefined8 *)((long)param_1 + 0x450) = *(undefined8 *)(param_2 + 0xaa0);
    *(undefined8 *)((long)param_1 + 0x498) = *(undefined8 *)(param_2 + 0xaa8);
    *(undefined8 *)((long)param_1 + 0x4a0) = *(undefined8 *)(param_2 + 0xab0);
    *(undefined8 *)((long)param_1 + 0x4e0) = *(undefined8 *)(param_2 + 0xb98);
    *(undefined4 *)((long)param_1 + 0x4e8) = *(undefined4 *)(param_2 + 0xba0);
    *(undefined4 *)((long)param_1 + 0x490) = *(undefined4 *)(param_2 + 0xa98);
  }
  return;
}

