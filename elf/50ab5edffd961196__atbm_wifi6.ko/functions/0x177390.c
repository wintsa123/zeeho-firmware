// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00177390
// address: 0x177390
// body: available
// range: 0x177390-0x177507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00177390(long *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  _mcount();
  printk(&DAT_002c67b0,atbm_log);
  *(uint *)(*param_1 + 0x2c8) = *(uint *)(*param_1 + 0x2c8) | 1;
  *(uint *)(*param_1 + 0x2c8) = *(uint *)(*param_1 + 0x2c8) | 2;
  plVar2 = (long *)atbm_mem_zalloc(0x198,0x24000c0);
  if (plVar2 == (long *)0x0) {
    printk(&DAT_002c67c8,atbm_log);
    iVar1 = -0xc;
  }
  else {
    if ((*(uint *)(*(long *)*param_1 + 0x314) >> 3 & 1) == 0) {
      printk(&DAT_002c6808,atbm_log);
    }
    else {
      printk(&DAT_002c67f0,atbm_log);
    }
    printk(&DAT_002c6820,atbm_log,*(undefined4 *)(*(long *)*param_1 + 0x340));
    *(undefined2 *)(plVar2 + 0x19) = 0;
    *(undefined2 *)((long)plVar2 + 0xca) = 0;
    *(undefined2 *)((long)plVar2 + 0xcc) = 0;
    *(undefined2 *)((long)plVar2 + 0xce) = 0;
    lVar3 = atbm_get_platform_data();
    *plVar2 = (long)param_1;
    plVar2[0x18] = lVar3;
    param_1[0x15] = (long)plVar2;
    sdio_claim_host(param_1);
    sdio_enable_func(param_1);
    sdio_release_host(param_1);
    printk(&DAT_002c6838,atbm_log,"atbm_sdio_probe");
    iVar1 = atbm_core_probe(&PTR_FUN_002d0798,plVar2,param_1 + 1,plVar2 + 1);
    if (iVar1 == 0) {
      printk(&DAT_002c6848,atbm_log);
      iVar1 = 0;
    }
    else {
      sdio_claim_host(param_1);
      sdio_disable_func(param_1);
      sdio_release_host(param_1);
      param_1[0x15] = 0;
      atbm_mem_free(plVar2);
    }
  }
  return iVar1;
}

