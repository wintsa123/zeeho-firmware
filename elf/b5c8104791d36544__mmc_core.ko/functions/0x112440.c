// 功能：功能未能确认；可见对 _mcount、of_parse_phandle 的调用。
// rea decompile_all
// name: mmc_pwrseq_alloc
// address: 0x112440
// body: available
// range: 0x112440-0x11249b inclusive
// range: 0x1124a0-0x112503 inclusive
// range: 0x112508-0x11251b inclusive
// range: 0x112520-0x112537 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mmc_pwrseq_alloc(long *param_1)

{
  char cVar1;
  long lVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  
  _mcount();
  lVar2 = of_parse_phandle(*(undefined8 *)(*param_1 + 0x230),"mmc-pwrseq",0);
  if (lVar2 == 0) {
    return 0;
  }
  mutex_lock(&DAT_0011a418);
  ppuVar3 = (undefined **)PTR_LOOP_0011a440;
  if ((undefined **)PTR_LOOP_0011a440 != &PTR_LOOP_0011a440) {
    do {
      if (lVar2 == *(long *)(ppuVar3[-1] + 0x230)) {
        cVar1 = try_module_get(ppuVar3[2]);
        if (cVar1 == '\0') {
          dev_err(*param_1,"increasing module refcount failed\n");
        }
        else {
          param_1[0x59] = (long)(ppuVar3 + -2);
        }
        break;
      }
      ppuVar3 = (undefined **)*ppuVar3;
    } while (ppuVar3 != &PTR_LOOP_0011a440);
  }
  mutex_unlock(&DAT_0011a418);
  if (param_1[0x59] == 0) {
    uVar4 = 0xfffffdfb;
  }
  else {
    _dev_info(*param_1,"allocated mmc-pwrseq\n");
    uVar4 = 0;
  }
  return uVar4;
}

