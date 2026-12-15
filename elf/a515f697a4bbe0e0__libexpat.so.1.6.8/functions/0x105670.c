// 功能：功能未能确认；函数体调用了 FUN_00105450、FUN_00105168。
// rea decompile_all
// name: FUN_00105670
// address: 0x105670
// body: available
// range: 0x105670-0x105783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00105670(long param_1,undefined8 *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  long *plVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  
  lVar5 = *(long *)(param_1 + 0x2a0);
  pcVar6 = (char *)*param_2;
  do {
    if (*pcVar6 == '\0') {
      return 1;
    }
    if (*pcVar6 == ':') {
      pcVar7 = (char *)*param_2;
      while( true ) {
        if (pcVar6 == pcVar7) break;
        if ((*(long *)(lVar5 + 0xb8) == *(long *)(lVar5 + 0xb0)) &&
           (cVar1 = FUN_00105450(lVar5 + 0xa0), cVar1 == '\0')) {
          return 0;
        }
        pcVar4 = *(char **)(lVar5 + 0xb8);
        *(char **)(lVar5 + 0xb8) = pcVar4 + 1;
        *pcVar4 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      }
      if ((*(long *)(lVar5 + 0xb8) == *(long *)(lVar5 + 0xb0)) &&
         (cVar1 = FUN_00105450(lVar5 + 0xa0), cVar1 == '\0')) {
        return 0;
      }
      puVar2 = *(undefined1 **)(lVar5 + 0xb8);
      *(undefined1 **)(lVar5 + 0xb8) = puVar2 + 1;
      *puVar2 = 0;
      plVar3 = (long *)FUN_00105168(param_1,lVar5 + 0x78,*(undefined8 *)(lVar5 + 0xc0),0x10);
      if (plVar3 == (long *)0x0) {
        return 0;
      }
      if (*plVar3 == *(long *)(lVar5 + 0xc0)) {
        *(undefined8 *)(lVar5 + 0xc0) = *(undefined8 *)(lVar5 + 0xb8);
      }
      else {
        *(long *)(lVar5 + 0xb8) = *(long *)(lVar5 + 0xc0);
      }
      param_2[1] = plVar3;
    }
    pcVar6 = pcVar6 + 1;
  } while( true );
}

