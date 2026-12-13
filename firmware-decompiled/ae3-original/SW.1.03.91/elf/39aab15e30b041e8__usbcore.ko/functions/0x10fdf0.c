// 功能：功能未能确认；可见对 _mcount、scnprintf 的调用。
// rea decompile_all
// name: usb_show_dynids
// address: 0x10fdf0
// body: available
// range: 0x10fdf0-0x10feab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long usb_show_dynids(long param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  
  _mcount();
  plVar4 = (long *)(param_1 + 8);
  plVar2 = (long *)*plVar4;
  if (plVar2 == plVar4) {
    lVar3 = 0;
  }
  else {
    lVar3 = 0;
    do {
      while( true ) {
        if (*(char *)((long)plVar2 + 0x1d) != '\0') break;
        iVar1 = scnprintf(param_2 + lVar3,0x1000 - lVar3,"%04x %04x\n",
                          *(undefined2 *)((long)plVar2 + 0x12),*(undefined2 *)((long)plVar2 + 0x14),
                          0);
        plVar2 = (long *)*plVar2;
        lVar3 = lVar3 + iVar1;
        if (plVar2 == plVar4) goto LAB_0010fe8c;
      }
      iVar1 = scnprintf(param_2 + lVar3,0x1000 - lVar3,"%04x %04x %02x\n",
                        *(undefined2 *)((long)plVar2 + 0x12),*(undefined2 *)((long)plVar2 + 0x14),
                        *(char *)((long)plVar2 + 0x1d));
      plVar2 = (long *)*plVar2;
      lVar3 = lVar3 + iVar1;
    } while (plVar2 != plVar4);
  }
LAB_0010fe8c:
  return lVar3;
}

