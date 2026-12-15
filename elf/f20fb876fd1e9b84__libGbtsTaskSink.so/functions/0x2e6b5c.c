// 功能：功能未能确认；可见对 CsrSchedTaskQueueGet 的调用。
// rea decompile_all
// name: av2InitInstanceData
// address: 0x2e6b5c
// body: available
// range: 0x2e6b5c-0x2e6c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void av2InitInstanceData(long param_1)

{
  bool bVar1;
  undefined2 uVar2;
  long lVar3;
  char cVar4;
  char *pcVar5;
  undefined8 *puVar6;
  
  uVar2 = CsrSchedTaskQueueGet();
  cVar4 = '\0';
  *(undefined2 *)(param_1 + 0x14) = uVar2;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x1fc) = 0;
  *(undefined1 *)(param_1 + 0x11) = 2;
  pcVar5 = (char *)(param_1 + 0x1f0);
  do {
    pcVar5[4] = '\0';
    cVar4 = cVar4 + '\x01';
    pcVar5[8] = '\0';
    *pcVar5 = cVar4;
    pcVar5 = pcVar5 + 1;
  } while (cVar4 != '\x04');
  *(undefined1 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  bVar1 = false;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  lVar3 = param_1;
  puVar6 = (undefined8 *)(param_1 + 0x200);
  while( true ) {
    *puVar6 = defGlobalBdAddr;
    *(bool *)(lVar3 + 0x37) = bVar1;
    *(undefined1 *)(lVar3 + 0x31) = 0;
    *(undefined1 *)(lVar3 + 0x33) = 0;
    *(undefined1 *)(lVar3 + 0x36) = 0;
    *(undefined1 *)(lVar3 + 0x35) = 0;
    *(undefined1 *)(lVar3 + 0x30) = 0xff;
    *(undefined1 *)(lVar3 + 0x42) = 2;
    *(undefined2 *)(lVar3 + 0x48) = 0x2a0;
    *(undefined4 *)(lVar3 + 0xe8) = 0;
    *(undefined1 *)(lVar3 + 0xec) = 0x60;
    *(undefined4 *)(lVar3 + 0xd8) = 0;
    *(undefined1 *)(lVar3 + 0x38) = 0xff;
    *(undefined8 *)(lVar3 + 0x50) = 0;
    *(undefined8 *)(lVar3 + 0x58) = 0;
    *(undefined8 *)(lVar3 + 0x60) = 0;
    *(undefined8 *)(lVar3 + 0x68) = 0;
    *(undefined1 *)(lVar3 + 0x90) = 0;
    if (bVar1) break;
    bVar1 = true;
    lVar3 = lVar3 + 0xe0;
    puVar6 = puVar6 + 1;
  }
  *(undefined1 *)(param_1 + 0x28) = 1;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined1 *)(param_1 + 0x210) = 0;
  *(undefined1 *)(param_1 + 0x211) = 0;
  return;
}

