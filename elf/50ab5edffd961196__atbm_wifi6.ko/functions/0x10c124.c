// 功能：功能未能确认；可见对 _mcount、ieee80211_send_htc_qosnullfunc 的调用。
// rea decompile_all
// name: FUN_0010c124
// address: 0x10c124
// body: available
// range: 0x10c124-0x10c233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010c124(long param_1)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 local_8;
  
  _mcount();
  iVar1 = *(int *)(param_1 + 0x88) + 1;
  *(int *)(param_1 + 0x88) = iVar1;
  if (iVar1 < *(int *)(param_1 + 0x8c)) {
    lVar5 = *(long *)(param_1 + 0x20);
    if (DAT_002d0d2c == 0) {
      bVar3 = false;
      if (*(int *)(lVar5 + 0xcd0) - 2U < 2) {
        bVar3 = *(char *)(lVar5 + 0xc50) != '\0';
      }
    }
    else {
      bVar3 = false;
    }
    local_8._0_2_ = CONCAT11(bVar3 << 1 | (byte)((DAT_002ca558 & 1) << 3),7);
    local_8 = (uint)CONCAT12((char)((DAT_002d0d30 & 1) << 1),(undefined2)local_8);
    ieee80211_send_htc_qosnullfunc(*(undefined8 *)(lVar5 + 0x160),lVar5 + 0xc70,local_8);
    printk(&DAT_002b6a58,atbm_log,*(int *)(lVar5 + 0xcd0) - 2U < 2);
    puVar2 = atbm_log;
    *(long *)(param_1 + 0x68) = _jiffies + 0x3e;
    printk(&DAT_002b6a78,puVar2,*(undefined4 *)(param_1 + 0x88));
    uVar4 = 1;
  }
  else {
    uVar4 = 2;
  }
  return uVar4;
}

