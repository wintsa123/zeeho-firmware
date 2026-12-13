// 功能：功能未能确认；可见对 sqlite3_step、sqlite3_reset 的调用。
// rea decompile_all
// name: FUN_0019845c
// address: 0x19845c
// body: available
// range: 0x19845c-0x1985ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1985cc to 0x10dfb0 sqlite3_reset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1985ec to 0x18f574 FUN_0018f574 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0019845c(long *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  iVar3 = (int)param_1[4];
  if (iVar3 < 3) {
    if ((*(uint *)(param_1 + 10) >> 5 & 1) == 0) {
LAB_00198484:
      lVar7 = param_1[8];
      lVar8 = param_1[6];
      lVar6 = *(long *)(lVar7 + 0x10);
      do {
        uVar4 = (**(code **)(lVar6 + 0x10))(lVar7,lVar6,0,0);
        uVar4 = uVar4 & 0xffffffff;
      } while (*(int *)(lVar6 + 8) != 0);
      iVar3 = FUN_001204fc(*(undefined4 *)(lVar7 + 0x18),*(undefined8 *)(lVar6 + 0x18),lVar8,uVar4);
      if (0 < iVar3) {
        *(undefined4 *)(lVar6 + 4) = 1;
      }
      *(uint *)(param_1 + 10) =
           *(uint *)(*(long *)(param_1[8] + 0x10) + 4) | *(uint *)(param_1 + 10) | 0x4e;
      goto LAB_001984f4;
    }
    lVar6 = *(long *)(*(long *)(param_1[8] + 0x10) + 0x18);
    uVar5 = FUN_00198368(param_1[8],*(undefined8 *)(*param_1 + 0x20),lVar6,
                         *(undefined4 *)((long)param_1 + 0x24));
    uVar4 = uVar5 & 0xffffffff;
    iVar3 = (int)uVar5;
    if (iVar3 == 0) {
      bVar2 = *(long *)(*(long *)(param_1[8] + 0x10) + 0x18) != lVar6;
    }
    else {
      bVar2 = false;
    }
    uVar1 = *(uint *)(param_1 + 10);
    *(uint *)(param_1 + 10) = uVar1 & 0xffffffdf | 0x4e;
    if (*(int *)(*(long *)(param_1[8] + 0x10) + 4) == 0) {
      if (iVar3 != 0) goto LAB_001984f4;
      if (!bVar2) goto LAB_00198484;
    }
    else {
      *(uint *)(param_1 + 10) = uVar1 & 0xffffffdf | 0x4f;
      if (iVar3 != 0) goto LAB_001984f4;
    }
  }
  else if (iVar3 == 3) {
    *(uint *)(param_1 + 10) = *(uint *)(param_1 + 10) | 1;
  }
  else {
    if (iVar3 == 4) {
      uVar4 = FUN_0018f574();
      return uVar4;
    }
    iVar3 = sqlite3_step(param_1[7]);
    if (iVar3 != 100) {
      *(uint *)(param_1 + 10) = *(uint *)(param_1 + 10) | 1;
      uVar4 = sqlite3_reset(param_1[7]);
      return uVar4;
    }
  }
  uVar4 = 0;
LAB_001984f4:
  return uVar4 & 0xffffffff;
}

