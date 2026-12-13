// 功能：功能未能确认；可见对 _mcount、kbase_pm_context_active_handle_suspend 的调用。
// rea decompile_all
// name: FUN_001160e8
// address: 0x1160e8
// body: available
// range: 0x1160e8-0x1161eb inclusive
// range: 0x1161f0-0x11623b inclusive
// range: 0x116240-0x116253 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001160e8(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long lStack_88;
  undefined1 auStack_80 [64];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mcount();
  lVar4 = *(long *)(param_1 + 0x38);
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  uVar5 = *(undefined8 *)(param_1 + 200);
  iVar1 = kbase_pm_context_active_handle_suspend(*(undefined8 *)(lVar4 + 8),2);
  if (iVar1 != 0) {
    lVar4 = *(long *)(lVar4 + 8);
    mutex_lock(lVar4 + 0x470);
    plVar3 = *(long **)(lVar4 + 0x640);
    *(long *)(lVar4 + 0x640) = param_1 + 0x70;
    *(long *)(param_1 + 0x70) = lVar4 + 0x638;
    *(long **)(param_1 + 0x78) = plVar3;
    *plVar3 = param_1 + 0x70;
    mutex_unlock(lVar4 + 0x470);
    FUN_00115f78(param_1);
    return iVar1;
  }
  kbase_backend_get_gpu_time(*(undefined8 *)(lVar4 + 8),&uStack_98,&local_a0,&local_90);
  kbase_pm_context_idle(*(undefined8 *)(lVar4 + 8));
  local_30 = local_90;
  *(undefined4 *)(param_1 + 0xd8) = 0x4002;
  local_28 = CONCAT44(local_28._4_4_,(int)(lStack_88 / 1000));
  local_40 = local_a0;
  uStack_38 = uStack_98;
  puVar2 = (undefined8 *)kbase_vmap_prot(lVar4,uVar5,0x40,4,auStack_80);
  if (puVar2 == (undefined8 *)0x0) {
    return 0;
  }
  *puVar2 = local_40;
  puVar2[1] = uStack_38;
  puVar2[2] = local_30;
  puVar2[3] = local_28;
  puVar2[4] = local_20;
  puVar2[5] = uStack_18;
  puVar2[6] = local_10;
  puVar2[7] = uStack_8;
  kbase_vunmap(lVar4,auStack_80);
  *(undefined4 *)(param_1 + 0xd8) = 1;
  return 0;
}

