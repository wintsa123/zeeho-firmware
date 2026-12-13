// 功能：功能未能确认；可见对 _mcount、filp_open 的调用。
// rea decompile_all
// name: atbm_access_file
// address: 0x1604c8
// body: available
// range: 0x1604c8-0x1605fb inclusive
// range: 0x160600-0x16062b inclusive
// range: 0x160630-0x16064f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 atbm_access_file(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  long lVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  _mcount();
  lVar1 = sp_el0;
  uVar4 = *(undefined8 *)(lVar1 + 8);
  if (param_4 == 0) {
    uVar3 = filp_open(param_1,0x41,0x100);
    if (0xfffffffffffff000 < uVar3) goto LAB_00160600;
    if (*(long *)(*(long *)(uVar3 + 0x28) + 0x18) == 0) {
      printk(&DAT_002c1638,atbm_log);
      return 0xfffffffe;
    }
    *(undefined8 *)(uVar3 + 0x70) = 0;
    *(undefined8 *)(lVar1 + 8) = 0xffffffffffffffff;
    set_bit(4,lVar1);
    DataSynchronizationBarrier(1,3,0);
    InstructionSynchronizationBarrier();
    uVar2 = kernel_write(uVar3,param_2,(long)param_3,*(undefined8 *)(uVar3 + 0x70));
  }
  else {
    uVar3 = filp_open(param_1,0,0x100);
    if (0xfffffffffffff000 < uVar3) {
LAB_00160600:
      printk(&DAT_002c1610,atbm_log,param_1);
      return 0xffffffff;
    }
    *(undefined8 *)(uVar3 + 0x70) = 0;
    *(undefined8 *)(lVar1 + 8) = 0xffffffffffffffff;
    set_bit(4,lVar1);
    DataSynchronizationBarrier(1,3,0);
    InstructionSynchronizationBarrier();
    uVar2 = kernel_read(uVar3,*(undefined8 *)(uVar3 + 0x70),param_2,(long)param_3);
  }
  *(undefined8 *)(lVar1 + 8) = uVar4;
  set_bit(4,lVar1);
  DataSynchronizationBarrier(1,3,0);
  InstructionSynchronizationBarrier();
  filp_close(uVar3,0);
  return uVar2;
}

