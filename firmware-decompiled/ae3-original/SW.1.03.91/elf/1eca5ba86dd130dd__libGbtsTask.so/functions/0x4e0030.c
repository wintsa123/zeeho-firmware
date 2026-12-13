// 功能：功能未能确认；可见对 L2CA_FreeConfigPtrs、CID_DisconnectReqInternal 的调用。
// rea decompile_all
// name: CID_FsmConfigRsp
// address: 0x4e0030
// body: available
// range: 0x4e0030-0x4e022f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e018c to 0x244350 CID_ConfigComplete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CID_FsmConfigRsp(long param_1,long param_2)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  ushort uVar7;
  long lVar8;
  bool bVar9;
  ushort uVar10;
  
  lVar5 = *(long *)(param_1 + 0x20);
  *(ushort *)(param_2 + 0x10) = *(ushort *)(param_2 + 0x10) & 0xffef;
  *(undefined1 *)(param_1 + 0x48) = 0;
  if (lVar5 == 0) {
    cVar4 = FUN_004df5c0(param_1 + 0x20);
    if (cVar4 != '\0') {
      lVar5 = *(long *)(param_1 + 0x20);
      goto LAB_004e0068;
    }
    cVar4 = '\0';
  }
  else {
LAB_004e0068:
    cVar4 = FUN_004df288(lVar5 + 0x30,param_2 + 0x10);
  }
  L2CA_FreeConfigPtrs(param_2 + 0x10);
  if (*(int *)(param_2 + 8) == 0) {
    *(undefined1 *)(param_1 + 0x48) = 1;
    FUN_004df438(param_1);
LAB_004e00a0:
    if (cVar4 == '\0') {
LAB_004e0190:
      CID_DisconnectReqInternal(param_1,0x805);
      return 0xffffffff;
    }
    lVar5 = *(long *)(param_1 + 0x20);
    if (((lVar5 != 0) && (*(int *)(param_2 + 8) != 4)) &&
       (uVar3 = *(ushort *)(lVar5 + 0x38), uVar3 != 0)) {
      uVar10 = *(ushort *)(lVar5 + 0x3a);
      lVar8 = *(long *)(lVar5 + 0x30) + (ulong)uVar10;
      if (uVar10 < uVar3) {
        uVar7 = 0;
        bVar1 = *(char *)(lVar8 + 1) + 2;
        if (bVar1 < 0x29) {
          do {
            uVar10 = uVar10 + bVar1;
            uVar7 = uVar7 + bVar1;
            if (uVar3 <= uVar10) goto LAB_004e0128;
            bVar1 = *(char *)(*(long *)(lVar5 + 0x30) + (ulong)uVar10 + 1) + 2;
          } while ((uint)uVar7 + (uint)bVar1 < 0x29);
        }
        else {
          uVar7 = 0;
        }
        *(ushort *)(lVar5 + 0x3a) = uVar10;
        uVar6 = SIG_SignalCreateConfigSignal
                          (param_1,uVar7,lVar8,uVar10 < uVar3,*(undefined1 *)(param_2 + 4));
        SIGH_DuplicateSetResponse(*(undefined8 *)(param_1 + 8),uVar6);
        SIGH_SignalSend(*(undefined8 *)(param_1 + 8),uVar6);
        return 0xffffffff;
      }
      uVar7 = 0;
LAB_004e0128:
      *(ushort *)(lVar5 + 0x3a) = uVar10;
      bVar9 = uVar10 < uVar3;
      uVar2 = *(undefined1 *)(param_2 + 4);
      goto LAB_004e0158;
    }
  }
  else {
    if (*(long *)(param_1 + 0x20) != 0) {
      FUN_004df528(param_1 + 0x20,2);
      goto LAB_004e00a0;
    }
    if (cVar4 == '\0') goto LAB_004e0190;
  }
  uVar2 = *(undefined1 *)(param_2 + 4);
  bVar9 = false;
  lVar8 = 0;
  uVar7 = 0;
LAB_004e0158:
  uVar6 = SIG_SignalCreateConfigSignal(param_1,uVar7,lVar8,bVar9,uVar2);
  SIGH_DuplicateSetResponse(*(undefined8 *)(param_1 + 8),uVar6);
  SIGH_SignalSend(*(undefined8 *)(param_1 + 8),uVar6);
  uVar6 = CID_ConfigComplete(param_1);
  return uVar6;
}

