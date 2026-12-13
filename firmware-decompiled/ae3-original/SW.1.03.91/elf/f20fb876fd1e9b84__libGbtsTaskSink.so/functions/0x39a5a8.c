// 功能：功能未能确认；可见对 ap_get_module、CsrBtScSetSecOutLevel 的调用。
// rea decompile_all
// name: CsrBtAvrcpSecurityOutReqHandler
// address: 0x39a5a8
// body: available
// range: 0x39a5a8-0x39a667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39a620 to 0x23eb70 CsrBtAvrcpSecurityOutCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpSecurityOutReqHandler(ulong param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  ulong uVar4;
  undefined4 uVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  
  uVar6 = 0x8002;
  lVar8 = *(long *)(param_1 + 0x10);
  uVar7 = *(uint *)(lVar8 + 8);
  uVar4 = param_1;
  if ((uVar7 & 1) != 0) {
    uVar1 = *(undefined2 *)(lVar8 + 4);
    iVar3 = ap_get_module(param_1,0x8002);
    uVar5 = 0x74;
    if (iVar3 - 0x8701U < 4) {
      uVar5 = 100;
    }
    uVar4 = CsrBtScSetSecOutLevel(param_1 + 0xe2,uVar1,0,uVar5,0xffff8000,0xffff8002);
    uVar6 = uVar4 & 0xffff;
    uVar7 = *(uint *)(lVar8 + 8);
  }
  if ((uVar7 >> 1 & 1) != 0) {
    uVar1 = *(undefined2 *)(lVar8 + 4);
    iVar3 = ap_get_module(uVar4,uVar6);
    uVar5 = 0x74;
    if (iVar3 - 0x8701U < 4) {
      uVar5 = 100;
    }
    uVar2 = CsrBtScSetSecOutLevel(param_1 + 0xe6,uVar1,0,uVar5,0xffff8000,0xffff8002);
    uVar6 = (ulong)uVar2;
  }
  CsrBtAvrcpSecurityOutCfmSend(*(undefined2 *)(lVar8 + 2),uVar6,0x11);
  return;
}

