// 功能：功能未能确认；可见对 _mcount、add_wait_queue 的调用。
// rea decompile_all
// name: __mmc_claim_host
// address: 0x101b20
// body: available
// range: 0x101b20-0x101b93 inclusive
// range: 0x101b98-0x101c73 inclusive
// range: 0x101c78-0x101cbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __mmc_claim_host(undefined8 *param_1,int *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  undefined8 local_28;
  long local_20;
  undefined *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  puVar1 = param_1 + 0x75;
  lVar5 = sp_el0;
  _mcount();
  lVar2 = (long)param_1 + 0x33c;
  local_8 = 0;
  local_28 = 0;
  uStack_10 = 0;
  local_18 = &default_wake_function;
  local_20 = lVar5;
  add_wait_queue(puVar1);
  uVar4 = _raw_spin_lock_irqsave(lVar2);
  while( true ) {
    *(undefined8 *)(lVar5 + 0x18) = 2;
    DataMemoryBarrier(2,3);
    if ((param_2 != (int *)0x0) && (iVar6 = *param_2, iVar6 != 0)) {
      lVar5 = sp_el0;
      *(undefined8 *)(lVar5 + 0x18) = 0;
      DataMemoryBarrier(2,3);
      if (iVar6 == 0) goto LAB_00101bec;
      __wake_up(puVar1,3,1,0);
      goto LAB_00101c10;
    }
    if (((*(byte *)(param_1 + 0x6a) >> 1 & 1) == 0) || (param_1[0x78] == lVar5)) break;
    _raw_spin_unlock_irqrestore(lVar2,uVar4);
    schedule();
    uVar4 = _raw_spin_lock_irqsave(lVar2);
  }
  lVar5 = sp_el0;
  iVar6 = 0;
  *(undefined8 *)(lVar5 + 0x18) = 0;
  DataMemoryBarrier(2,3);
LAB_00101bec:
  iVar3 = *(int *)(param_1 + 0x79);
  param_1[0x78] = lVar5;
  *(byte *)(param_1 + 0x6a) = *(byte *)(param_1 + 0x6a) | 2;
  *(int *)(param_1 + 0x79) = iVar3 + 1;
  if (iVar3 + 1 == 1) {
    _raw_spin_unlock_irqrestore(lVar2,uVar4);
    remove_wait_queue(puVar1,&local_28);
    __pm_runtime_resume(*param_1,4);
    return iVar6;
  }
LAB_00101c10:
  _raw_spin_unlock_irqrestore(lVar2,uVar4);
  remove_wait_queue(puVar1,&local_28);
  return iVar6;
}

