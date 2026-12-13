// 功能：功能未能确认；可见对 CsrBtObexGetBodyOffset 的调用。
// rea decompile_all
// name: FUN_0038784c
// address: 0x38784c
// body: available
// range: 0x38784c-0x387927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038784c(long param_1)

{
  undefined2 uVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined1 uStack_5;
  undefined2 local_4;
  undefined2 local_2;
  
  lVar4 = *(long *)(param_1 + 0x58);
  uVar1 = *(undefined2 *)(param_1 + 0x4e);
  local_4 = 0;
  local_2 = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  lVar5 = *(long *)(param_1 + 0x110);
  if (lVar4 == 0) {
    bVar2 = false;
  }
  else {
    cVar3 = CsrBtObexGetBodyOffset(2,lVar4,&uStack_5,&local_4,&local_2);
    bVar2 = cVar3 != '\0';
  }
  if (((*(byte *)(param_1 + 0x70) & 0x7f) != 0x10) && (*(char *)(param_1 + 0x127) != '\x01')) {
    if (*(char *)(param_1 + 0x127) != -1) {
      *(undefined1 *)(param_1 + 0x127) = 4;
    }
    *(undefined1 *)(param_1 + 0x128) = 4;
  }
  FUN_00386b48(param_1,1);
  (**(code **)(lVar5 + 0x28))
            (*(undefined8 *)(param_1 + 8),*(undefined1 *)(param_1 + 0x70),bVar2,local_2,local_4,
             lVar4,uVar1);
  return;
}

