// 功能：功能未能确认；可见对 _mcount、atbm_reg_read_unlock 的调用。
// rea decompile_all
// name: atbm_bh_read_ctrl_reg_unlock
// address: 0x17d950
// body: available
// range: 0x17d950-0x17da17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_bh_read_ctrl_reg_unlock(long param_1,undefined2 *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 local_4 [4];
  
  lVar4 = 1;
  _mcount();
  while( true ) {
    iVar2 = atbm_reg_read_unlock(param_1,1,local_4,4);
    *param_2 = local_4._0_2_;
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = (**(code **)(*(long *)(param_1 + 0x5c0) + 0xa8))(*(undefined8 *)(param_1 + 0x5c8));
    lVar5 = lVar4;
    if (iVar3 != 0) break;
    do {
      __const_udelay(0x418958);
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    printk(&DAT_002c7560,atbm_log,iVar2);
    if (lVar4 == 2) {
      return iVar2;
    }
    lVar4 = 2;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(0x800,0x17da18);
  (*pcVar1)();
}

