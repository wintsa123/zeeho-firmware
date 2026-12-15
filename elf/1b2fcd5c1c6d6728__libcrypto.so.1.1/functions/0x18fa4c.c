// 功能：功能未能确认；可见对 BIO_snprintf、strcpy 的调用。
// rea decompile_all
// name: BIO_dump_indent_cb
// address: 0x18fa4c
// body: available
// range: 0x18fa4c-0x18fc77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BIO_dump_indent_cb(cb *cb,void *u,char *s,int len,int indent)

{
  char *param0;
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uchar param4;
  char cVar5;
  long lVar6;
  int iVar7;
  uint param5;
  int iVar8;
  int iVar9;
  char acStack_128 [296];
  
  if (0x80 < indent) {
    indent = 0x80;
  }
  if (indent < 0) {
    indent = 0;
  }
  iVar7 = indent;
  if (6 < indent) {
    iVar7 = 6;
  }
  param5 = 0;
  iVar9 = 0;
  iVar8 = 0;
  iVar7 = 0x10 - ((indent - iVar7) + 3) / 4;
  iVar1 = 0;
  if (iVar7 != 0) {
    iVar1 = len / iVar7;
  }
  if (iVar7 * iVar1 < len) {
    iVar1 = iVar1 + 1;
  }
  for (; iVar9 < iVar1; iVar9 = iVar9 + 1) {
    iVar3 = BIO_snprintf(acStack_128,0x121,"%*s%04x - ",indent,"",param5);
    lVar6 = 0;
    while( true ) {
      lVar4 = (long)iVar3;
      iVar2 = (int)lVar6;
      if (iVar7 <= iVar2) break;
      if (3 < 0x121U - lVar4) {
        param0 = acStack_128 + lVar4;
        if ((int)(param5 + iVar2) < len) {
          param4 = '-';
          if (iVar2 != 7) {
            param4 = ' ';
          }
          BIO_snprintf(param0,4,"%02x%c",(uint)(byte)s[lVar6],param4);
        }
        else {
          strcpy(param0,"   ");
        }
        iVar3 = iVar3 + 3;
      }
      lVar6 = lVar6 + 1;
    }
    if (2 < 0x121U - lVar4) {
      iVar3 = iVar3 + 2;
      strcpy(acStack_128 + lVar4,"  ");
    }
    lVar6 = 0;
    while( true ) {
      lVar4 = (long)iVar3;
      if ((iVar7 <= (int)lVar6) || (len <= (int)(param5 + (int)lVar6))) break;
      if (1 < 0x121U - lVar4) {
        cVar5 = s[lVar6];
        iVar3 = iVar3 + 1;
        if (0x5e < (byte)(cVar5 - 0x20U)) {
          cVar5 = '.';
        }
        acStack_128[lVar4] = cVar5;
        acStack_128[iVar3] = '\0';
      }
      lVar6 = lVar6 + 1;
    }
    if (1 < 0x121U - lVar4) {
      iVar3 = iVar3 + 1;
      acStack_128[lVar4] = '\n';
      acStack_128[iVar3] = '\0';
    }
    param5 = param5 + iVar7;
    iVar3 = (*cb)(acStack_128,(long)iVar3,u);
    iVar8 = iVar8 + iVar3;
    s = s + iVar7;
  }
  return iVar8;
}

