// 功能：功能未能确认；可见对 _mcount、__mmc_claim_host 的调用。
// rea decompile_all
// name: FUN_0010e4b0
// address: 0x10e4b0
// body: available
// range: 0x10e4b0-0x10e5db inclusive
// range: 0x10e5e0-0x10e60b inclusive
// range: 0x10e610-0x10e613 inclusive
// range: 0x10e618-0x10e61b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010e4b0(long param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  
  _mcount();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x10e614);
    (*pcVar1)();
  }
  if (*(long *)(param_1 + 0x3a0) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x10e61c);
    (*pcVar1)();
  }
  iVar4 = 4;
  __mmc_claim_host(param_1,0);
  do {
    msleep(0x32);
    sdio_reset(param_1);
    mmc_go_idle(param_1);
    mmc_send_if_cond(param_1,*(undefined4 *)(*(long *)(param_1 + 0x3a0) + 0x2b8));
    iVar2 = mmc_send_io_op_cond(param_1,0,0);
    if (iVar2 == 0) {
      iVar2 = FUN_0010d9e0(param_1,*(undefined4 *)(*(long *)(param_1 + 0x3a0) + 0x2b8),
                           *(long *)(param_1 + 0x3a0),*(uint *)(param_1 + 0x468) & 1);
      if (iVar2 == 0) {
        if (*(int *)(param_1 + 0x454) != 0) {
          (**(code **)(*(long *)(param_1 + 0x2c0) + 0x30))(param_1,0);
          *(undefined1 *)(param_1 + 0x460) = 1;
          if (*(long *)(param_1 + 0x458) != 0) {
            wake_up_process();
          }
        }
LAB_0010e5c0:
        mmc_release_host(param_1);
        return iVar2;
      }
    }
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) goto LAB_0010e5c0;
    uVar3 = gpio_to_desc(0x10c);
    gpiod_set_raw_value(uVar3,1);
    uVar3 = gpio_to_desc(0x10e);
    gpiod_set_raw_value(uVar3,0);
    msleep(0x19);
    uVar3 = gpio_to_desc(0x10c);
    gpiod_set_raw_value(uVar3,0);
    msleep(0x2d);
    printk("sdio driver: reset wifi sdio card\n");
    uVar3 = gpio_to_desc(0x10e);
    gpiod_set_raw_value(uVar3,1);
    msleep(0x19);
  } while( true );
}

