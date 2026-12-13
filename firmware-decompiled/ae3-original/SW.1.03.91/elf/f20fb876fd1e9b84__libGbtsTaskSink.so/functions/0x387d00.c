// 功能：功能未能确认；可见对 CsrPmemFree、CsrSchedTimerCancel 的调用。
// rea decompile_all
// name: FUN_00387d00
// address: 0x387d00
// body: available
// range: 0x387d00-0x38802b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x387d98 to 0x386c38 FUN_00386c38 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x387e0c to 0x384518 FUN_00384518 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x387e64 to 0x383b3c FUN_00383b3c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x387ff0 to 0x385a2c FUN_00385a2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00387d00(long param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  char cVar3;
  ushort uVar4;
  short sVar5;
  undefined8 uVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0x110);
  if (*(char *)(param_1 + 0x1a) != '\x06') {
    if (*(char *)(param_1 + 0x1a) == '\x1a') {
      uVar6 = *(undefined8 *)(param_1 + 0x58);
      *(undefined2 *)(param_1 + 0x4e) = 0;
      *(undefined8 *)(param_1 + 0x58) = 0;
      FUN_00384368(param_1,*(undefined2 *)(param_1 + 0x72),*(undefined2 *)(param_1 + 0x74),
                   *(undefined8 *)(param_1 + 0x20),0,0,0,0,uVar6);
    }
    else {
      FUN_00384368(param_1,*(undefined2 *)(param_1 + 0x72),*(undefined2 *)(param_1 + 0x74),
                   *(undefined8 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x28),0,0,0,0);
    }
    FUN_003844c8(param_1);
    if (((*(char *)(param_1 + 0x1a) != '\x04') && (*(char *)(param_1 + 0x1a) != '\x01')) ||
       (*(char *)(param_1 + 0x70) != ' ')) {
      FUN_00386c38(param_1);
      return;
    }
    FUN_00384460(param_1);
    lVar7 = *(long *)(param_1 + 0x118);
    if (lVar7 != 0) {
      CsrPmemFree(*(undefined8 *)(lVar7 + 0x20));
      CsrPmemFree(lVar7);
      *(undefined8 *)(param_1 + 0x118) = 0;
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      CsrSchedTimerCancel(*(int *)(param_1 + 0x34),0,0);
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    FUN_00386b48(param_1,1);
    FUN_00383b3c(param_1,*(undefined1 *)(param_1 + 0x127));
    return;
  }
  if (*(byte *)(param_1 + 0x70) == 0x20) {
    uVar4 = CsrBtObexGetMaxPacketLength(*(undefined8 *)(param_1 + 0x58));
    *(ushort *)(param_1 + 0x44) = uVar4;
    uVar1 = *(ushort *)(param_1 + 0x4c);
    if (uVar1 < uVar4) {
      *(ushort *)(param_1 + 0x44) = uVar1;
      uVar4 = uVar1;
    }
    if (0xfe < uVar4) {
      if (uVar4 < *(ushort *)(param_1 + 0x48)) {
        *(ushort *)(param_1 + 0x48) = uVar4;
      }
      uVar6 = *(undefined8 *)(param_1 + 0x58);
      if (*(long *)(param_1 + 0xa0) == 0) {
        *(undefined2 *)(param_1 + 0x72) = 0;
      }
      else {
        sVar5 = FUN_00385680(uVar6,param_1 + 0xa0,1);
        *(short *)(param_1 + 0x72) = sVar5;
        if (sVar5 != 0) {
          *(undefined2 *)(param_1 + 0x74) = 0x24;
          goto LAB_00387df4;
        }
        uVar4 = *(ushort *)(param_1 + 0x44);
        uVar6 = *(undefined8 *)(param_1 + 0x58);
      }
      sVar5 = -0x100;
      if (*(long *)(*(long *)(param_1 + 0x110) + 0x30) == 0) {
        if ((uVar4 < 0xff01) || (uVar4 < 0xff11)) {
          sVar5 = uVar4 - 0x10;
        }
      }
      else if ((uVar4 < 0xff01) || (uVar4 < 0xff3c)) {
        sVar5 = uVar4 - 0x3b;
      }
      if (*(long *)(param_1 + 0x88) != 0) {
        cVar3 = CsrBtObexGetConnectionId(1,uVar6,param_1 + 0x7c);
        if (cVar3 == '\0') {
          *(undefined2 *)(param_1 + 0x72) = 7;
          *(undefined2 *)(param_1 + 0x74) = 0x24;
          goto LAB_00387df4;
        }
        uVar6 = *(undefined8 *)(param_1 + 0x58);
      }
      uVar2 = *(undefined2 *)(param_1 + 0x4e);
      *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
      *(undefined8 *)(param_1 + 0x58) = 0;
      *(undefined1 *)(param_1 + 0x1a) = 7;
      *(undefined2 *)(param_1 + 0x4e) = 0;
      FUN_00386b48(param_1,1);
      *(undefined1 *)(param_1 + 0x10f) = 0;
      FUN_00384368(param_1,0x20,0xd,*(undefined8 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x28),
                   sVar5,*(undefined8 *)(lVar7 + 0x50),uVar2,uVar6);
      *(undefined8 *)(lVar7 + 0x50) = 0;
      CsrBtUtilSdcRfcDeinit(lVar7 + 0x70);
      if (*(int *)(param_1 + 0x30) == 0) {
        return;
      }
      FUN_00385a2c(param_1);
      return;
    }
    *(undefined2 *)(param_1 + 0x72) = 3;
    *(undefined2 *)(param_1 + 0x74) = 0x24;
  }
  else {
    *(ushort *)(param_1 + 0x72) = (ushort)*(byte *)(param_1 + 0x70);
    *(undefined2 *)(param_1 + 0x74) = 0xd;
    *(undefined1 *)(param_1 + 0x1b) = 6;
    *(undefined1 *)(param_1 + 0x1a) = 0x1a;
  }
LAB_00387df4:
  FUN_00384518(param_1);
  return;
}

