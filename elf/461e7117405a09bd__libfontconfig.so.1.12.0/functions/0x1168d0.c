// 功能：功能未能确认；可见对 FcLangSetCreate、memcpy 的调用。
// rea decompile_all
// name: FcLangSetCopy
// address: 0x1168d0
// body: available
// range: 0x1168d0-0x11698f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FcLangSetCopy(long *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  size_t __n;
  
  if ((param_1 != (long *)0x0) && (plVar2 = (long *)FcLangSetCreate(), plVar2 != (long *)0x0)) {
    *(undefined8 *)((long)plVar2 + 0xc) = 0;
    *(undefined8 *)((long)plVar2 + 0x14) = 0;
    *(undefined8 *)((long)plVar2 + 0x1c) = 0;
    *(undefined8 *)((long)plVar2 + 0x24) = 0;
    __n = (ulong)*(uint *)(param_1 + 1) * 4;
    if (0x20 < __n) {
      __n = 0x20;
    }
    memcpy((undefined8 *)((long)plVar2 + 0xc),(void *)((long)param_1 + 0xc),__n);
    if (*param_1 == 0) {
      return plVar2;
    }
    lVar3 = FcStrSetCreate();
    *plVar2 = lVar3;
    if ((lVar3 != 0) && (lVar3 = FcStrListCreate(*param_1), lVar3 != 0)) {
      do {
        lVar4 = FcStrListNext(lVar3);
        if (lVar4 == 0) {
          FcStrListDone(lVar3);
          return plVar2;
        }
        iVar1 = FcStrSetAdd(*plVar2,lVar4);
      } while (iVar1 != 0);
      FcStrListDone(lVar3);
    }
    FcLangSetDestroy(plVar2);
  }
  return (long *)0x0;
}

