// 功能：功能未能确认；可见对 _mcount、memcpy 的调用。
// rea decompile_all
// name: FUN_00105c28
// address: 0x105c28
// body: available
// range: 0x105c28-0x105cf3 inclusive
// range: 0x105cf8-0x105deb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105c28(long param_1,long param_2,ulong param_3,int param_4,undefined8 *param_5)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  code *pcVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  _mcount();
  lVar7 = _memstart_addr;
  lVar8 = sp_el0;
  *(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + 1;
  *(int *)(lVar8 + 0x7e8) = *(int *)(lVar8 + 0x7e8) + 1;
  memcpy(param_5,(void *)((((param_3 >> 0xc) - (lVar7 >> 0xc)) * 0x40 - 0x4100000000 & 0x40ffffffff)
                          << 6 | 0xffffffc000000000),0x1000);
  iVar6 = *(int *)(lVar8 + 0x7e8) + -1;
  *(int *)(lVar8 + 0x7e8) = iVar6;
  if (iVar6 < 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x105dec);
    (*pcVar5)();
  }
  puVar4 = (undefined8 *)sp_el0;
  iVar6 = *(int *)(puVar4 + 2);
  *(int *)(puVar4 + 2) = iVar6 + -1;
  if ((iVar6 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
    preempt_schedule();
  }
  puVar4 = param_5 + 0x200;
  lVar8 = *(long *)(param_1 + 0x1660);
  do {
    while ((lVar7 = (**(code **)(lVar8 + 0x18))(*param_5), lVar7 != 0 &&
           (iVar6 = (**(code **)(lVar8 + 0x28))(*param_5,param_4), iVar6 != 0))) {
      param_5 = param_5 + 1;
      FUN_00105c28(param_1,param_2,lVar7,param_4 + 1,puVar4);
      if (puVar4 == param_5) goto LAB_00105d50;
    }
    param_5 = param_5 + 1;
  } while (puVar4 != param_5);
LAB_00105d50:
  kbase_mem_pool_free(param_1 + (ulong)*(byte *)(param_2 + 0x38) * 0x80 + 0x658,
                      ((param_3 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40 + -0x4100000000,1);
  piVar1 = (int *)(param_1 + 0x1658);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (*(long *)(param_2 + 0x40) != 0) {
    kbasep_os_process_page_usage_update(*(long *)(param_2 + 0x40),0xffffffff);
    piVar1 = (int *)(*(long *)(param_2 + 0x40) + 0x1ec58);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

