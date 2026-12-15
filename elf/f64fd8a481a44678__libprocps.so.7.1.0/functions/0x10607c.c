// 功能：功能未能确认；可见对 dlopen、dlsym 的调用。
// rea decompile_all
// name: numa_init
// address: 0x10607c
// body: available
// range: 0x10607c-0x10616f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void numa_init(void)

{
  long lVar1;
  
  if (DAT_0011e3e8 == 0) {
    DAT_0011e3f0 = dlopen("libnuma.so",1);
    if ((DAT_0011e3f0 != 0) || (DAT_0011e3f0 = dlopen("libnuma.so.1",1), DAT_0011e3f0 != 0)) {
      lVar1 = DAT_0011e3f0;
      numa_max_node = (undefined *)dlsym(DAT_0011e3f0,"numa_max_node");
      numa_node_of_cpu = (undefined *)dlsym(lVar1,"numa_node_of_cpu");
      if ((numa_max_node == (undefined *)0x0) || (numa_node_of_cpu == (undefined *)0x0)) {
        dlclose(lVar1);
        DAT_0011e3f0 = 0;
        numa_max_node = &LAB_0010606c;
        numa_node_of_cpu = &LAB_00106074;
      }
    }
    DAT_0011e3e8 = 1;
  }
  return;
}

