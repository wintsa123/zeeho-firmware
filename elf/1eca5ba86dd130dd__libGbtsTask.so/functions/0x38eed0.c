// 功能：功能未能确认；可见对 CsrPmemAlloc、memcpy 的调用。
// rea decompile_all
// name: FUN_0038eed0
// address: 0x38eed0
// body: available
// range: 0x38eed0-0x38eff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x38ef44 to 0x38ed10 FUN_0038ed10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x38efd8 to 0x240210 CsrBtAvMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x38eff0 to 0x38ed10 FUN_0038ed10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038eed0(long param_1,char param_2)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  char *pcVar4;
  undefined2 *puVar5;
  void *pvVar6;
  int iVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_1 + 0xdf8);
  if (*(ushort *)(lVar8 + 8) < 3) {
    FUN_0038ed10(param_1,param_2,0x11,0);
    return;
  }
  pcVar4 = (char *)(param_1 + 0x343);
  iVar7 = 0;
  while ((*pcVar4 != param_2 || (pcVar4[-1] != *(byte *)(*(long *)(lVar8 + 0x10) + 2) >> 2))) {
    iVar7 = iVar7 + 1;
    pcVar4 = pcVar4 + 0x350;
    if (iVar7 == 4) {
      FUN_0038ed10(param_1,param_2,0x12,0);
      return;
    }
  }
  puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
  *(char *)(puVar5 + 1) = (char)iVar7;
  *puVar5 = 0x800c;
  bVar1 = **(byte **)(lVar8 + 0x10);
  *(undefined8 *)(puVar5 + 4) = 0;
  *(byte *)((long)puVar5 + 3) = bVar1 >> 4;
  sVar2 = *(short *)(lVar8 + 8);
  sVar3 = sVar2 + -3;
  puVar5[2] = sVar3;
  if (sVar2 != 3) {
    pvVar6 = (void *)CsrPmemAlloc(sVar3);
    pvVar6 = memcpy(pvVar6,(void *)(*(long *)(lVar8 + 0x10) + 3),(ulong)(ushort)puVar5[2]);
    *(void **)(puVar5 + 4) = pvVar6;
  }
  sVar2 = *(short *)(param_1 + 0xe24);
  if (sVar2 == -1) {
    sVar2 = *(short *)(param_1 + 0xe22);
  }
  CsrBtAvMessagePut(sVar2,puVar5);
  return;
}

