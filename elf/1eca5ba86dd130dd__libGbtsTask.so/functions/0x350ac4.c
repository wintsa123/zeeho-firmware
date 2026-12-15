// 功能：处理 ScAuthoriseInd。
// rea decompile_all
// name: handleScAuthoriseInd
// address: 0x350ac4
// body: available
// range: 0x350ac4-0x350c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x350b68 to 0x23cbd0 handleScAcceptAuthoriseExt (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x350c20 to 0x238a00 handleScAcceptAuthorise (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void handleScAuthoriseInd(long param_1)

{
  short sVar1;
  undefined2 *puVar2;
  char *pcVar3;
  short *psVar4;
  long lVar5;
  
  psVar4 = *(short **)(param_1 + 0x88);
  *(short *)(param_1 + 0x84) = *psVar4;
  if (*(char *)(param_1 + 4) == '\0') {
    FUN_00350074();
  }
  sVar1 = *psVar4;
  if (sVar1 == -0x7ffb) {
    lVar5 = *(long *)(param_1 + 0x88);
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(lVar5 + 4);
    pcVar3 = *(char **)(lVar5 + 0x10);
    *(undefined2 *)(param_1 + 0x82) = *(undefined2 *)(lVar5 + 0x18);
    CsrUtf8StrNCpy((char *)(param_1 + 0xaa),pcVar3,0x33);
    CsrUtf8StrTruncate((char *)(param_1 + 0xaa),0x32);
    if (*(char *)(param_1 + 0x86) == '\0') {
      *(undefined1 *)(param_1 + 4) = 8;
      handleScAcceptAuthorise(param_1);
      return;
    }
  }
  else {
    if (sVar1 != -0x7feb) {
      return;
    }
    lVar5 = *(long *)(param_1 + 0x88);
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(lVar5 + 4);
    pcVar3 = *(char **)(lVar5 + 0x10);
    *(undefined2 *)(param_1 + 0x82) = *(undefined2 *)(lVar5 + 0x18);
    CsrUtf8StrNCpy((char *)(param_1 + 0xaa),pcVar3,0x33);
    CsrUtf8StrTruncate((char *)(param_1 + 0xaa),0x32);
    if (*(char *)(param_1 + 0x86) == '\0') {
      *(undefined1 *)(param_1 + 4) = 8;
      handleScAcceptAuthoriseExt
                (param_1,*(undefined2 *)(lVar5 + 0x1a),*(undefined2 *)(lVar5 + 0x1c),
                 *(undefined1 *)(lVar5 + 0x1e));
      return;
    }
  }
  puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
  *puVar2 = 6;
  *(undefined1 *)(puVar2 + 1) = 1;
  *(undefined8 *)(puVar2 + 2) = *(undefined8 *)(param_1 + 0x90);
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar2);
  (**(code **)(param_1 + 0xf8))(*(undefined8 *)(param_1 + 0x100));
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

