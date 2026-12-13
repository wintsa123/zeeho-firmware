// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00172910
// address: 0x172910
// body: available
// range: 0x172910-0x1729f3 inclusive
// range: 0x1729f8-0x172a13 inclusive
// range: 0x172a18-0x172a2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00172910(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  
  _mcount();
  iVar2 = *(int *)(param_2 + 0x10);
  uVar1 = *(undefined4 *)(param_2 + 8);
  iVar6 = *(int *)(param_2 + 0x18) << 2;
  if (*(uint *)(param_2 + 0xc) < 5) {
    uVar8 = (ulong)*(uint *)(param_2 + 0xc);
    iVar3 = *(int *)(&DAT_002acbe0 + uVar8 * 4);
    uVar4 = *(undefined4 *)(&DAT_002acbc8 + uVar8 * 4);
    uVar5 = *(undefined4 *)(&DAT_002acbb0 + uVar8 * 4);
    if (-1 < iVar2 && iVar2 <= iVar3) {
      printk(&DAT_002c4888,atbm_log,iVar6);
      iVar7 = atbm_hw_priv_chip_id();
      if (iVar7 == 0x5a) {
        atbm_cronus_set_tx_power(uVar1,uVar5,uVar4,0,iVar2,iVar3,iVar6);
        return 0;
      }
      atbm_oceanus_set_tx_power();
      return 0;
    }
    printk(&DAT_002c4870,atbm_log);
  }
  else {
    printk(&DAT_002c4898,atbm_log);
  }
  return 0xffffffea;
}

