// 功能：功能未能确认；可见对 _mcount、wsm_write_mib 的调用。
// rea decompile_all
// name: FUN_001737d0
// address: 0x1737d0
// body: available
// range: 0x1737d0-0x17388b inclusive
// range: 0x173890-0x1738df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001737d0(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  _mcount();
  uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  iVar1 = wsm_write_mib(uVar5,0x1039,"agc 1",6,0);
  if (iVar1 < 0) {
    printk(&DAT_002c4b78,atbm_log);
    return 0xffffffff;
  }
  msleep(100);
  uVar2 = HW_READ_REG_BIT(0xac804a0,6,0);
  uVar4 = uVar2 & 0xff;
  if (((uVar2 & 0xff) >> 6 & 1) == 0) {
    uVar3 = HW_READ_REG_BIT(0xac80cd8,0x1d,0x14);
    if ((uVar3 >> 9 & 1) != 0) goto LAB_00173898;
LAB_0017389c:
    if (uVar4 == 0x3c) {
      *(int *)(param_2 + 4) = (int)uVar3 >> 2;
      goto LAB_00173858;
    }
  }
  else {
    uVar3 = HW_READ_REG_BIT(0xac80cd8,0x1d,0x14);
    uVar4 = uVar2 & 0xff | 0x80;
    if ((uVar3 >> 9 & 1) != 0) {
LAB_00173898:
      uVar3 = uVar3 | 0xfffffc00;
      goto LAB_0017389c;
    }
  }
  *(undefined4 *)(param_2 + 4) = 0;
LAB_00173858:
  iVar1 = wsm_write_mib(uVar5,0x1039,"agc 0",6,0);
  uVar5 = 0;
  if (iVar1 < 0) {
    printk(&DAT_002c4bb0,atbm_log);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

