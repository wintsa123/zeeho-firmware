// 功能：功能未能确认；可见对 strlen、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtAvrcpTgLibGfiMediaAdd
// address: 0x3a883c
// body: available
// range: 0x3a883c-0x3a8a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool CsrBtAvrcpTgLibGfiMediaAdd
               (ushort param_1,ushort *param_2,long *param_3,ushort *param_4,undefined8 param_5,
               undefined1 param_6,undefined2 param_7,char *param_8)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  char cVar5;
  ushort uVar6;
  size_t sVar7;
  void *__s;
  uint uVar8;
  long lVar9;
  
  sVar7 = strlen(param_8);
  uVar6 = (ushort)sVar7;
  uVar1 = uVar6 + 0x11;
  if (*param_3 == 0) {
    __s = (void *)CsrPmemAlloc((ulong)param_1);
    *param_3 = (long)__s;
    memset(__s,0,(ulong)param_1);
    *param_2 = 0xb;
    uVar8 = 0xb;
  }
  else {
    uVar8 = (uint)*param_2;
  }
  uVar4 = (uVar1 & 0xffff) + uVar8;
  if (uVar4 <= param_1) {
    *param_4 = (ushort)uVar8;
    *(undefined1 *)(*param_3 + (ulong)*param_2) = 3;
    lVar9 = *param_3;
    lVar2 = (ulong)*param_4 + 1;
    lVar3 = (ulong)*param_4 + 2;
    cVar5 = *(char *)(lVar9 + lVar3);
    uVar8 = uVar6 + 0xe & 0xffff;
    *(char *)(lVar9 + lVar3) = (char)uVar8 + cVar5;
    *(char *)(lVar9 + lVar2) = (char)(uVar8 + CONCAT11(*(undefined1 *)(lVar9 + lVar2),cVar5) >> 8);
    CsrBtCopyBackwards(*param_3 + (ulong)*param_2 + 3,param_5,8);
    *(undefined1 *)(*param_3 + (ulong)*param_2 + 0xb) = param_6;
    *(char *)(*param_3 + (ulong)*param_2 + 0xd) = (char)param_7;
    *(char *)(*param_3 + (ulong)*param_2 + 0xc) = (char)((ushort)param_7 >> 8);
    *(char *)(*param_3 + (ulong)*param_2 + 0xf) = (char)sVar7;
    *(char *)(*param_3 + (ulong)*param_2 + 0xe) = (char)(sVar7 >> 8);
    memcpy((void *)(*param_3 + (ulong)*param_2 + 0x10),param_8,sVar7 & 0xffff);
    *(undefined1 *)(*param_3 + (long)(int)(*param_2 + 0x10 + (uint)uVar6)) = 0;
    *param_2 = (short)uVar1 + *param_2;
  }
  return uVar4 <= param_1;
}

