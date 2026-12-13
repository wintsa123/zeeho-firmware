// 功能：功能未能确认；可见对 _mcount、sched_setscheduler 的调用。
// rea decompile_all
// name: FUN_001116e0
// address: 0x1116e0
// body: available
// range: 0x1116e0-0x11174b inclusive
// range: 0x111750-0x111843 inclusive
// range: 0x111848-0x111883 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001116e0(long param_1)

{
  long lVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  sched_param local_8 [2];
  
  lVar1 = sp_el0;
  _mcount();
  local_8[0].__sched_priority = 1;
  sched_setscheduler((__pid_t)lVar1,1,local_8);
  uVar5 = 0x7fffffffffffffff;
  if ((*(uint *)(param_1 + 0x314) & 8) == 0) {
    uVar5 = 3;
  }
  do {
    while( true ) {
      iVar4 = __mmc_claim_host(param_1,param_1 + 0x464);
      if (iVar4 != 0) goto LAB_0011180c;
      iVar4 = FUN_00111510(param_1);
      *(undefined1 *)(param_1 + 0x460) = 0;
      mmc_release_host(param_1);
      if (iVar4 < 0) {
        *(undefined8 *)(lVar1 + 0x18) = 1;
        DataMemoryBarrier(2,3);
        cVar3 = kthread_should_stop();
        if (cVar3 == '\0') {
          schedule_timeout(0xfa);
        }
        *(undefined8 *)(lVar1 + 0x18) = 0;
        DataMemoryBarrier(2,3);
      }
      if ((*(uint *)(param_1 + 0x314) >> 3 & 1) == 0) {
        if (iVar4 < 1) {
          uVar5 = uVar5 + 1;
          if (3 < uVar5) {
            uVar5 = 3;
          }
        }
        else {
          uVar5 = uVar5 >> 1;
        }
      }
      lVar2 = sp_el0;
      *(undefined8 *)(lVar2 + 0x18) = 1;
      DataMemoryBarrier(2,3);
      if ((*(uint *)(param_1 + 0x314) >> 3 & 1) == 0) break;
      (**(code **)(*(long *)(param_1 + 0x2c0) + 0x30))(param_1,1);
      cVar3 = kthread_should_stop();
      if (cVar3 != '\0') goto LAB_0011175c;
LAB_001117ec:
      schedule_timeout(uVar5);
      lVar2 = sp_el0;
      *(undefined8 *)(lVar2 + 0x18) = 0;
      DataMemoryBarrier(2,3);
      cVar3 = kthread_should_stop();
      if (cVar3 != '\0') goto LAB_0011180c;
    }
    cVar3 = kthread_should_stop();
    if (cVar3 == '\0') goto LAB_001117ec;
LAB_0011175c:
    lVar2 = sp_el0;
    *(undefined8 *)(lVar2 + 0x18) = 0;
    DataMemoryBarrier(2,3);
    cVar3 = kthread_should_stop();
  } while (cVar3 == '\0');
LAB_0011180c:
  if ((*(uint *)(param_1 + 0x314) >> 3 & 1) != 0) {
    (**(code **)(*(long *)(param_1 + 0x2c0) + 0x30))(param_1,0);
  }
  return iVar4;
}

