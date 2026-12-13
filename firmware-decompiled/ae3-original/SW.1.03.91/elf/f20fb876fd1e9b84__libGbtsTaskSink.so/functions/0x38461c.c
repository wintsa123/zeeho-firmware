// 功能：功能未能确认；可见对 CsrBtObexDescriptionHeaderIndex 的调用。
// rea decompile_all
// name: FUN_0038461c
// address: 0x38461c
// body: available
// range: 0x38461c-0x38471f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038461c(long param_1)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  ushort uVar4;
  long lVar5;
  ushort local_2;
  
  bVar1 = *(byte *)(param_1 + 0x1a);
  if (bVar1 != 0x15) {
    if (bVar1 < 0x16) {
      if ((bVar1 == 0xb) || (bVar1 == 0xf)) goto LAB_0038466c;
    }
    else if ((bVar1 == 0x8b) || (bVar1 == 0x8d)) goto LAB_0038466c;
    return;
  }
LAB_0038466c:
  lVar5 = *(long *)(param_1 + 0x58);
  uVar2 = *(undefined2 *)(param_1 + 0x4e);
  local_2 = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  *(byte *)(param_1 + 0x1b) = bVar1;
  *(undefined1 *)(param_1 + 0x1a) = 7;
  if (lVar5 == 0) {
    uVar4 = 0;
  }
  else {
    sVar3 = CsrBtObexDescriptionHeaderIndex(0,lVar5,&local_2);
    if ((sVar3 == 0) || (local_2 < 4)) {
      local_2 = 0;
      uVar4 = 0;
    }
    else {
      local_2 = local_2 - 3;
      uVar4 = sVar3 + 3;
      *(undefined1 *)(lVar5 + (int)((uint)uVar4 + (uint)local_2) + -1) = 0;
    }
  }
  (**(code **)(*(long *)(param_1 + 0x118) + 0x58))
            (*(undefined8 *)(param_1 + 8),uVar4,local_2,uVar2,lVar5);
  return;
}

