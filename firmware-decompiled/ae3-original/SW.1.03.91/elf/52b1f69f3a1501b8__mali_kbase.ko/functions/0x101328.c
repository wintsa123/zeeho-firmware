// 功能：功能未能确认；可见对 _mcount、kbase_mem_pool_group_config_set_max_size 的调用。
// rea decompile_all
// name: kbase_mem_init
// address: 0x101328
// body: available
// range: 0x101328-0x1013c3 inclusive
// range: 0x1013c8-0x101413 inclusive
// range: 0x101418-0x101427 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_mem_init(long param_1)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_100 [256];
  
  _mcount();
  kbase_mem_pool_group_config_set_max_size(param_1 + 0x2e58,0x4000);
  *(undefined4 *)(param_1 + 0x1658) = 0;
  *(undefined ***)(param_1 + 0x1668) = &kbase_native_mgm_dev;
  lVar2 = of_parse_phandle(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x230),
                           "physical-memory-group-manager",0);
  if (lVar2 == 0) {
    _dev_info(*(undefined8 *)(param_1 + 0x20),"No memory group manager is configured\n");
  }
  else {
    lVar2 = of_find_device_by_node();
    if (lVar2 == 0) {
      dev_err(*(undefined8 *)(param_1 + 0x20),"The configured memory group manager was not found\n")
      ;
    }
    else {
      lVar2 = *(long *)(lVar2 + 0xb0);
      *(long *)(param_1 + 0x1668) = lVar2;
      if (lVar2 == 0) {
        _dev_info(*(undefined8 *)(param_1 + 0x20),"Memory group manager is not ready\n");
        return 0xfffffdfb;
      }
      cVar1 = try_module_get(*(undefined8 *)(lVar2 + 0x30));
      if (cVar1 == '\0') {
        dev_err(*(undefined8 *)(param_1 + 0x20),"Failed to get memory group manger module\n");
        *(undefined8 *)(param_1 + 0x1668) = 0;
        return 0xffffffed;
      }
    }
  }
  kbase_mem_pool_group_config_set_max_size(auStack_100,0x4000);
  uVar3 = kbase_mem_pool_group_init(param_1 + 0x658,param_1,auStack_100,0);
  return uVar3;
}

