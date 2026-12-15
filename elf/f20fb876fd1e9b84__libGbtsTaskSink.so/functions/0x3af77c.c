// 功能：功能未能确认；可见对 IsSlcEstablished、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtHfSendBtInputCfm
// address: 0x3af77c
// body: available
// range: 0x3af77c-0x3af873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtHfSendBtInputCfm(undefined2 *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  size_t sVar5;
  undefined2 *puVar6;
  long lVar7;
  undefined8 uVar8;
  
  cVar4 = IsSlcEstablished();
  if (cVar4 == '\0') {
    return 1;
  }
  if (param_2 == (char *)0x0) {
    puVar6 = (undefined2 *)CsrPmemAlloc(0x18);
    uVar1 = *(uint *)(param_1 + 0x20);
    lVar7 = *(long *)(param_1 + 0x18);
    *puVar6 = 0x801c;
    *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(lVar7 + (ulong)uVar1 * 0x120 + 0xc);
    puVar6[8] = 0xffff;
  }
  else {
    sVar5 = strlen(param_2);
    uVar1 = (int)sVar5 + 1;
    uVar3 = (undefined1)uVar1;
    puVar6 = (undefined2 *)CsrPmemAlloc(0x18);
    uVar2 = *(uint *)(param_1 + 0x20);
    lVar7 = *(long *)(param_1 + 0x18);
    *puVar6 = 0x801c;
    *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(lVar7 + (ulong)uVar2 * 0x120 + 0xc);
    puVar6[8] = 0xffff;
    if (1 < (uVar1 & 0xff)) {
      uVar8 = CsrPmemAlloc(uVar3);
      *(undefined8 *)(puVar6 + 4) = uVar8;
      CsrStrNCpyZero(uVar8,param_2,uVar3);
      goto LAB_003af810;
    }
  }
  *(undefined8 *)(puVar6 + 4) = 0;
LAB_003af810:
  CsrSchedMessagePut(*param_1,0x10e,puVar6);
  return 1;
}

