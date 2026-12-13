// 功能：功能未能确认；可见对 _mcount、wsm_read_mib 的调用。
// rea decompile_all
// name: FUN_00129938
// address: 0x129938
// body: available
// range: 0x129938-0x1299fb inclusive
// range: 0x129a00-0x129a13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00129938(long param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *puVar3;
  undefined8 *puVar2;
  undefined1 uStack0000000000000000;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mcount();
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  iVar1 = wsm_read_mib(*(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50),0x1051,&local_20,0x20,
                       0xffffffff);
  if (iVar1 == 0) {
    puVar3 = &local_20;
    do {
      puVar2 = (undefined8 *)((long)puVar3 + 1);
      printk(&DAT_002b8de0,atbm_log,*(undefined1 *)puVar3);
      puVar3 = puVar2;
    } while ((undefined8 *)&uStack0000000000000000 != puVar2);
    printk(&DAT_002b8df0,atbm_log);
  }
  else {
    printk(&DAT_002b8df8,atbm_log);
  }
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = local_20;
    param_4[1] = uStack_18;
    param_4[2] = local_10;
    param_4[3] = uStack_8;
    *(undefined2 *)(param_3 + 8) = 0x21;
  }
  return iVar1;
}

