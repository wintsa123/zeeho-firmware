// 功能：功能未能确认；可见将 0xfffff030 写入 lVar1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_0011685c
// address: 0x11685c
// body: available
// range: 0x11685c-0x116acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x116888 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1168c4 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0011685c(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined1 auStack_28 [32];
  undefined8 local_8;
  
  if (*(int *)(param_1 + 0x168) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0010f434(param_1,"no VLAN match after MPLS");
  }
  iVar6 = *(int *)(param_1 + 0x154);
  if (iVar6 != 0x7f) {
    if (iVar6 < 0x80) {
      if ((iVar6 != 0x69) && (iVar6 != 0x77)) {
        if (iVar6 != 1) {
LAB_001168b8:
                    /* WARNING: Subroutine does not return */
          FUN_0010f434(param_1,"no VLAN support for data link type %d");
        }
LAB_001168e0:
        if ((((*(int *)(param_1 + 0x16c) == 0) && (*(int *)(param_1 + 0x180) == 0)) &&
            (*(int *)(param_1 + 0x184) == *(int *)(param_1 + 0x19c))) &&
           ((*(uint *)(*(long *)(param_1 + 0x138) + 0xbc) & 1) != 0)) {
          lVar1 = FUN_0010f5d8(param_1,0x30);
          *(undefined4 *)(lVar1 + 0x18) = 0xfffff030;
          lVar2 = FUN_0010f5a8(param_1,0x15);
          *(long *)(lVar2 + 8) = lVar1;
          *(undefined4 *)(lVar2 + 0x28) = 1;
          lVar1 = FUN_00116770(param_1);
          if (param_2 < 0) {
            lVar3 = 0;
          }
          else {
            lVar3 = FUN_00111964(param_1,6,0,8,param_2,0xfff);
          }
          *(undefined4 *)(param_1 + 0x1c4) = 1;
          local_8 = 0;
          FUN_001126c0(param_1,param_1 + 0x1a4,auStack_28);
          FUN_001126c0(param_1,param_1 + 0x1b0,auStack_28);
          FUN_0011023c(local_8,*(undefined8 *)(*(long *)(lVar1 + 0x98) + 8));
          *(undefined8 *)(*(long *)(lVar1 + 0x98) + 8) = local_8;
          FUN_001101b4(lVar2,lVar1);
          if (-1 < param_2) {
            lVar2 = FUN_0010f5d8(param_1,0x30);
            *(undefined4 *)(lVar2 + 0x18) = 0xfffff030;
            lVar4 = FUN_0010f5d8(param_1,0x15);
            *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(lVar3 + 8);
            *(undefined4 *)(lVar4 + 0x18) = 1;
            FUN_0011023c(lVar2,lVar4);
            lVar5 = FUN_0010f5d8(param_1,0x30);
            *(undefined4 *)(lVar5 + 0x18) = 0xfffff02c;
            FUN_0011023c(lVar2,lVar5);
            *(long *)(lVar4 + 8) = lVar5;
            iVar6 = 0;
            for (lVar4 = *(long *)(lVar3 + 8); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x20)) {
              iVar6 = iVar6 + 1;
            }
            lVar4 = FUN_0010f5d8(param_1,5);
            *(int *)(lVar4 + 0x18) = iVar6;
            FUN_0011023c(lVar2,lVar4);
            FUN_0011023c(lVar2,*(undefined8 *)(lVar3 + 8));
            *(long *)(lVar3 + 8) = lVar2;
            FUN_00110134(lVar1,lVar3);
            lVar1 = lVar3;
          }
          goto LAB_00116a7c;
        }
      }
    }
    else if (iVar6 != 0xa3) {
      if ((iVar6 < 0xa3) || (1 < iVar6 - 0xf0U)) goto LAB_001168b8;
      goto LAB_001168e0;
    }
  }
  lVar1 = FUN_001167dc(param_1,param_2);
LAB_00116a7c:
  *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + 1;
  return lVar1;
}

