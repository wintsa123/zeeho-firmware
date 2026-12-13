// 功能：功能未能确认；可见对 getsockopt、__errno_location 的调用。
// rea decompile_all
// name: FUN_00106920
// address: 0x106920
// body: available
// range: 0x106920-0x106a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00106920(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  socklen_t local_14;
  int local_10;
  int local_c;
  
  puVar4 = *(undefined4 **)(param_1 + 0x30);
  local_14 = 8;
  if (*(int *)(param_1 + 0x90) != 0) {
    uVar5 = *(undefined8 *)(puVar4 + 2);
    uVar2 = FUN_001067cc(*(undefined8 *)(puVar4 + 8));
    *(undefined8 *)(puVar4 + 2) = uVar2;
    puVar4[6] = (puVar4[6] - (int)uVar5) + (int)uVar2;
  }
  iVar1 = getsockopt(*(int *)(param_1 + 0x10),0x107,6,&local_10,&local_14);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    if (*piVar3 != 0x5f) {
      FUN_0011b094(param_1 + 0xe0,0x100,*piVar3,"pcap_stats");
      return 0xffffffff;
    }
    *(undefined4 *)param_2 = *puVar4;
    *(undefined4 *)((long)param_2 + 4) = 0;
  }
  else {
    puVar4[4] = puVar4[4] + local_10;
    puVar4[5] = puVar4[5] + local_c;
    *param_2 = *(undefined8 *)(puVar4 + 4);
  }
  *(undefined4 *)(param_2 + 1) = puVar4[6];
  return 0;
}

