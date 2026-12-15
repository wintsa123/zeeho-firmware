// 功能：功能未能确认；可见对 ASN1_PRINTABLE_type 的调用。
// rea decompile_all
// name: ASN1_UNIVERSALSTRING_to_string
// address: 0x2ba4c0
// body: available
// range: 0x2ba4c0-0x2ba5bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_UNIVERSALSTRING_to_string(ASN1_UNIVERSALSTRING *s)

{
  uchar *puVar1;
  uchar *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uchar *puVar6;
  long lVar7;
  uchar *puVar8;
  
  if ((s->type == 0x1c) && (uVar3 = s->length, (uVar3 & 3) == 0)) {
    puVar8 = s->data;
    if ((int)uVar3 < 1) {
LAB_002ba548:
      lVar7 = 3;
      puVar6 = puVar8;
      if (3 < (int)uVar3) {
        while( true ) {
          iVar5 = (int)lVar7;
          *puVar6 = puVar8[lVar7];
          lVar7 = lVar7 + 4;
          puVar8 = puVar6 + 1;
          if (s->length <= iVar5 + 4) break;
          puVar8 = s->data;
          puVar6 = puVar6 + 1;
        }
      }
      *puVar8 = '\0';
      iVar4 = s->length;
      iVar5 = iVar4 + 3;
      if (-1 < iVar4) {
        iVar5 = iVar4;
      }
      s->length = iVar5 >> 2;
      iVar5 = ASN1_PRINTABLE_type(s->data,iVar5 >> 2);
      s->type = iVar5;
      return 1;
    }
    if (((*puVar8 == '\0') && (puVar8[1] == '\0')) && (puVar8[2] == '\0')) {
      puVar6 = puVar8;
      do {
        puVar2 = puVar6 + 4;
        if (puVar2 == puVar8 + ((ulong)(uVar3 - 1) & 0xfffffffc) + 4) goto LAB_002ba548;
      } while (((*puVar2 == '\0') && (puVar6[5] == '\0')) &&
              (puVar1 = puVar6 + 6, puVar6 = puVar2, *puVar1 == '\0'));
    }
  }
  return 0;
}

