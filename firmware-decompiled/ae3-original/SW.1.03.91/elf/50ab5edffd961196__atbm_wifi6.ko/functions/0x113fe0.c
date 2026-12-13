// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00113fe0
// address: 0x113fe0
// body: available
// range: 0x113fe0-0x114147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00113fe0(long param_1,char param_2,char param_3)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  
  _mcount();
  if ((*(long *)(param_1 + 0x14e0) == 0) || (*(long *)(param_1 + 0x14d8) == 0)) {
    printk(&DAT_002b76c8,atbm_log,"ieee80211_sdata_listen_recalc");
  }
  else {
    uVar1 = (uint)*(undefined8 *)(*(long *)(param_1 + 0x14e0) + 0x170) & 1;
    if (param_2 == '\0') {
      if ((uVar1 & *(byte *)(param_1 + 0x14e8)) != 0) {
        lVar2 = *(long *)(param_1 + 0x100);
        for (plVar3 = *(long **)(param_1 + 0xdf8); plVar3 != (long *)(param_1 + 0xdf8);
            plVar3 = (long *)*plVar3) {
          if (*(code **)(lVar2 + 0x148) != (code *)0x0) {
            (**(code **)(lVar2 + 0x148))(param_1,plVar3 + 0x18e,0);
            lVar2 = *(long *)(param_1 + 0x100);
          }
        }
        if (*(code **)(lVar2 + 0x1c8) != (code *)0x0) {
          (**(code **)(lVar2 + 0x1c8))(param_1,*(long *)(param_1 + 0x14e0) + 0xc70);
        }
        *(undefined1 *)(param_1 + 0x14e8) = 0;
      }
      if (param_3 != '\0') {
        *(undefined8 *)(param_1 + 0x14d8) = 0;
        *(undefined8 *)(param_1 + 0x14e0) = 0;
        return;
      }
    }
    else if (*(byte *)(param_1 + 0x14e8) < uVar1) {
      lVar2 = *(long *)(param_1 + 0x100);
      for (plVar3 = *(long **)(param_1 + 0xdf8); plVar3 != (long *)(param_1 + 0xdf8);
          plVar3 = (long *)*plVar3) {
        if (*(code **)(lVar2 + 0x148) != (code *)0x0) {
          (**(code **)(lVar2 + 0x148))(param_1,plVar3 + 0x18e,0);
          lVar2 = *(long *)(param_1 + 0x100);
        }
      }
      if (*(code **)(lVar2 + 0x1c0) != (code *)0x0) {
        (**(code **)(lVar2 + 0x1c0))
                  (param_1,*(long *)(param_1 + 0x14e0) + 0xc70,*(undefined8 *)(param_1 + 0x14d8));
      }
      *(undefined1 *)(param_1 + 0x14e8) = 1;
    }
  }
  return;
}

