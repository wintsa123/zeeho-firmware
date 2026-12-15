// 功能：功能未能确认；可见对 BUF_strlcpy、BIO_snprintf 的调用。
// rea decompile_all
// name: BIO_dump_indent_cb
// address: 0x2b5e48
// body: available
// range: 0x2b5e48-0x2b6173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BIO_dump_indent_cb(cb *cb,void *u,char *s,int len,int indent)

{
  byte *pbVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  size_t len_00;
  uchar *puVar6;
  uint param3;
  uchar uVar7;
  long lVar8;
  uint local_214;
  int local_210;
  int local_20c;
  char *local_208;
  char acStack_1c8 [24];
  char local_1b0 [136];
  char acStack_128 [296];
  
  if (indent < 1) {
    iVar5 = 0x10;
    iVar2 = len / 0x10;
    local_1b0[0] = '\0';
    if (iVar2 * 0x10 < len) {
      iVar2 = iVar2 + 1;
    }
  }
  else {
    if (0x80 < indent) {
      indent = 0x80;
    }
    memset(local_1b0,0x20,(long)indent);
    iVar5 = indent;
    if (6 < indent) {
      iVar5 = 6;
    }
    iVar2 = (indent - iVar5) + 3;
    iVar5 = (indent - iVar5) + 6;
    if (-1 < iVar2) {
      iVar5 = iVar2;
    }
    iVar5 = 0x10 - (iVar5 >> 2);
    local_1b0[indent] = '\0';
    iVar2 = 0;
    if (iVar5 != 0) {
      iVar2 = len / iVar5;
    }
    if (iVar2 * iVar5 < len) {
      iVar2 = iVar2 + 1;
    }
  }
  if (iVar2 < 1) {
    return 0;
  }
  local_208 = local_1b0;
  param3 = 0;
  local_210 = 0;
  local_20c = 0;
  local_214 = len - 1;
  do {
    BUF_strlcpy(acStack_128,local_208,0x121);
    BIO_snprintf(acStack_1c8,0x14,"%04x - ",param3);
    BUF_strlcat(acStack_128,acStack_1c8,0x121);
    if (iVar5 < 1) {
      BUF_strlcat(acStack_128,"  ",0x121);
    }
    else {
      lVar8 = 0;
      do {
        while ((int)(param3 + (int)lVar8) < len) {
          pbVar1 = (byte *)(s + lVar8);
          uVar7 = '-';
          if (lVar8 != 7) {
            uVar7 = ' ';
          }
          lVar8 = lVar8 + 1;
          BIO_snprintf(acStack_1c8,0x14,"%02x%c",(uint)*pbVar1,uVar7);
          BUF_strlcat(acStack_128,acStack_1c8,0x121);
          if (iVar5 <= (int)lVar8) goto LAB_002b5fa4;
        }
        lVar8 = lVar8 + 1;
        BUF_strlcat(acStack_128,"   ",0x121);
      } while ((int)lVar8 < iVar5);
LAB_002b5fa4:
      BUF_strlcat(acStack_128,"  ",0x121);
      if ((int)param3 < len) {
        puVar6 = (uchar *)s;
        do {
          uVar7 = *puVar6;
          if (0x5e < (byte)(uVar7 - 0x20)) {
            uVar7 = '.';
          }
          BIO_snprintf(acStack_1c8,0x14,"%c",uVar7);
          BUF_strlcat(acStack_128,acStack_1c8,0x121);
          bVar3 = puVar6 != (uchar *)(s + (iVar5 - 1));
          puVar6 = puVar6 + 1;
        } while ((bVar3) && ((uchar *)(s + (ulong)local_214 + 1) != puVar6));
      }
    }
    BUF_strlcat(acStack_128,"\n",0x121);
    param3 = param3 + iVar5;
    local_20c = local_20c + 1;
    len_00 = strlen(acStack_128);
    iVar4 = (*cb)(acStack_128,len_00,u);
    local_210 = local_210 + iVar4;
    s = s + iVar5;
    local_214 = local_214 - iVar5;
    if (iVar2 == local_20c) {
      return local_210;
    }
  } while( true );
}

