// 功能：功能未能确认；可见对 getNewSubInst、getSlotHandle 的调用。
// rea decompile_all
// name: CsrBtHidhConnectAcceptReqHandler
// address: 0x3705fc
// body: available
// range: 0x3705fc-0x3707ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3707c4 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHidhConnectAcceptReqHandler(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  byte bVar3;
  short sVar4;
  undefined2 uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  
  lVar6 = *(long *)(param_1 + 0x38);
  *(undefined1 *)(param_1 + 0x13) = 0;
  bVar3 = getNewSubInst();
  sVar4 = getSlotHandle(param_1,*(undefined1 *)(lVar6 + 4));
  if ((sVar4 == -1) || (uVar8 = (uint)bVar3, uVar8 == 0xff)) {
    CsrBtHidhConnectAcceptCfmSend
              (*(undefined2 *)(lVar6 + 2),0xb,0x1a,*(undefined8 *)(lVar6 + 8),bVar3,0);
  }
  else {
    lVar7 = (long)(int)uVar8 * 0xb8;
    if (*(long *)(lVar6 + 0x38) != 0) {
      lVar1 = param_1 + lVar7;
      *(undefined1 *)(lVar1 + 0xf0) = 0;
      *(undefined8 *)(lVar1 + 0x48) = *(undefined8 *)(lVar6 + 8);
      *(undefined2 *)(lVar1 + 0x50) = *(undefined2 *)(lVar6 + 0x10);
      *(undefined8 *)(lVar1 + 0x60) = *(undefined8 *)(lVar6 + 0x28);
      *(undefined8 *)(lVar1 + 0x98) = *(undefined8 *)(lVar6 + 0x18);
      uVar5 = getSlotHandle(param_1,*(undefined1 *)(lVar6 + 4));
      *(undefined2 *)(lVar1 + 0x44) = uVar5;
      *(undefined2 *)(param_1 + 4) = *(undefined2 *)(lVar6 + 2);
      if (*(char *)(lVar6 + 0x40) == '\x01') {
        uVar2 = (*(undefined8 **)(lVar6 + 0x38))[1];
        *(undefined8 *)(param_1 + lVar7 + 200) = **(undefined8 **)(lVar6 + 0x38);
        *(undefined8 *)(param_1 + lVar7 + 0xd0) = uVar2;
      }
      else {
        *(undefined8 *)(param_1 + lVar7 + 200) = 0;
        *(undefined8 *)(param_1 + lVar7 + 0xd0) = 0;
      }
      CsrPmemFree(*(undefined8 *)(lVar6 + 0x38));
      lVar1 = param_1 + (long)(int)uVar8 * 0xb8;
      *(undefined8 *)(lVar1 + 0xd8) = *(undefined8 *)(lVar6 + 0x48);
      *(undefined2 *)(lVar1 + 0xe0) = *(undefined2 *)(lVar6 + 0x50);
      *(undefined8 *)(lVar1 + 0xe8) = *(undefined8 *)(lVar6 + 0x58);
      CsrBtHidhCsrBtCml2caConnectAcceptReqSend(param_1,bVar3,0x11);
      CsrBtHidhCsrBtCml2caConnectAcceptReqSend(param_1,bVar3,0x13);
      CsrBtHidhConnectAcceptCfmSend
                (*(undefined2 *)(param_1 + 4),0,0x1a,*(undefined8 *)(param_1 + lVar7 + 0x48),bVar3,0
                );
      *(byte *)(param_1 + 0x12) = bVar3;
      *(undefined4 *)(lVar1 + 0x40) = 0x11;
      return;
    }
    CsrBtHidhConnectAcceptCfmSend
              (*(undefined2 *)(lVar6 + 2),7,0x1a,*(undefined8 *)(lVar6 + 8),bVar3,0);
  }
  CsrPmemFree(*(undefined8 *)(lVar6 + 0x28));
  CsrPmemFree(*(undefined8 *)(lVar6 + 0x18));
  CsrPmemFree(*(undefined8 *)(lVar6 + 0x48));
  CsrPmemFree(*(undefined8 *)(lVar6 + 0x58));
  CsrPmemFree(*(undefined8 *)(lVar6 + 0x38));
  return;
}

