// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: atbm_get_work_channel
// address: 0x172130
// body: available
// range: 0x172130-0x172203 inclusive
// range: 0x172208-0x172227 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort atbm_get_work_channel(long param_1)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0x160);
  lVar1 = lVar5 + 0xe58;
  mutex_lock(lVar1);
  plVar4 = *(long **)(lVar5 + 0xdf8);
  do {
    if ((long *)(lVar5 + 0xdf8) == plVar4) {
      if (*(long *)(lVar5 + 0x14d8) != 0) {
        uVar2 = *(ushort *)(*(long *)(lVar5 + 0x14d8) + 6);
        mutex_unlock(lVar1);
        return uVar2 & 0x1fff;
      }
LAB_00172208:
      mutex_unlock(lVar1);
      return 0;
    }
    iVar3 = ieee80211_get_channel_mode(lVar5,plVar4);
    if ((iVar3 == 2) || (iVar3 = ieee80211_get_channel_mode(lVar5,plVar4), iVar3 == 1)) {
      if (lVar5 != -0x13c0) {
        uVar2 = *(ushort *)(*(long *)(lVar5 + 0x13d8) + 6);
        mutex_unlock(lVar1);
        return uVar2 & 0x1fff;
      }
      goto LAB_00172208;
    }
    plVar4 = (long *)*plVar4;
  } while( true );
}

