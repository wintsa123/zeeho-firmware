// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0xd78 处的操作。
// rea decompile_all
// name: FUN_0042b61c
// address: 0x42b61c
// body: available
// range: 0x42b61c-0x42b70b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42b654 to 0x42a668 FUN_0042a668 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x42b6a8 to 0x42ac70 FUN_0042ac70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042b61c(long param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  code *pcVar4;
  long lVar5;
  undefined4 *puVar6;
  
  lVar5 = *(long *)(param_1 + 0x20);
  puVar6 = *(undefined4 **)(param_1 + 0x30);
  if (param_2 != 0) {
    if ((*(byte *)(param_1 + 0x38) & 1) != 0) {
      *(undefined8 *)(lVar5 + 0xd78) = 0;
      FUN_0042b5a8(lVar5);
    }
    FUN_0042a668(puVar6);
    return;
  }
  uVar3 = *(undefined8 *)(puVar6 + 2);
  *(long *)(lVar5 + 0xd78) = param_1;
  pcVar4 = *(code **)(*(long *)(lVar5 + 0x240) + 0x208);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(*(undefined8 *)(lVar5 + 0x160),0,uVar3,0);
  }
  iVar2 = FUN_00427b44(lVar5,1);
  if (iVar2 < 0) {
    FUN_004161dc(2,"P2P: Failed to request the driver to report received Probe Request frames");
    FUN_0042ac70(lVar5 + 0xd78);
    return;
  }
  uVar1 = puVar6[1];
  pcVar4 = *(code **)(*(long *)(lVar5 + 0x240) + 0x230);
  *(undefined4 *)(lVar5 + 0xc20) = *puVar6;
  *(undefined4 *)(lVar5 + 0xc24) = uVar1;
  if ((pcVar4 == (code *)0x0) || (iVar2 = (*pcVar4)(*(undefined8 *)(lVar5 + 0x160)), iVar2 < 0)) {
    FUN_004161dc(2,
                 "P2P: Failed to request the driver to remain on channel (%u MHz) for Listen state",
                 *puVar6);
    FUN_0042ac70(lVar5 + 0xd78);
    *(undefined4 *)(lVar5 + 0xc20) = 0;
  }
  else {
    uVar1 = *puVar6;
    *(undefined4 *)(lVar5 + 0xb50) = 0;
    *(undefined4 *)(lVar5 + 0xb90) = uVar1;
  }
  return;
}

