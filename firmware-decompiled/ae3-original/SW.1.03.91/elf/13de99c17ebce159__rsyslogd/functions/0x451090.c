// 功能：读取 ConfFile。
// rea decompile_all
// name: readConfFile
// address: 0x451090
// body: available
// range: 0x451090-0x451237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void readConfFile(FILE *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  size_t sVar8;
  ushort **ppuVar9;
  int param2;
  int iVar10;
  long lVar11;
  char acStack_2a00 [512];
  byte local_2800 [10240];
  
  param2 = 0;
  bVar3 = false;
  uVar6 = es_newStr(0x1000);
  bVar2 = false;
  *param_2 = uVar6;
  do {
    pcVar7 = fgets((char *)local_2800,0x2800,param_1);
    if (pcVar7 == (char *)0x0) {
      es_addChar(param_2,0);
      es_addChar(param_2,0);
      return;
    }
    param2 = param2 + 1;
    if (bVar2) {
      iVar5 = sprintf(acStack_2a00,"PreprocFileLineNumber(%d)\n",param2);
      es_addBuf(param_2,acStack_2a00,iVar5);
    }
    sVar8 = strlen((char *)local_2800);
    if (bVar3) {
      lVar11 = 0;
      do {
        iVar5 = (int)lVar11;
        if ((int)sVar8 <= iVar5) break;
        ppuVar9 = __ctype_b_loc();
        pbVar1 = local_2800 + lVar11;
        lVar11 = lVar11 + 1;
      } while (((*ppuVar9)[*pbVar1] >> 0xd & 1) != 0);
    }
    else {
      iVar5 = 0;
    }
    lVar11 = (long)((int)sVar8 + -1);
    do {
      iVar10 = (int)lVar11;
      if (iVar10 < iVar5) {
        if (iVar10 < 0) {
          bVar2 = false;
          goto LAB_00451214;
        }
        break;
      }
      ppuVar9 = __ctype_b_loc();
      pbVar1 = local_2800 + lVar11;
      lVar11 = lVar11 + -1;
    } while (((*ppuVar9)[*pbVar1] >> 0xd & 1) != 0);
    bVar4 = local_2800[iVar10] == 0x5c;
    bVar2 = bVar3;
    if (bVar4) {
      iVar10 = iVar10 + -1;
      bVar2 = false;
    }
    es_addBuf(param_2,local_2800 + iVar5,(iVar10 + 1) - iVar5);
    bVar3 = bVar4;
LAB_00451214:
    if (!bVar3) {
      es_addChar(param_2,10);
    }
  } while( true );
}

