// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: usb_find_alt_setting
// address: 0x100c38
// body: available
// range: 0x100c38-0x100c8b inclusive
// range: 0x100c90-0x100cbb inclusive
// range: 0x100cc0-0x100d43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * usb_find_alt_setting(long param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  int *piVar4;
  
  _mcount();
  if ((param_1 != 0) && (*(byte *)(param_1 + 4) != 0)) {
    piVar4 = *(int **)(param_1 + 0x198);
    if (param_2 != *(byte *)((long)piVar4 + 10)) {
      puVar2 = (undefined8 *)(param_1 + 0x1a0);
      do {
        if (puVar2 == (undefined8 *)(param_1 + ((ulong)(*(byte *)(param_1 + 4) - 1) + 0x34) * 8)) {
          return (int *)0x0;
        }
        piVar4 = (int *)*puVar2;
        puVar2 = puVar2 + 1;
      } while (*(byte *)((long)piVar4 + 10) != param_2);
    }
    if (piVar4 != (int *)0x0) {
      if (*piVar4 != 0) {
        if (param_3 == *(byte *)((long)piVar4 + 0xb)) {
          lVar3 = 0;
        }
        else {
          iVar1 = 0;
          do {
            iVar1 = iVar1 + 1;
            lVar3 = (long)iVar1;
            if (*piVar4 == iVar1) goto LAB_00100d28;
          } while (*(byte *)((long)piVar4 + lVar3 * 0x28 + 0xb) != param_3);
        }
        return piVar4 + lVar3 * 10 + 2;
      }
LAB_00100d28:
      printk(&DAT_00120b08,param_3,param_2,*(undefined1 *)(param_1 + 5));
    }
  }
  return (int *)0x0;
}

