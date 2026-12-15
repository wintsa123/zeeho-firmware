// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00104a58
// address: 0x104a58
// body: available
// range: 0x104a58-0x104abb inclusive
// range: 0x104ac0-0x104bab inclusive
// range: 0x104bb0-0x104bbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00104a58(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  code *pcVar5;
  undefined8 *puVar6;
  
  _mcount();
  uVar4 = param_2 - 1;
  if ((uVar4 < 6) && ((uint)uVar4 < 6)) {
    lVar1 = param_1 + 0x4c;
    puVar6 = (undefined8 *)(param_1 + -0x2f0);
    switch(uVar4 & 0xffffffff) {
    case 1:
    case 3:
    case 5:
      uVar3 = _raw_spin_lock_irqsave(lVar1);
      *(undefined4 *)(param_1 + 100) = 0;
      _raw_spin_unlock_irqrestore(lVar1,uVar3);
      *(undefined4 *)(param_1 + 0x140) = 1;
      queue_delayed_work_on(4,_system_freezable_wq,param_1 + 0xe0,0);
      return 0;
    }
    uVar3 = _raw_spin_lock_irqsave(lVar1);
    *(undefined4 *)(param_1 + 100) = 1;
    _raw_spin_unlock_irqrestore(lVar1,uVar3);
    cancel_delayed_work_sync(param_1 + 0xe0);
    if ((*(long *)(param_1 + 0x158) != 0) &&
       (pcVar5 = *(code **)(*(long *)(param_1 + 0x158) + 0x10), pcVar5 != (code *)0x0)) {
      iVar2 = (*pcVar5)(puVar6);
      if (iVar2 != 0) {
        if ((*(uint *)(param_1 + 0x24) >> 8 & 1) == 0) {
          (*(code *)**(undefined8 **)(param_1 + 0x158))(puVar6);
          __mmc_claim_host(puVar6,0);
          mmc_detach_bus(puVar6);
          if (*(char *)(param_1 + 0x58) != '\0') {
            FUN_00104198(puVar6);
          }
          mmc_release_host(puVar6);
          *(undefined4 *)(param_1 + 0x178) = 0;
          return 0;
        }
        dev_warn(*puVar6,"pre_suspend failed for non-removable host: %d\n",iVar2);
      }
    }
  }
  return 0;
}

