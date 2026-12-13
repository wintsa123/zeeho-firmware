// 功能：功能未能确认；可见对 _mcount、kbase_phy_alloc_mapping_term 的调用。
// rea decompile_all
// name: kbase_mem_kref_free
// address: 0x103158
// body: available
// range: 0x103158-0x1031ab inclusive
// range: 0x1031b0-0x1031c3 inclusive
// range: 0x1031c8-0x10323b inclusive
// range: 0x103240-0x1032ab inclusive
// range: 0x1032b0-0x10331b inclusive
// range: 0x103320-0x10332b inclusive
// range: 0x103330-0x103333 inclusive
// range: 0x103338-0x103357 inclusive
// range: 0x103360-0x103363 inclusive
// range: 0x103368-0x10336f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_mem_kref_free(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  _mcount();
  switch(*(undefined4 *)(param_1 + 0x48)) {
  case 0:
    lVar6 = *(long *)(param_1 + 0x60);
    if (lVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0x103334);
      (*pcVar4)();
    }
    if (*(long *)(param_1 + 0x50) != 0) {
      kbase_phy_alloc_mapping_term(lVar6,param_1);
      lVar6 = *(long *)(param_1 + 0x60);
    }
    mutex_lock(lVar6 + 0x20850);
    if ((long *)(param_1 + 0x28) != *(long **)(param_1 + 0x28)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0x103364);
      (*pcVar4)();
    }
    mutex_unlock(*(long *)(param_1 + 0x60) + 0x20850);
    kbasep_os_process_page_usage_update
              (*(undefined8 *)(param_1 + 0x60),-(int)*(undefined8 *)(param_1 + 0x68));
    kbase_free_phy_pages_helper(param_1,*(undefined8 *)(param_1 + 8));
    break;
  case 1:
    if ((*(int *)(param_1 + 0x70) != 1) && (DAT_00156918 == '\0')) {
      DAT_00156918 = 1;
      printk("WARNING: expected excatly 1 mapping, got %d");
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0x103358);
      (*pcVar4)();
    }
    dma_buf_unmap_attachment(*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x78),0);
    dma_buf_detach(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68));
    dma_buf_put(*(undefined8 *)(param_1 + 0x60));
    break;
  case 2:
    if (*(long *)(param_1 + 0x88) != 0) {
      piVar5 = (int *)(*(long *)(param_1 + 0x88) + 0x4c);
      Hint_Prefetch(piVar5,2,0,1);
      do {
        iVar1 = *piVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar1 + -1 == 0) {
        __mmdrop();
      }
    }
    if ((*(byte *)(param_1 + 0x58) >> 1 & 1) == 0) {
      kfree(*(undefined8 *)(param_1 + 0x78));
    }
    else {
      vfree(*(undefined8 *)(param_1 + 0x78));
    }
    break;
  case 3:
    puVar10 = *(undefined8 **)(param_1 + 0x70);
    if (puVar10 != (undefined8 *)0x0) {
      uVar7 = *(ulong *)(param_1 + 0x68);
      uVar8 = 0;
      puVar9 = puVar10;
      if (uVar7 != 0) {
        do {
          piVar5 = (int *)*puVar9;
          if (piVar5 != (int *)0x0) {
            Hint_Prefetch(piVar5,2,0,1);
            do {
              iVar1 = *piVar5;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
              if (bVar3) {
                *piVar5 = iVar1 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar1 + -1 == 0) {
              kbase_mem_kref_free();
            }
            uVar7 = *(ulong *)(param_1 + 0x68);
          }
          uVar8 = uVar8 + 1;
          puVar9 = puVar9 + 3;
        } while (uVar8 < uVar7);
      }
      vfree(puVar10);
    }
    break;
  case 4:
    break;
  default:
    printk("Unexecpted free of type %d\n");
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x10318c);
    (*pcVar4)();
  }
  if ((*(byte *)(param_1 + 0x58) >> 1 & 1) == 0) {
    kfree(param_1);
    return;
  }
  vfree(param_1);
  return;
}

