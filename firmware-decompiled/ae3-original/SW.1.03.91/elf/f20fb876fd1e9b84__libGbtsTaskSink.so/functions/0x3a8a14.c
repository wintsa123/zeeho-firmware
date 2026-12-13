// 功能：功能未能确认；可见分配内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: CsrBtAvrcpTgLibGfiMediaAttributeAdd
// address: 0x3a8a14
// body: available
// range: 0x3a8a14-0x3a8bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool CsrBtAvrcpTgLibGfiMediaAttributeAdd
               (ushort param_1,ushort *param_2,long *param_3,ushort param_4,undefined4 param_5,
               undefined8 param_6,ulong param_7,void *param_8)

{
  bool bVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  void *__s;
  ulong uVar7;
  long lVar8;
  
  uVar2 = (short)param_7 + 8;
  if (*param_3 == 0) {
    __s = (void *)CsrPmemAlloc((ulong)param_1);
    *param_3 = (long)__s;
    memset(__s,0,(ulong)param_1);
    *param_2 = 0xb;
    uVar6 = 0xb;
  }
  else {
    uVar6 = (uint)*param_2;
  }
  bVar1 = (int)(uint)uVar2 <= (int)(param_1 - uVar6);
  if (bVar1) {
    uVar7 = (ulong)param_4;
    lVar8 = *param_3;
    cVar5 = *(char *)(lVar8 + uVar7 + 2);
    uVar3 = *(undefined1 *)(lVar8 + uVar7 + 0xf);
    uVar4 = *(undefined1 *)(lVar8 + uVar7 + 0xe);
    *(char *)(lVar8 + uVar7 + 2) = cVar5 + (char)uVar2;
    *(char *)(lVar8 + uVar7 + 1) =
         (char)((uint)uVar2 + (uint)CONCAT11(*(undefined1 *)(lVar8 + uVar7 + 1),cVar5) >> 8);
    lVar8 = (long)(int)(param_4 + 0x10 + (uint)CONCAT11(uVar4,uVar3));
    *(char *)(*param_3 + lVar8) = *(char *)(*param_3 + lVar8) + '\x01';
    *(char *)(*param_3 + (ulong)*param_2 + 3) = (char)param_5;
    *(char *)(*param_3 + (ulong)*param_2 + 2) = (char)((uint)param_5 >> 8);
    *(char *)(*param_3 + (ulong)*param_2 + 1) = (char)((uint)param_5 >> 0x10);
    *(char *)(*param_3 + (ulong)*param_2) = (char)((uint)param_5 >> 0x18);
    *(char *)(*param_3 + (ulong)*param_2 + 5) = (char)param_6;
    *(char *)(*param_3 + (ulong)*param_2 + 4) = (char)((ulong)param_6 >> 8);
    *(char *)(*param_3 + (ulong)*param_2 + 7) = (char)param_7;
    *(char *)(*param_3 + (ulong)*param_2 + 6) = (char)(param_7 >> 8);
    memcpy((void *)(*param_3 + (ulong)*param_2 + 8),param_8,param_7 & 0xffff);
    *param_2 = uVar2 + *param_2;
  }
  return bVar1;
}

