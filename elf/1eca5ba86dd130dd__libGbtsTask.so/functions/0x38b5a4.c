// 功能：功能未能确认；可见对 CsrSchedTimerCancel 的调用。
// rea decompile_all
// name: CsrBtAvCmL2caChannelInfoCfmHandler
// address: 0x38b5a4
// body: available
// range: 0x38b5a4-0x38b723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x38b6b0 to 0x389110 FUN_00389110 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvCmL2caChannelInfoCfmHandler(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  
  lVar7 = *(long *)(param_1 + 0xdf8);
  iVar2 = *(int *)(lVar7 + 4);
  if (*(short *)(lVar7 + 0xc) == 0) {
    if (*(int *)(param_1 + 0xd78) == iVar2) {
      uVar8 = 0;
    }
    else {
      piVar5 = (int *)(param_1 + 0x328);
      uVar8 = 0;
      if (*(int *)(param_1 + 0xdc8) != iVar2) {
        while (iVar3 = *piVar5, piVar5 = piVar5 + 0xd4, iVar3 != iVar2) {
          uVar8 = uVar8 + 1;
          if (uVar8 == 4) {
            return;
          }
        }
        uVar4 = *(undefined2 *)(lVar7 + 10);
        lVar1 = param_1 + (ulong)uVar8 * 0x350;
        iVar2 = *(int *)(lVar1 + 0x330);
        *(undefined2 *)(param_1 + (ulong)*(byte *)(lVar1 + 0x343) * 0x50 + 0xd80) =
             *(undefined2 *)(lVar7 + 8);
        *(undefined2 *)(lVar1 + 0x33c) = uVar4;
        if (iVar2 == 0) {
          return;
        }
        CsrSchedTimerCancel(iVar2,0,0);
        *(undefined4 *)(lVar1 + 0x330) = 0;
        lVar7 = param_1 + (long)(int)uVar8 * 0x350;
        if (*(int *)(lVar7 + 0x330) == 0) {
          return;
        }
        *(undefined4 *)(lVar7 + 0x330) = 0;
        uVar6 = 0;
        goto LAB_0038b69c;
      }
      uVar8 = 1;
    }
    uVar4 = *(undefined2 *)(lVar7 + 10);
    lVar1 = param_1 + (ulong)uVar8 * 0x50;
    *(undefined2 *)(lVar1 + 0xd80) = *(undefined2 *)(lVar7 + 8);
    *(undefined2 *)(lVar1 + 0xd82) = uVar4;
    if (*(int *)(lVar1 + 0xd74) != 0) {
      CsrSchedTimerCancel(*(int *)(lVar1 + 0xd74),0,0);
      *(undefined4 *)(lVar1 + 0xd74) = 0;
      lVar7 = param_1 + (long)(int)uVar8 * 0x50;
      if (*(int *)(lVar7 + 0xd74) != 0) {
        *(undefined4 *)(lVar7 + 0xd74) = 0;
        uVar6 = 1;
LAB_0038b69c:
        FUN_00389110(param_1,uVar8,uVar6);
        return;
      }
    }
  }
  return;
}

