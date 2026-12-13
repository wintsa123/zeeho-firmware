// 功能：功能未能确认；可见对 strlen、toupper 的调用。
// rea decompile_all
// name: CdxUrlEscapeStringPart
// address: 0x10b4c0
// body: available
// range: 0x10b4c0-0x10b72b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CdxUrlEscapeStringPart(char *pOutbuf,char *pInbuf)

{
  uchar *puVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  size_t sVar5;
  char *pInbuf_local;
  char *pOutbuf_local;
  uchar c;
  int len;
  uchar c_2;
  uchar c_1;
  int i;
  
  sVar5 = strlen(pInbuf);
  pOutbuf_local = pOutbuf;
  for (i = 0; i < (int)sVar5; i = i + 1) {
    bVar2 = pInbuf[i];
    if ((bVar2 == 0x25) && (i < (int)sVar5 + -2)) {
      iVar4 = toupper((uint)(byte)pInbuf[(long)i + 1]);
      c_1 = (uchar)iVar4;
      iVar4 = toupper((uint)(byte)pInbuf[(long)i + 2]);
      c_2 = (uchar)iVar4;
    }
    else {
      c_1 = 0x81;
      c_2 = 0x81;
    }
    if ((((bVar2 < 0x41) || (0x5a < bVar2)) && ((bVar2 < 0x61 || (0x7a < bVar2)))) &&
       ((bVar2 < 0x30 || (0x39 < bVar2)))) {
      if (((bVar2 == 0x25) && (((0x2f < c_1 && (c_1 < 0x3a)) || ((0x40 < c_1 && (c_1 < 0x47)))))) &&
         (((0x2f < c_2 && (c_2 < 0x3a)) || ((0x40 < c_2 && (c_2 < 0x47)))))) {
        *pOutbuf_local = '%';
        pOutbuf_local = pOutbuf_local + 1;
      }
      else {
        bVar3 = bVar2 >> 4;
        bVar2 = bVar2 & 0xf;
        if (bVar3 < 10) {
          c_1 = bVar3 + 0x30;
        }
        else {
          c_1 = bVar3 + 0x37;
        }
        if (bVar2 < 10) {
          c_2 = bVar2 + 0x30;
        }
        else {
          c_2 = bVar2 + 0x37;
        }
        *pOutbuf_local = '%';
        puVar1 = (uchar *)(pOutbuf_local + 2);
        pOutbuf_local[1] = c_1;
        pOutbuf_local = pOutbuf_local + 3;
        *puVar1 = c_2;
      }
    }
    else {
      *pOutbuf_local = bVar2;
      pOutbuf_local = pOutbuf_local + 1;
    }
  }
  *pOutbuf_local = '\0';
  return;
}

