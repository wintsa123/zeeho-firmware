// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00112790
// address: 0x112790
// body: available
// range: 0x112790-0x1127db inclusive
// range: 0x1127e0-0x11287f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00112790(long param_1,short *param_2,int param_3,undefined4 param_4,long *param_5)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  
  _mcount();
  plVar3 = (long *)*param_5;
  if (param_5 == plVar3) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    do {
      while (((lVar1 = _jiffies, plVar3[4] == param_1 &&
              ((param_2 == (short *)0x0 ||
               ((*(short *)((long)plVar3 + 0x7a) == *param_2 &&
                *(short *)((long)plVar3 + 0x7c) == param_2[1]) &&
                *(short *)((long)plVar3 + 0x7e) == param_2[2])))) &&
             ((param_3 == 0x1a || (param_3 == (int)plVar3[0xe]))))) {
        *(undefined1 *)(plVar3 + 0x10) = 1;
        plVar3[0xd] = lVar1;
        uVar2 = 1;
        *(undefined4 *)(plVar3 + 0xe) = param_4;
        plVar3 = (long *)*plVar3;
        if (param_5 == plVar3) {
          return 1;
        }
      }
      plVar3 = (long *)*plVar3;
    } while (param_5 != plVar3);
  }
  return uVar2;
}

