// 功能：功能未能确认；可见对 _mcount、__mmc_claim_host 的调用。
// rea decompile_all
// name: FUN_0010e6c0
// address: 0x10e6c0
// body: available
// range: 0x10e6c0-0x10e763 inclusive
// range: 0x10e768-0x10e82b inclusive
// range: 0x10e830-0x10e88b inclusive
// range: 0x10e890-0x10e8ab inclusive
// range: 0x10e8b0-0x10e8b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010e6c0(long param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  
  _mcount();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x10e8ac);
    (*pcVar1)();
  }
  if (*(long *)(param_1 + 0x3a0) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x10e8b4);
    (*pcVar1)();
  }
  iVar5 = 4;
  __mmc_claim_host(param_1,0);
  while( true ) {
    msleep(0x32);
    uVar2 = *(uint *)(param_1 + 0x468);
    if ((uVar2 & 1) != 0) break;
    mmc_power_up(param_1,*(undefined4 *)(*(long *)(param_1 + 0x3a0) + 0x2b8));
    if ((*(uint *)(param_1 + 0x314) >> 0xd & 1) != 0) {
      __pm_runtime_disable(*(long *)(param_1 + 0x3a0) + 8,1);
      __pm_runtime_set_status(*(long *)(param_1 + 0x3a0) + 8,0);
      pm_runtime_enable(*(long *)(param_1 + 0x3a0) + 8);
    }
    uVar2 = *(uint *)(param_1 + 0x468);
    if ((uVar2 & 1) != 0) break;
    sdio_reset(param_1);
    mmc_go_idle(param_1);
    mmc_send_if_cond(param_1,*(undefined4 *)(*(long *)(param_1 + 0x3a0) + 0x2b8));
    iVar3 = mmc_send_io_op_cond(param_1,0,0);
    if (iVar3 == 0) {
      iVar3 = FUN_0010d9e0(param_1,*(undefined4 *)(*(long *)(param_1 + 0x3a0) + 0x2b8),
                           *(long *)(param_1 + 0x3a0),*(uint *)(param_1 + 0x468) & 1);
      goto LAB_0010e71c;
    }
LAB_0010e7c0:
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) goto LAB_0010e73c;
    uVar4 = gpio_to_desc(0x10c);
    gpiod_set_raw_value(uVar4,1);
    uVar4 = gpio_to_desc(0x10e);
    gpiod_set_raw_value(uVar4,0);
    msleep(0x19);
    uVar4 = gpio_to_desc(0x10c);
    gpiod_set_raw_value(uVar4,0);
    msleep(0x2d);
    printk("sdio driver: reset wifi sdio card\n");
    uVar4 = gpio_to_desc(0x10e);
    gpiod_set_raw_value(uVar4,1);
    msleep(0x19);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    iVar3 = FUN_0010d868(*(undefined8 *)(param_1 + 0x3a0));
LAB_0010e71c:
    if (iVar3 != 0) goto LAB_0010e7c0;
  }
  if (*(int *)(param_1 + 0x454) != 0) {
    if ((*(uint *)(param_1 + 0x318) >> 0x11 & 1) == 0) {
      wake_up_process(*(undefined8 *)(param_1 + 0x458));
    }
    else if ((*(uint *)(param_1 + 0x314) >> 3 & 1) != 0) {
      (**(code **)(*(long *)(param_1 + 0x2c0) + 0x30))(param_1,1);
    }
  }
  iVar3 = 0;
LAB_0010e73c:
  mmc_release_host(param_1);
  *(uint *)(param_1 + 0x468) = *(uint *)(param_1 + 0x468) & 0xfffffffe;
  return iVar3;
}

