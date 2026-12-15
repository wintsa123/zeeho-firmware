// 功能：功能未能确认；可见对 _mcount、__mutex_init 的调用。
// rea decompile_all
// name: kbase_hwaccess_pm_init
// address: 0x136190
// body: available
// range: 0x136190-0x136303 inclusive
// range: 0x136308-0x136323 inclusive
// range: 0x136328-0x13634f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int kbase_hwaccess_pm_init(long param_1)

{
  int iVar1;
  long lVar2;
  
  _mcount();
  __mutex_init(param_1 + 0xe8,"&kbdev->pm.lock",&corestack_driver_control);
  lVar2 = __alloc_workqueue_key("kbase_pm_poweroff_wait",0x12,1,0,0);
  *(long *)(param_1 + 0x2a0) = lVar2;
  if (lVar2 == 0) {
    iVar1 = -0xc;
  }
  else {
    *(long *)(param_1 + 0x2b0) = param_1 + 0x2b0;
    *(undefined8 *)(param_1 + 0x2a8) = 0xfffffffe0;
    *(long *)(param_1 + 0x2b8) = param_1 + 0x2b0;
    *(code **)(param_1 + 0x2c0) = FUN_00135eb8;
    *(undefined8 *)(param_1 + 0x318) = 0xffffffffffffffff;
    *(undefined1 *)(param_1 + 0x1b0) = 0;
    *(undefined1 *)(param_1 + 0x114) = 0;
    __init_waitqueue_head
              (param_1 + 0x198,"&kbdev->pm.backend.gpu_in_desired_state_wait",
               &corestack_driver_control);
    iVar1 = kbasep_pm_metrics_init(param_1);
    if (iVar1 == 0) {
      __init_waitqueue_head
                (param_1 + 0x178,"&kbdev->pm.backend.reset_done_wait",&corestack_driver_control);
      *(undefined1 *)(param_1 + 0x174) = 0;
      __init_waitqueue_head
                (param_1 + 0x118,"&kbdev->pm.zero_active_count_wait",&corestack_driver_control);
      *(undefined2 *)(param_1 + 0x194) = 0;
      *(undefined2 *)(param_1 + 0x196) = 0;
      *(undefined4 *)(param_1 + 0x110) = 0;
      __init_waitqueue_head
                (param_1 + 0x2c8,"&kbdev->pm.backend.poweroff_wait",&corestack_driver_control);
      iVar1 = kbase_pm_ca_init(param_1);
      if (iVar1 == 0) {
        iVar1 = kbase_pm_policy_init(param_1);
        if (iVar1 == 0) {
          iVar1 = kbase_pm_state_machine_init(param_1);
          if (iVar1 == 0) {
            *(long *)(param_1 + 0x348) = param_1 + 0x348;
            *(undefined1 *)(param_1 + 0x33d) = 1;
            *(undefined1 *)(param_1 + 0x33c) = 0;
            *(undefined8 *)(param_1 + 0x340) = 0xfffffffe0;
            *(long *)(param_1 + 0x350) = param_1 + 0x348;
            *(code **)(param_1 + 0x358) = FUN_00135dd8;
            kbase_hwcnt_context_disable(*(undefined8 *)(param_1 + 0x2ab0));
            if (platform_power_down_only == '\0') {
              *(undefined1 *)(param_1 + 0x368) = 0;
              *(byte *)(param_1 + 0x331) = (byte)(*(ulong *)(param_1 + 0x29c8) >> 0x26) & 1;
              return 0;
            }
            *(undefined1 *)(param_1 + 0x368) = 0;
            *(undefined1 *)(param_1 + 0x331) = 0;
            return 0;
          }
          kbase_pm_policy_term(param_1);
        }
        kbase_pm_ca_term(param_1);
      }
      iVar1 = -0x16;
      kbasep_pm_metrics_term(param_1);
    }
  }
  return iVar1;
}

