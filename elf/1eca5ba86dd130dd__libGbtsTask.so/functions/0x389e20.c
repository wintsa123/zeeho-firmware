// 功能：功能未能确认；可见对 CsrSchedTimerSet、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtAvGetStreamChannelInfoReqHandler
// address: 0x389e20
// body: available
// range: 0x389e20-0x389f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x389ecc to 0x238b10 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvGetStreamChannelInfoReqHandler(long param_1)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  short sVar7;
  short sVar8;
  undefined2 uVar9;
  
  bVar3 = *(byte *)(*(long *)(param_1 + 0xdf8) + 2);
  if (bVar3 < 4) {
    lVar1 = param_1 + (long)(int)(uint)bVar3 * 0x350;
    lVar2 = param_1 + (ulong)*(byte *)(lVar1 + 0x343) * 0x50;
    if ((*(int *)(lVar2 + 0xd48) == 3) && (*(int *)(lVar1 + 800) - 6U < 3)) {
      sVar7 = *(short *)(lVar1 + 0x33c);
      sVar8 = *(short *)(lVar2 + 0xd80);
      if ((sVar7 == 0) || (uVar9 = 0x8000, sVar8 == -1)) {
        lVar1 = param_1 + (long)(int)(uint)bVar3 * 0x350;
        if (*(int *)(lVar1 + 0x330) == 0) {
          uVar5 = CsrSchedTimerSet(1000000,&LAB_00389204,bVar3,param_1);
          *(undefined4 *)(lVar1 + 0x330) = uVar5;
        }
        return;
      }
    }
    else {
      sVar8 = -1;
      sVar7 = 0;
      uVar9 = 0x8006;
    }
  }
  else {
    sVar8 = -1;
    sVar7 = 0;
    uVar9 = 0x8001;
  }
  puVar6 = (undefined2 *)CsrPmemAlloc(10);
  uVar4 = *(undefined2 *)(param_1 + 0xe22);
  puVar6[3] = uVar9;
  puVar6[2] = sVar7;
  puVar6[1] = sVar8;
  *puVar6 = 0x8024;
  puVar6[4] = 0x14;
  CsrSchedMessagePut(uVar4,0x11a,puVar6);
  return;
}

