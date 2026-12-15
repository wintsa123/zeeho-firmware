// 功能：功能未能确认；可见释放内存的操作。
// rea decompile_all
// name: FUN_0038bbfc
// address: 0x38bbfc
// body: available
// range: 0x38bbfc-0x38bd27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038bbfc(long param_1,undefined1 param_2,char param_3)

{
  char cVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  undefined2 local_4;
  undefined2 local_2;
  
  lVar4 = *(long *)(param_1 + 0x118);
  if (*(long *)(lVar4 + 0x48) == 0) {
    FUN_0038a420(param_1,3,0x40);
  }
  else {
    if (*(char *)(param_1 + 0x1a) == '\x16') {
      CsrPmemFree(*(undefined8 *)(param_1 + 0x58),param_2);
      *(undefined8 *)(param_1 + 0x58) = 0;
      if (param_3 == '\0') {
        FUN_00389338(param_1);
        CsrPmemFree(*(undefined8 *)(param_1 + 0x58));
        *(undefined8 *)(param_1 + 0x58) = 0;
        return;
      }
      *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
      *(undefined1 *)(param_1 + 0x1a) = 7;
      FUN_0038a420(param_1,3,*(undefined1 *)(param_1 + 0x70));
      return;
    }
    uVar2 = FUN_00383d50(param_1,param_2,0x2a,0x11,0xffffff8d,&local_2,&local_4);
    cVar1 = FUN_00385848(param_1,3,uVar2);
    if ((cVar1 != '\0') && (param_3 == '\0')) {
      *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
      *(undefined1 *)(param_1 + 0x1a) = 0xf;
    }
    pcVar3 = *(code **)(lVar4 + 0x50);
    if (pcVar3 == (code *)0x0) {
      pcVar3 = *(code **)(lVar4 + 0x48);
    }
    (*pcVar3)(*(undefined8 *)(param_1 + 8),local_4,*(undefined1 *)(lVar4 + 1),param_3,local_2,uVar2)
    ;
  }
  return;
}

