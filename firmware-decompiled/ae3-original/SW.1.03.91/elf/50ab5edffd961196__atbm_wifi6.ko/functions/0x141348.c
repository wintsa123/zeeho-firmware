// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00141348
// address: 0x141348
// body: available
// range: 0x141348-0x14147b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00141348(long param_1,long param_2,long param_3)

{
  ushort uVar1;
  undefined *puVar2;
  int iVar3;
  code *pcVar4;
  long lVar5;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0x160);
  uVar1 = *(ushort *)(param_3 + 0x1e);
  if (((*(char *)(param_3 + 0x1d) == '\0') && (*(uint *)(param_2 + 0xfdc) < 5)) &&
     (FUN_001407b8(param_2 + 0xfd8,uVar1 >> 1 & 7), *(int *)(param_2 + 0xfdc) != 0)) {
    *(byte *)(param_2 + 0xfe6) = (byte)(uVar1 >> 7) & 7;
    *(byte *)(param_2 + 0xfe5) =
         *(byte *)(param_2 + 0xfe5) & 0xf8 |
         (byte)((uVar1 >> 5 & 1) << 1) | (byte)(uVar1 >> 4) & 1 | (byte)((uVar1 >> 6 & 1) << 2);
    *(ushort *)(param_2 + 0xfe8) = uVar1 >> 10 & 0x1f;
    *(undefined8 *)(param_2 + 0xff0) = *(undefined8 *)(param_3 + 0x20);
    puVar2 = atbm_log;
    *(ushort *)(param_2 + 0xfea) = (ushort)*(byte *)(param_3 + 0x28);
    *(undefined2 *)(param_2 + 0xff8) = *(undefined2 *)(param_3 + 0x29);
    printk(&DAT_002be7a8,puVar2,param_2 + 0x1008);
    pcVar4 = *(code **)(*(long *)(lVar5 + 0x100) + 0x1e8);
    if (pcVar4 != (code *)0x0) {
      iVar3 = (*pcVar4)(param_1 + 0xc70,param_2 + 0x1000,param_2 + 0xfe0,1);
      if (iVar3 != 0) goto LAB_001413b8;
    }
    iVar3 = 0;
  }
  else {
    iVar3 = -1;
LAB_001413b8:
    ieee80211_twt_sta_teardown(param_2);
  }
  return iVar3;
}

