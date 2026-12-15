// 功能：功能未能确认；可见分配内存的操作。
// rea decompile_all
// name: CsrMessageQueuePush
// address: 0x531e60
// body: available
// range: 0x531e60-0x531f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrMessageQueuePush(undefined8 *param_1,ushort param_2,undefined8 param_3)

{
  ushort *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  ushort *puVar4;
  
  puVar1 = (ushort *)*param_1;
  if (puVar1 == (ushort *)0x0) {
    puVar2 = (undefined2 *)CsrPmemAlloc(0x1010);
    *param_1 = puVar2;
LAB_00531ec8:
    puVar2[1] = 0;
    *(undefined8 *)(puVar2 + 4) = 0;
    *puVar2 = 0x100;
    puVar2[8] = param_2;
    puVar2[1] = 1;
    *(undefined8 *)(puVar2 + 0xc) = param_3;
    return;
  }
  puVar4 = *(ushort **)(puVar1 + 4);
  if (puVar4 == (ushort *)0x0) {
    uVar3 = (uint)puVar1[1];
    puVar4 = puVar1;
    if (*puVar1 <= puVar1[1]) {
LAB_00531ebc:
      puVar2 = (undefined2 *)CsrPmemAlloc(0x1010);
      *(undefined2 **)(puVar4 + 4) = puVar2;
      goto LAB_00531ec8;
    }
  }
  else {
    uVar3 = (uint)puVar4[1];
    if (*puVar4 == puVar4[1]) {
      do {
        puVar1 = *(ushort **)(puVar4 + 4);
        if (puVar1 == (ushort *)0x0) goto LAB_00531ebc;
        uVar3 = (uint)puVar1[1];
        puVar4 = puVar1;
      } while (*puVar1 == puVar1[1]);
    }
    else {
      puVar1 = puVar4;
    }
  }
  puVar1[(long)(int)uVar3 * 8 + 8] = param_2;
  puVar1[1] = (short)uVar3 + 1;
  *(undefined8 *)(puVar1 + (long)(int)uVar3 * 8 + 0xc) = param_3;
  return;
}

