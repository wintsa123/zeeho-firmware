// 功能：功能未能确认；可见对 _mcount、set_page_dirty_lock 的调用。
// rea decompile_all
// name: FUN_00100fb8
// address: 0x100fb8
// body: available
// range: 0x100fb8-0x1010bb inclusive
// range: 0x1010c0-0x1010d3 inclusive
// range: 0x1010d8-0x1010df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100fb8(long *param_1,long param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  undefined *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  
  uVar9 = 0;
  _mcount();
  uVar10 = *(ulong *)(param_2 + 0x68);
  if (*(long *)(param_2 + 0x70) != 0) {
    plVar11 = *(long **)(param_2 + 0x78);
    do {
      uVar6 = *(ulong *)(*(long *)(param_2 + 0x90) + uVar9 * 8);
      lVar5 = *(long *)(*param_1 + 0x20);
      uVar8 = 0x1000 - (uVar6 & 0xfff);
      if (uVar10 < uVar8) {
        uVar8 = uVar10;
      }
      if (lVar5 == 0) {
        puVar7 = &dummy_dma_ops;
      }
      else {
        puVar7 = *(undefined **)(lVar5 + 0x218);
        if (*(undefined **)(lVar5 + 0x218) == (undefined *)0x0) {
          puVar7 = &dummy_dma_ops;
        }
      }
      if (*(code **)(puVar7 + 0x28) != (code *)0x0) {
        (**(code **)(puVar7 + 0x28))(lVar5,uVar6,uVar8,0,0);
      }
      if (param_3 != '\0') {
        set_page_dirty_lock(*plVar11);
      }
      uVar6 = *(ulong *)(*plVar11 + 0x20);
      lVar5 = *plVar11;
      if ((uVar6 & 1) != 0) {
        lVar5 = uVar6 - 1;
      }
      piVar1 = (int *)(lVar5 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      uVar9 = uVar9 + 1;
      if (iVar2 + -1 == 0) {
        __put_page();
      }
      *plVar11 = 0;
      uVar10 = uVar10 - uVar8;
      plVar11 = plVar11 + 1;
    } while (uVar9 < *(ulong *)(param_2 + 0x70));
  }
  *(undefined8 *)(param_2 + 8) = 0;
  return;
}

