// 功能：功能未能确认；可见对 strlen、toupper 的调用。
// rea decompile_all
// name: CdxUrlUnescapeString
// address: 0x10b308
// body: available
// range: 0x10b308-0x10b4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CdxUrlUnescapeString(char *pOutbuf,char *pInbuf)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  size_t sVar4;
  char *pInbuf_local;
  char *pOutbuf_local;
  int len;
  uchar c2;
  uchar c1;
  uchar c;
  int i;
  
  sVar4 = strlen(pInbuf);
  pOutbuf_local = pOutbuf;
  for (i = 0; i < (int)sVar4; i = i + 1) {
    c = pInbuf[i];
    if ((c == '%') && (i < (int)sVar4 + -2)) {
      iVar3 = toupper((uint)(byte)pInbuf[(long)i + 1]);
      bVar1 = (byte)iVar3;
      iVar3 = toupper((uint)(byte)pInbuf[(long)i + 2]);
      bVar2 = (byte)iVar3;
      if (((0x2f < bVar1) && (bVar1 < 0x38)) &&
         (((0x2f < bVar2 && (bVar2 < 0x3a)) || ((0x40 < bVar2 && (bVar2 < 0x47)))))) {
        if ((bVar1 < 0x30) || (0x39 < bVar1)) {
          c1 = bVar1 - 0x37;
        }
        else {
          c1 = bVar1 - 0x30;
        }
        if ((bVar2 < 0x30) || (0x39 < bVar2)) {
          c2 = bVar2 - 0x37;
        }
        else {
          c2 = bVar2 - 0x30;
        }
        c = c1 * '\x10' + c2;
        i = i + 2;
      }
    }
    *pOutbuf_local = c;
    pOutbuf_local = pOutbuf_local + 1;
  }
  *pOutbuf_local = '\0';
  return;
}

