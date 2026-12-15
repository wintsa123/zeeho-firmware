// 功能：功能未能确认；可见对 CsrBtBdAddrEq、CsrBtScStopBondTimer 的调用。
// rea decompile_all
// name: CsrBtScSspPairingResBondingS
// address: 0x3ce140
// body: available
// range: 0x3ce140-0x3ce287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtScSspPairingResBondingS(long param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar7 = *(long *)(param_1 + 0x20);
  if (*(char *)(param_1 + 0x158) == '\x01') {
    cVar3 = CsrBtBdAddrEq(param_1 + 0x5c,lVar7 + 4);
    if ((cVar3 != '\0') && (*(char *)(param_1 + 100) == *(char *)(lVar7 + 0xc))) {
      *(undefined1 *)(param_1 + 0x158) = 0;
      *(undefined1 *)(param_1 + 0x156) = 0;
      CsrBtScStopBondTimer(param_1);
      CsrBtScUpdateAssocModel(param_1,*(undefined4 *)(lVar7 + 0x10));
      if ((*(char *)(param_1 + 0x155) == '\x02') || (*(char *)(lVar7 + 0x14) == '\0')) {
        CsrBtCmScDmIoCapabilityRequestNegRes
                  (*(undefined8 *)(lVar7 + 4),*(undefined1 *)(lVar7 + 0xc),
                   *(undefined4 *)(lVar7 + 0x10),0x38);
      }
      else {
        local_8 = 0;
        local_10 = 0;
        uVar4 = CsrBtScCombineOobData
                          (param_1,lVar7 + 4,*(undefined1 *)(lVar7 + 0xc),
                           *(undefined4 *)(lVar7 + 0x10),&local_10);
        *(undefined1 *)(param_1 + 0x9a) = 1;
        *(undefined1 *)(param_1 + 0x99) = *(undefined1 *)(lVar7 + 0x15);
        *(undefined1 *)(param_1 + 0x98) = *(undefined1 *)(lVar7 + 0x16);
        uVar2 = *(undefined1 *)(lVar7 + 0xc);
        uVar5 = CsrBtScIoLimitier(param_1,*(undefined1 *)(param_1 + 0x118));
        uVar1 = *(undefined4 *)(lVar7 + 0x10);
        uVar6 = CsrBtScGetCompatibleAuthRequirement(param_1,uVar1);
        CsrBtCmScDmIoCapabilityRequestRes
                  (*(undefined8 *)(lVar7 + 4),uVar2,uVar1,uVar5,uVar6,uVar4,local_10,local_8,
                   *(undefined2 *)(param_1 + 0x15a));
      }
    }
  }
  return;
}

