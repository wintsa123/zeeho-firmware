// 功能：功能未能确认；通过 *param_1 + 0x4e0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0043be74
// address: 0x43be74
// body: available
// range: 0x43be74-0x43c093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43be84 to 0x4384a0 FUN_004384a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43bf2c to 0x43bd94 FUN_0043bd94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043be74(long *param_1)

{
  long lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  if ((int)param_1[0x58] != 0) {
    FUN_004384a0(param_1,"Driver is still in Listen state - wait for it to end before continuing");
    return;
  }
  (**(code **)(*param_1 + 0x4e0))(*(undefined8 *)(*param_1 + 0x4a8));
  if (((*(byte *)((long)param_1 + 0x376) & 1) != 0) &&
     ((*(uint *)(param_1 + 0x6d) & 0xfffffffd) == 0)) {
    FUN_004384a0(param_1,"Starting search (pending full scan)");
    iVar4 = 0;
    uVar6 = 1;
    *(byte *)((long)param_1 + 0x376) = *(byte *)((long)param_1 + 0x376) & 0xfe;
    goto LAB_0043bee4;
  }
  if (*(uint *)(param_1 + 0x6d) == 2) {
    lVar9 = *param_1;
    lVar8 = lVar9;
    for (lVar5 = 0; lVar5 != *(long *)(lVar9 + 0x1f0); lVar5 = lVar5 + 1) {
      if (*(char *)(lVar8 + 0x10) == *(char *)((long)param_1 + 0x374)) {
        lVar7 = 0;
        while (lVar7 != *(long *)(lVar8 + 0x28)) {
          lVar1 = lVar8 + lVar7;
          lVar7 = lVar7 + 1;
          if (*(char *)((long)param_1 + 0x375) == *(char *)(lVar1 + 0x11)) {
            if (*(long *)(lVar8 + 0x28) == lVar7) {
              lVar5 = lVar5 + 1;
              lVar7 = 0;
              if (*(long *)(lVar9 + 0x1f0) == lVar5) {
                lVar5 = 0;
              }
            }
            uVar2 = *(undefined1 *)(lVar9 + 0x10 + lVar5 * 0x20);
            uVar3 = *(undefined1 *)(lVar9 + 0x10 + lVar5 * 0x20 + lVar7 + 1);
            goto LAB_0043c000;
          }
        }
      }
      lVar8 = lVar8 + 0x20;
    }
    uVar2 = *(undefined1 *)(lVar9 + 0x10);
    uVar3 = *(undefined1 *)(lVar9 + 0x11);
LAB_0043c000:
    iVar4 = FUN_0043f06c(uVar2,uVar3);
    FUN_004384a0(param_1,"Next progressive search channel: reg_class %u channel %u -> %d MHz",uVar2,
                 uVar3,iVar4);
    *(undefined1 *)((long)param_1 + 0x374) = uVar2;
    *(undefined1 *)((long)param_1 + 0x375) = uVar3;
    if (iVar4 - 0x96cU < 0x33) {
      if ((0x4000002000001U >> ((ulong)(iVar4 - 0x96cU) & 0x3f) & 1) != 0) goto LAB_0043bf38;
    }
    else if (iVar4 < 1) goto LAB_0043bf3c;
  }
  else {
LAB_0043bf38:
    iVar4 = 0;
LAB_0043bf3c:
    if (((int)param_1[0x6d] != 0) || (iVar4 = *(int *)((long)param_1 + 0x36c), iVar4 < 1)) {
      FUN_004384a0(param_1,"Starting search");
      uVar6 = 0;
      goto LAB_0043bee4;
    }
  }
  FUN_004384a0(param_1,"Starting search (+ freq %u)",iVar4);
  uVar6 = 3;
LAB_0043bee4:
  iVar4 = (**(code **)(*param_1 + 0x4b8))
                    (*(undefined8 *)(*param_1 + 0x4a8),uVar6,iVar4,
                     *(undefined4 *)((long)param_1 + 0x394),param_1[0x73],param_1[0x74],0);
  if (iVar4 < 0) {
    FUN_004384a0(param_1,"Scan request schedule failed");
    FUN_0043bd94(param_1);
    return;
  }
  return;
}

