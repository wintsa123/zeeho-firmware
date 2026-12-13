// 功能：功能未能确认；可见对 CsrBtHfgHandleRingEvent、CsrBtHfgSendAtCiev 的调用。
// rea decompile_all
// name: CsrBtHfgXHfgStatusIndicatorSetReqHandler
// address: 0x3c0a64
// body: available
// range: 0x3c0a64-0x3c0cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c0b54 to 0x245dd0 CsrBtHfgSendCombinedAtCiev (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c0bbc to 0x23f100 CsrBtHfgSendAtCiev (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgXHfgStatusIndicatorSetReqHandler(long *param_1)

{
  byte bVar1;
  bool bVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 uVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  undefined8 local_8;
  
  lVar8 = param_1[1];
  uVar5 = *(undefined8 *)((long)param_1 + 0x6b);
  local_8 = uVar5;
  uVar5 = local_8;
  bVar1 = *(byte *)(lVar8 + 8);
  uVar4 = (uint)bVar1;
  local_8._3_1_ = (char)((ulong)uVar5 >> 0x18);
  local_8 = uVar5;
  if ((byte)(bVar1 - 1) < 7) {
    if ((bVar1 == 3) && (param_1[0x1e] != 0)) {
      bVar2 = local_8._3_1_ != '\x01';
      cVar6 = *(char *)(lVar8 + 9);
      uVar4 = 3;
      if ((bVar2) || (cVar6 == '\x01')) goto LAB_003c0aa0;
      *(undefined1 *)(param_1[0x1e] + 10) = 0;
      CsrBtHfgHandleRingEvent();
      uVar4 = (uint)*(byte *)(lVar8 + 8);
      uVar5 = local_8;
    }
    local_8 = uVar5;
    cVar6 = *(char *)(lVar8 + 9);
LAB_003c0aa0:
    lVar7 = *param_1;
    *(char *)((long)param_1 + (long)(int)uVar4 + 0x6b) = cVar6;
    *(undefined1 *)(lVar7 + (ulong)*(byte *)(lVar8 + 8) + 0x2dd) = *(undefined1 *)(lVar8 + 9);
    if (*(int *)((long)param_1 + 0x14) == 3) {
      bVar1 = *(byte *)(lVar8 + 8);
      uVar3 = (ulong)bVar1;
      if ((((*(char *)((long)param_1 + uVar3 + 0x73) != '\0') || ((byte)(bVar1 - 2) < 3)) &&
          (*(char *)((long)param_1 + 0x7f) == '\x01')) &&
         ((*(char *)((long)&local_8 + uVar3) != *(char *)((long)param_1 + uVar3 + 0x6b) ||
          (bVar1 == 4)))) {
        CsrBtHfgSendAtCiev(param_1,uVar3,*(undefined1 *)(lVar8 + 9));
        return;
      }
    }
    return;
  }
  if (bVar1 != 9) {
    return;
  }
  cVar6 = *(char *)(lVar8 + 9);
  local_8._2_1_ = (char)((ulong)uVar5 >> 0x10);
  if (cVar6 == '\x01') {
    if (local_8._2_1_ == '\0') {
      uVar5 = 6;
      *(undefined1 *)((long)param_1 + 0x6d) = 1;
      *(undefined1 *)(*param_1 + 0x2df) = 1;
      if (local_8._3_1_ == '\0') goto LAB_003c0c54;
    }
    else {
      if (local_8._3_1_ == '\0') {
        return;
      }
      uVar5 = 4;
    }
    *(undefined1 *)((long)param_1 + 0x6e) = 0;
    *(undefined1 *)(*param_1 + 0x2e0) = 0;
joined_r0x003c0c98:
    bVar2 = local_8._3_1_ == '\x01';
    if ((bVar2) && (param_1[0x1e] != 0)) {
      *(undefined1 *)(param_1[0x1e] + 10) = 0;
      CsrBtHfgHandleRingEvent(param_1);
    }
  }
  else {
    if (cVar6 == '\0') {
      if (local_8._2_1_ == '\x01') {
        uVar5 = 6;
        *(undefined1 *)((long)param_1 + 0x6d) = 0;
        *(undefined1 *)(*param_1 + 0x2df) = 0;
        if (local_8._3_1_ == '\0') goto LAB_003c0c54;
      }
      else {
        if (local_8._3_1_ == '\0') {
          return;
        }
        uVar5 = 4;
      }
      *(undefined1 *)((long)param_1 + 0x6e) = 0;
      *(undefined1 *)(*param_1 + 0x2e0) = 0;
      goto joined_r0x003c0c98;
    }
    if (cVar6 != '\x02') {
      return;
    }
    if (local_8._2_1_ == '\0') {
      *(undefined1 *)((long)param_1 + 0x6d) = 1;
      *(undefined1 *)(*param_1 + 0x2df) = 1;
      if (local_8._3_1_ == '\x01') {
LAB_003c0c54:
        if (*(int *)((long)param_1 + 0x14) != 3) {
          return;
        }
        uVar5 = 2;
        goto LAB_003c0b38;
      }
      uVar5 = 6;
    }
    else {
      uVar5 = 4;
      if (local_8._3_1_ == '\x01') {
        return;
      }
    }
    *(undefined1 *)((long)param_1 + 0x6e) = 1;
    *(undefined1 *)(*param_1 + 0x2e0) = 1;
  }
  if (*(int *)((long)param_1 + 0x14) != 3) {
    return;
  }
LAB_003c0b38:
  if (*(char *)((long)param_1 + 0x7f) == '\x01') {
    CsrBtHfgSendCombinedAtCiev(param_1,uVar5);
    return;
  }
  return;
}

