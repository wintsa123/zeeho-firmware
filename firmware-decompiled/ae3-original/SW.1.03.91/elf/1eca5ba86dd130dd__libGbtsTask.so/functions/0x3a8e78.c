// 功能：功能未能确认；可见计算字符串长度、分配内存的操作。
// rea decompile_all
// name: CsrBtAvrcpTgUtilSBPFolderNamesAdd
// address: 0x3a8e78
// body: available
// range: 0x3a8e78-0x3a903f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint CsrBtAvrcpTgUtilSBPFolderNamesAdd(long *param_1,ushort *param_2,char *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  long lVar6;
  undefined1 uVar7;
  char *pcVar8;
  undefined1 uVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  short sVar13;
  uint uVar14;
  
  sVar4 = strlen(param_3);
  uVar10 = (ushort)sVar4;
  if (uVar10 == 0) {
    lVar5 = CsrPmemAlloc(1);
    *param_1 = lVar5;
    *param_2 = 0;
    return 1;
  }
  pcVar8 = param_3 + 1;
  iVar3 = 0;
  uVar11 = 1;
  do {
    while( true ) {
      iVar3 = iVar3 + 1;
      if ((int)(uint)uVar10 <= iVar3) {
        uVar14 = (uint)uVar10;
        lVar5 = CsrPmemAlloc(uVar14 + uVar11);
        *param_1 = lVar5;
        *param_2 = 0;
        uVar12 = (uint)(*param_3 == '\\' || *param_3 == '/');
        if (uVar14 <= uVar12) {
          return uVar11;
        }
        uVar10 = 0;
        goto LAB_003a8f3c;
      }
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      if ((cVar2 != '\\' && cVar2 != '/') || (uVar10 - 1 == iVar3)) break;
      uVar11 = uVar11 + 1 & 0xff;
    }
  } while( true );
LAB_003a8f3c:
  lVar6 = (long)(int)uVar12;
  cVar2 = param_3[(int)uVar12];
  if ((cVar2 == '\\' || cVar2 == '/') || (cVar2 == '\0')) {
    iVar3 = 1;
    sVar13 = 0;
    sVar4 = 0;
    uVar7 = 0;
    uVar9 = 0;
  }
  else {
    pcVar8 = param_3 + lVar6;
    iVar1 = 0;
    do {
      iVar3 = iVar1;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar8;
      iVar1 = iVar3 + 1;
      if (cVar2 == '\\' || cVar2 == '/') break;
    } while (cVar2 != '\0');
    uVar9 = (undefined1)iVar1;
    uVar7 = (undefined1)((uint)iVar1 >> 8);
    sVar4 = (size_t)iVar1;
    sVar13 = (short)iVar1;
    iVar3 = iVar3 + 2;
  }
  uVar12 = uVar12 + iVar3;
  *(undefined1 *)(lVar5 + (ulong)uVar10 + 1) = uVar9;
  *(undefined1 *)(*param_1 + (ulong)*param_2) = uVar7;
  memcpy((void *)(*param_1 + (ulong)*param_2 + 2),param_3 + lVar6,sVar4);
  uVar10 = sVar13 + *param_2 + 2;
  *param_2 = uVar10;
  if ((int)uVar14 <= (int)uVar12) {
    return uVar11;
  }
  lVar5 = *param_1;
  goto LAB_003a8f3c;
}

