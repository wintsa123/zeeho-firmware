// 功能：功能未能确认；可见对 strlen、x_StrNCmp 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::x_GetEncodingCodePage
// address: 0x30b900
// body: available
// range: 0x30b900-0x30ba83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::x_GetEncodingCodePage(ECSDK_MARKUP::MCD_CSTR) */

ulong ECSDK_MARKUP::x_GetEncodingCodePage(char *param_1)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  char local_68 [104];
  
  sVar8 = strlen(param_1);
  uVar11 = sVar8 & 0xffffffff;
  iVar5 = (int)sVar8;
  if (iVar5 != 0) {
    iVar6 = x_StrNCmp(param_1,"UTF-32",6,0);
    if (iVar6 == 0) {
      return 0xfded;
    }
    if (iVar5 < 100) {
      lVar9 = 0;
      if (0 < iVar5) {
        do {
          cVar4 = param_1[lVar9];
          cVar2 = cVar4 + ' ';
          if (0x19 < (byte)(cVar4 + 0xbfU)) {
            cVar2 = cVar4;
          }
          local_68[lVar9] = cVar2;
          lVar9 = lVar9 + 1;
        } while ((int)lVar9 < iVar5);
      }
      local_68[iVar5] = '\0';
      iVar6 = x_Hash(local_68,0x9b);
      pbVar10 = (&EncodingNameTable)[iVar6];
      bVar3 = *pbVar10;
      while( true ) {
        if (bVar3 == 0) {
          return 0xffffffff;
        }
        pbVar1 = pbVar10 + 7;
        iVar6 = (pbVar10[1] - 0x30) + (bVar3 - 0x30) * 10;
        if ((iVar5 == iVar6) && (iVar7 = x_StrNCmp(local_68,(char *)pbVar1,iVar5,0), iVar7 == 0))
        break;
        pbVar10 = pbVar1 + iVar6;
        bVar3 = pbVar1[iVar6];
      }
      uVar11 = strtol((char *)(pbVar10 + 2),(char **)0x0,10);
      uVar11 = uVar11 & 0xffffffff;
    }
    else {
      uVar11 = 0xffffffff;
    }
  }
  return uVar11;
}

