// 功能：功能未能确认；可见对 _mcount、dev_warn 的调用。
// rea decompile_all
// name: kbase_mem_do_sync_imported
// address: 0x119de8
// body: available
// range: 0x119de8-0x119eeb inclusive
// range: 0x119ef0-0x119efb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_mem_do_sync_imported(long param_1,long param_2,int param_3)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  undefined8 uVar4;
  undefined *puVar5;
  
  _mcount();
  lVar1 = *(long *)(param_2 + 0x60);
  if (*(long *)(param_2 + 0x58) != lVar1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x119eec);
    (*pcVar2)();
  }
  if (*(int *)(lVar1 + 0x48) == 1) {
    if (param_3 == 0) {
      if (*(long *)(lVar1 + 0x68) == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0x119efc);
        (*pcVar2)();
      }
      lVar3 = *(long *)(*(long *)(lVar1 + 0x68) + 8);
      if ((lVar3 == 0) || (puVar5 = *(undefined **)(lVar3 + 0x218), puVar5 == (undefined *)0x0)) {
        puVar5 = &dummy_dma_ops;
      }
      if (*(code **)(puVar5 + 0x60) != (code *)0x0) {
        (**(code **)(puVar5 + 0x60))
                  (lVar3,**(undefined8 **)(lVar1 + 0x78),
                   *(undefined4 *)(*(undefined8 **)(lVar1 + 0x78) + 1),0);
      }
    }
    else {
      if (param_3 != 1) {
        dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
                 "Failed to sync mem region %pK at GPU VA %llx: %d\n",param_2,
                 *(undefined8 *)(param_2 + 0x30),0xffffffea);
        return 0xffffffea;
      }
      if (*(long *)(lVar1 + 0x68) == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0x119eb4);
        (*pcVar2)();
      }
      lVar3 = *(long *)(*(long *)(lVar1 + 0x68) + 8);
      if ((lVar3 == 0) || (puVar5 = *(undefined **)(lVar3 + 0x218), puVar5 == (undefined *)0x0)) {
        puVar5 = &dummy_dma_ops;
      }
      if (*(code **)(puVar5 + 0x68) != (code *)0x0) {
        (**(code **)(puVar5 + 0x68))
                  (lVar3,**(undefined8 **)(lVar1 + 0x78),
                   *(undefined4 *)(*(undefined8 **)(lVar1 + 0x78) + 1),0);
      }
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}

