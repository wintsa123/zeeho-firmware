// 功能：功能未能确认；可见对 _nc_synchook 的调用。
// rea decompile_all
// name: waddchnstr
// address: 0x1150f4
// body: available
// range: 0x1150f4-0x1151d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 waddchnstr(short *param_1,long param_2,int param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  short sVar5;
  undefined4 uVar6;
  long lVar7;
  
  if (param_1 == (short *)0x0 || param_2 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    sVar5 = param_1[1];
    if (param_3 < 0) {
      lVar7 = 0;
      do {
        param_3 = (int)lVar7;
        lVar7 = lVar7 + 1;
      } while (*(int *)(param_2 + lVar7 * 4 + -4) != 0);
    }
    iVar1 = ((int)param_1[3] - (int)sVar5) + 1;
    if (param_3 < iVar1) {
      iVar1 = param_3;
    }
    uVar6 = 0;
    if (iVar1 != 0) {
      plVar2 = (long *)(*(long *)(param_1 + 0x14) + (long)*param_1 * 0x10);
      lVar7 = 0;
      while (((int)lVar7 < iVar1 && (uVar4 = *(uint *)(param_2 + lVar7 * 4), (uVar4 & 0xff) != 0)))
      {
        lVar3 = sVar5 + lVar7;
        lVar7 = lVar7 + 1;
        *(uint *)(*plVar2 + lVar3 * 4) = uVar4;
      }
      if (((short)plVar2[1] == -1) || (sVar5 < (short)plVar2[1])) {
        *(short *)(plVar2 + 1) = sVar5;
      }
      sVar5 = sVar5 + -1 + (short)iVar1;
      if ((*(short *)((long)plVar2 + 10) == -1) || (*(short *)((long)plVar2 + 10) < sVar5)) {
        *(short *)((long)plVar2 + 10) = sVar5;
      }
      _nc_synchook();
      return 0;
    }
  }
  return uVar6;
}

