// 功能：功能未能确认；可见对 _mcount、scnprintf 的调用。
// rea decompile_all
// name: atbm_set_freq
// address: 0x165e48
// body: available
// range: 0x165e48-0x165f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_set_freq(long param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  
  plVar6 = (long *)(param_1 + 0x1528);
  _mcount();
  iVar4 = 0;
  iVar5 = 0;
  DAT_002d1520 = 0;
  DAT_002d1528 = 0;
  DAT_002d1530 = 0;
  DAT_002d1538 = 0;
  DAT_002d1540 = 0;
  DAT_002d1548 = 0;
  DAT_002d1550 = 0;
  DAT_002d1558 = 0;
  DAT_002d1560 = 0;
  DAT_002d1568 = 0;
  DAT_002d1570 = 0;
  DAT_002d1578 = 0;
  DAT_002d1580 = 0;
  DAT_002d1588 = 0;
  DAT_002d1590 = 0;
  DAT_002d1598 = 0;
  do {
    plVar1 = (long *)*plVar6;
    while (plVar1 != (long *)0x0) {
      lVar3 = *plVar1;
      iVar5 = iVar5 + 1;
      iVar2 = scnprintf((long)&DAT_002d1520 + (long)iVar4,(long)(0x80 - iVar4),"ch:%d, freq:%d \n",
                        *(ushort *)(plVar1[-2] + 6) & 0x1fff,*(undefined4 *)(plVar1 + -1));
      iVar4 = iVar4 + iVar2;
      plVar1 = (long *)lVar3;
    }
    plVar6 = plVar6 + 1;
  } while (plVar6 != (long *)(param_1 + 0x15a8));
  if (iVar5 == 0) {
    PTR_DAT_002cd618 = &DAT_002c2348;
    return;
  }
  PTR_DAT_002cd618 = (undefined *)&DAT_002d1520;
  return;
}

