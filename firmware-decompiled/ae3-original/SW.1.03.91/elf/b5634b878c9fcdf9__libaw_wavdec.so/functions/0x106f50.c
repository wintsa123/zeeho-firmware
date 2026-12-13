// 功能：功能未能确认。
// rea decompile_all
// name: AudioWAVfuntion
// address: 0x106f50
// body: available
// range: 0x106f50-0x107017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioWAVfuntion(long param_1)

{
  undefined4 uVar1;
  char cVar2;
  long *plVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined8 uVar6;
  
  plVar3 = *(long **)(param_1 + 0x10);
  uVar6 = 0;
  puVar4 = (undefined4 *)*plVar3;
  if (*(char *)((long)plVar3 + 0x4b) == '\x02') {
    *(undefined1 *)((long)plVar3 + 0x4b) = 0;
    uVar6 = 3;
    plVar3 = *(long **)(param_1 + 0x10);
  }
  lVar5 = *(long *)(param_1 + 8);
  if ((*(int *)(lVar5 + 0x28) == 0) || (((char)plVar3[0xf] != 'D' && ((char)plVar3[0xf] != 'f')))) {
    cVar2 = *(char *)((long)plVar3 + 0x79);
  }
  else {
    cVar2 = *(char *)((long)plVar3 + 0x79);
    uVar6 = 1;
  }
  if (cVar2 == '\x12') {
    uVar1 = *(undefined4 *)(lVar5 + 0x1c);
    *puVar4 = (int)*(undefined8 *)(puVar4 + 6);
    puVar4[1] = uVar1;
    *(undefined1 *)((long)plVar3 + 0x79) = 0;
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 8) + 0x1c);
    puVar4[2] = (int)*(undefined8 *)(puVar4 + 6);
    puVar4[3] = uVar1;
    return uVar6;
  }
  if (cVar2 == 'B') {
    *(undefined1 *)((long)plVar3 + 0x79) = 0;
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 8) + 0x1c);
    puVar4[2] = (int)*(undefined8 *)(puVar4 + 6);
    puVar4[3] = uVar1;
    return 2;
  }
  uVar1 = *(undefined4 *)(lVar5 + 0x1c);
  puVar4[2] = (int)*(undefined8 *)(puVar4 + 6);
  puVar4[3] = uVar1;
  return uVar6;
}

