// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtMapcMessagePut 的调用。
// rea decompile_all
// name: FUN_0037bb20
// address: 0x37bb20
// body: available
// range: 0x37bb20-0x37bc6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37bc28 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x37bc6c to 0x23b7e0 CsrBtMapcMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037bb20(long param_1,ushort param_2,undefined8 param_3)

{
  ushort uVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined2 *puVar8;
  long lVar9;
  ushort uVar10;
  ulong uVar11;
  
  lVar5 = CsrPmemAlloc((ulong)param_2 * 0x3c);
  *(ushort *)(param_1 + 0x20) = param_2;
  uVar6 = CsrPmemAlloc((ulong)param_2 << 3);
  *(undefined8 *)(param_1 + 0x18) = uVar6;
  if (param_2 != 0) {
    bVar3 = false;
    uVar11 = 0;
    uVar10 = 0;
    do {
      lVar9 = uVar11 * 8;
      lVar2 = lVar5 + uVar11 * 0x3c;
      cVar4 = FUN_0037b5d4(param_3,uVar10,lVar2,lVar2 + 0x33,lVar2 + 0x34,lVar2 + 0x38);
      uVar1 = uVar10 + 1;
      if (cVar4 != '\0') {
        lVar7 = *(long *)(param_1 + 0x18);
        uVar11 = (ulong)(ushort)((short)uVar11 + 1);
        bVar3 = true;
        *(ushort *)(lVar7 + lVar9) = uVar10;
        *(undefined1 *)(lVar7 + lVar9 + 2) = *(undefined1 *)(lVar2 + 0x33);
        *(undefined4 *)(*(long *)(param_1 + 0x18) + lVar9 + 4) = *(undefined4 *)(lVar2 + 0x38);
      }
      uVar10 = uVar1;
    } while (uVar1 != param_2);
    if (bVar3) {
      puVar8 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar8 = 0x8003;
      puVar8[1] = *(undefined2 *)(param_1 + 8);
      puVar8[8] = uVar1;
      *(long *)(puVar8 + 4) = lVar5;
      CsrBtMapcMessagePut(*(undefined2 *)(param_1 + 0x12),puVar8);
      return;
    }
  }
  ObexUtilSetServiceHandleIndexListResponse(*(undefined8 *)(param_1 + 0x38),0,0);
  CsrPmemFree(lVar5);
  return;
}

