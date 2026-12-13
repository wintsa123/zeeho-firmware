// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: atbm_sta_notify
// address: 0x15d098
// body: available
// range: 0x15d098-0x15d133 inclusive
// range: 0x15d138-0x15d193 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_sta_notify(undefined8 param_1,long param_2,int param_3,long param_4)

{
  int *piVar1;
  uint uVar2;
  undefined1 uVar3;
  long lVar4;
  int iVar5;
  
  piVar1 = (int *)(param_2 + 0x170);
  _mcount();
  if (param_2 == 0) {
    piVar1 = (int *)0x0;
  }
  if ((((*piVar1 == 0) || (lVar4 = *(long *)(piVar1 + 0x1cc), *(long *)(lVar4 + 0x770) == 0)) ||
      (*(int *)(lVar4 + 0x778) == 1)) || (*(int *)(lVar4 + 0x624) == 0)) {
    return;
  }
  _raw_spin_lock_bh(piVar1 + 0x19d);
  FUN_0015b638(piVar1,param_3,*(undefined4 *)(param_4 + 0xb8));
  if (param_3 == 0) {
    iVar5 = 0;
    do {
      while( true ) {
        uVar3 = (undefined1)iVar5;
        uVar2 = *(int *)(param_4 + 0xb8) - 1;
        lVar4 = (long)iVar5;
        iVar5 = iVar5 + 1;
        if (*(char *)((long)piVar1 +
                     lVar4 + (-(ulong)(uVar2 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar2 << 6) +
                     0x27e) == '\0') break;
        ieee80211_sta_set_buffered(param_4,uVar3,1);
        if (iVar5 == 8) goto LAB_0015d178;
      }
    } while (iVar5 != 8);
  }
LAB_0015d178:
  _raw_spin_unlock_bh(piVar1 + 0x19d);
  return;
}

