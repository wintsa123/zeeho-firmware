// 功能：功能未能确认；可见对 CsrBtCmPropgateEvent、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtCmLeAclConnHandleIndHandler
// address: 0x40c624
// body: available
// range: 0x40c624-0x40c733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40c730 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmLeAclConnHandleIndHandler(undefined8 *param_1)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar5 = (undefined8 *)*param_1;
  if (*(char *)(puVar5 + 3) == '\0') {
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateLeConnectionEvent,0x1000,0,puVar5,0);
    puVar3 = (undefined8 *)CsrPmemAlloc(0x30);
    uVar1 = puVar5[1];
    puVar3[1] = *puVar5;
    puVar3[2] = uVar1;
    uVar1 = puVar5[3];
    puVar3[3] = puVar5[2];
    puVar3[4] = uVar1;
    *(undefined4 *)(puVar3 + 5) = *(undefined4 *)(puVar5 + 4);
    *puVar3 = param_1[0x111];
    param_1[0x111] = puVar3;
    return;
  }
  if (*(char *)(puVar5 + 3) == '\x16') {
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateLeConnectionEvent,0x1000,0,puVar5,0);
    if ((undefined8 *)param_1[0x111] != (undefined8 *)0x0) {
      puVar3 = (undefined8 *)param_1[0x111];
      puVar6 = param_1 + 0x111;
      do {
        puVar4 = puVar3;
        cVar2 = tbdaddr_eq((long)puVar4 + 0xc,(long)puVar5 + 4);
        if ((cVar2 != '\0') && (*(short *)((long)puVar4 + 0x2a) == *(short *)((long)puVar5 + 0x22)))
        {
          *puVar6 = *puVar4;
          CsrPmemFree(puVar4);
          return;
        }
        puVar3 = (undefined8 *)*puVar4;
        puVar6 = puVar4;
      } while ((undefined8 *)*puVar4 != (undefined8 *)0x0);
    }
  }
  return;
}

