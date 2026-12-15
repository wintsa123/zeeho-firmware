// 功能：功能未能确认；可见使用内存屏障、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_0049d2f0
// address: 0x49d2f0
// body: available
// range: 0x49d2f0-0x49d42b inclusive
// range: 0x49d430-0x49d463 inclusive
// range: 0x49d468-0x49d47b inclusive
// range: 0x49d480-0x49d4b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x49d4b0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_0049d2f0(long *param_1,ulong param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  code *pcVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  uint *local_8;
  
  lVar14 = *param_1;
  lVar6 = *(long *)(param_1[0xd] + 8);
  lVar13 = *(long *)(*(long *)(param_1[0x1f] + 8) + (param_2 & 0xffffffff));
  uVar9 = *(ulong *)(*(long *)(param_1[0x1f] + 8) + (param_2 & 0xffffffff) + 8);
  uVar10 = uVar9 >> 0x20;
  local_8 = (uint *)(*(long *)(param_1[0xe] + 8) + uVar10 * 0x18);
  if ((int)uVar9 != 0x402) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("((reloc->r_info) & 0xffffffff) == 1026","dl-runtime.c",0x4f,"_dl_fixup");
  }
  if ((*(byte *)((long)local_8 + 5) & 3) == 0) {
    if (param_1[0x39] == 0) {
      lVar11 = 0;
    }
    else {
      lVar11 = param_1[0x5c] +
               (ulong)(*(ushort *)(*(long *)(param_1[0x39] + 8) + uVar10 * 2) & 0x7fff) * 0x18;
      if (*(int *)(lVar11 + 8) == 0) {
        lVar11 = 0;
      }
    }
    lVar5 = tpidr_el0;
    uVar12 = 1;
    if (*(int *)(lVar5 + -0x6f0) != 0) {
      *(undefined4 *)(lVar5 + -0x6ec) = 1;
      uVar12 = 5;
      DataMemoryBarrier(2,3);
    }
    plVar7 = (long *)FUN_00492c00(lVar6 + (ulong)*local_8,param_1,&local_8,param_1[0x70],lVar11,1,
                                  uVar12,0);
    if (*(int *)(lVar5 + -0x6f0) != 0) {
      piVar1 = (int *)(lVar5 + -0x6ec);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 2) {
        CallSupervisor(0);
      }
    }
    if (local_8 == (uint *)0x0) {
      pcVar8 = (code *)0x0;
      goto LAB_0049d3e4;
    }
    if (plVar7 == (long *)0x0) {
      lVar6 = 0;
    }
    else {
      lVar6 = *plVar7;
    }
    pcVar8 = (code *)(lVar6 + *(long *)(local_8 + 2));
  }
  else {
    pcVar8 = (code *)(lVar14 + *(long *)(local_8 + 2));
  }
  if ((local_8[1] & 0xf) == 10) {
    pcVar8 = (code *)(*pcVar8)(DAT_00528d48);
  }
LAB_0049d3e4:
  if (DAT_00529e3c == 0) {
    *(code **)(lVar14 + lVar13) = pcVar8;
  }
  return pcVar8;
}

