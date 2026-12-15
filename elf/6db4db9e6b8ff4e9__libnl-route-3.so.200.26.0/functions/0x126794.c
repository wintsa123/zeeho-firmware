// 功能：功能未能确认；可见对 nl_addr_clone、strdup 的调用。
// rea decompile_all
// name: FUN_00126794
// address: 0x126794
// body: available
// range: 0x126794-0x1268a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00126794(long param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  char *pcVar3;
  long lVar4;
  code *pcVar5;
  
  if (*(long *)(param_2 + 0x78) == 0) {
LAB_001267b0:
    if (*(long *)(param_2 + 0x80) != 0) {
      lVar4 = nl_addr_clone();
      *(long *)(param_1 + 0x80) = lVar4;
      if (lVar4 == 0) goto LAB_00126814;
    }
    if (*(char **)(param_2 + 0x448) != (char *)0x0) {
      pcVar3 = strdup(*(char **)(param_2 + 0x448));
      *(char **)(param_1 + 0x448) = pcVar3;
      if (pcVar3 == (char *)0x0) goto LAB_00126814;
    }
    if (*(char **)(param_2 + 0x2d8) != (char *)0x0) {
      pcVar3 = strdup(*(char **)(param_2 + 0x2d8));
      *(char **)(param_1 + 0x2d8) = pcVar3;
      if (pcVar3 == (char *)0x0) goto LAB_00126814;
    }
    if (((*(long *)(param_2 + 0x2e0) != 0) &&
        (pcVar5 = *(code **)(*(long *)(param_2 + 0x2e0) + 0x38), pcVar5 != (code *)0x0)) &&
       (uVar2 = (*pcVar5)(param_1,param_2), (int)uVar2 < 0)) {
      return uVar2;
    }
    uVar2 = FUN_001266a8(param_2,&LAB_00125bc4,param_1);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    if (*(long *)(param_2 + 0x478) != 0) {
      lVar4 = nl_data_clone();
      *(long *)(param_1 + 0x478) = lVar4;
      if (lVar4 == 0) goto LAB_00126814;
    }
    if (*(long *)(param_2 + 0x490) != 0) {
      lVar4 = nl_data_clone();
      *(long *)(param_1 + 0x490) = lVar4;
      if (lVar4 == 0) goto LAB_00126814;
    }
    if ((*(ulong *)(param_2 + 0x30) >> 0x21 & 1) == 0) {
      uVar2 = 0;
    }
    else {
      uVar1 = FUN_00134998(param_1,param_2);
      if (0 < (int)uVar1) {
        uVar1 = 0;
      }
      uVar2 = (ulong)uVar1;
    }
  }
  else {
    lVar4 = nl_addr_clone();
    *(long *)(param_1 + 0x78) = lVar4;
    if (lVar4 != 0) goto LAB_001267b0;
LAB_00126814:
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}

