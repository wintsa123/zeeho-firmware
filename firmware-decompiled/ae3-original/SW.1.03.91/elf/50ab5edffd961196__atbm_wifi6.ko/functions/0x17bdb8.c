// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: __atbm_irq_enable
// address: 0x17bdb8
// body: available
// range: 0x17bdb8-0x17be43 inclusive
// range: 0x17be48-0x17be6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __atbm_irq_enable(undefined8 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint local_8;
  uint local_4;
  
  _mcount();
  iVar2 = FUN_0017a098(param_1,0,&local_8,4);
  if (iVar2 < 0) {
    printk(&DAT_002c7068);
  }
  else {
    bVar1 = (local_8 & 0x30000) == 0;
    if (param_2 == 0) {
      if (bVar1) {
        return iVar2;
      }
      local_8 = local_8 & 0xfffcffff;
    }
    else {
      if (!bVar1) {
        return iVar2;
      }
      local_8 = local_8 | 0x30000;
    }
    local_4 = local_8;
    iVar2 = FUN_0017a170(param_1,0,&local_4,4);
    if (iVar2 < 0) {
      printk(&DAT_002c7088);
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}

