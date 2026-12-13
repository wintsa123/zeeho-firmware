// 功能：功能未能确认；可见对 _mcount、dev_err 的调用。
// rea decompile_all
// name: sunxi_mmc_do_shutdown_com
// address: 0x104d50
// body: available
// range: 0x104d50-0x104e03 inclusive
// range: 0x104e08-0x104f27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sunxi_mmc_do_shutdown_com(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  uint local_8;
  int local_4;
  
  _mcount();
  local_8 = 0;
  local_4 = 0;
  puVar2 = *(undefined8 **)(param_1 + 0xb0);
  if (puVar2 == (undefined8 *)0x0) {
    dev_err(param_1 + 0x10,"%s: mmc is NULL\n","sunxi_mmc_do_shutdown_com");
  }
  else {
    _dev_info(*puVar2,"try to disable cache\n");
    __mmc_claim_host(puVar2,0);
    iVar1 = mmc_flush_cache(puVar2[0x74]);
    mmc_release_host(puVar2);
    if (iVar1 != 0) {
      dev_err(*puVar2,"disable cache failed\n");
      __mmc_claim_host(puVar2,0);
      _dev_info(*puVar2,"%s: mmc shutdown exit..ok\n","sunxi_mmc_do_shutdown_com");
      return;
    }
    __mmc_claim_host(puVar2,0);
    do {
      iVar1 = mmc_send_status(puVar2[0x74],&local_4);
      if (iVar1 != 0) {
        dev_err(*puVar2,"%s: send status failed\n","sunxi_mmc_do_shutdown_com");
        goto LAB_00104de8;
      }
    } while (local_4 != 0x900);
    mmc_set_timing(puVar2,0);
    mmc_set_bus_width(puVar2,0);
    mmc_set_clock(puVar2,400000);
    iVar1 = mmc_go_idle(puVar2);
    if (iVar1 == 0) {
      if (*(int *)(puVar2[0x74] + 0x2c0) != 0) {
        _dev_info(*puVar2,"%s: mmc shutdown exit..ok\n","sunxi_mmc_do_shutdown_com");
        return;
      }
      iVar1 = mmc_send_op_cond(puVar2,0,&local_8);
      if (iVar1 == 0) {
        iVar1 = mmc_send_op_cond(puVar2,local_8 | 0x40000000,&local_8);
        if (iVar1 != 0) {
          dev_err(*puVar2,"%s: mmc_send_op_cond err\n","sunxi_mmc_do_shutdown_com");
        }
      }
      else {
        dev_err(*puVar2,"%s: first mmc_send_op_cond err\n","sunxi_mmc_do_shutdown_com");
      }
    }
    else {
      dev_err(*puVar2,"%s: mmc_go_idle err\n","sunxi_mmc_do_shutdown_com");
    }
  }
LAB_00104de8:
  _dev_info(*puVar2,"%s: mmc shutdown exit..ok\n","sunxi_mmc_do_shutdown_com");
  return;
}

