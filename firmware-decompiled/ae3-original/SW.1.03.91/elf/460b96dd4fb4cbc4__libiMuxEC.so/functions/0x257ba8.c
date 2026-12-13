// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: ASN1_get_object
// address: 0x257ba8
// body: available
// range: 0x257ba8-0x257d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_get_object(uchar **pp,long *plength,int *ptag,int *pclass,long omax)

{
  byte bVar1;
  byte bVar2;
  ulong uVar3;
  byte *pbVar5;
  byte *pbVar4;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  
  if (omax != 0) {
    pbVar11 = *pp;
    lVar8 = omax + -1;
    pbVar10 = pbVar11 + 1;
    bVar1 = *pbVar11;
    uVar9 = bVar1 & 0x1f;
    if (uVar9 == 0x1f) {
      if (lVar8 != 0) {
        uVar3 = 0;
        pbVar12 = pbVar10;
        do {
          pbVar10 = pbVar12 + 1;
          bVar2 = *pbVar12;
          uVar7 = uVar3 << 7;
          lVar8 = lVar8 + -1;
          uVar3 = (ulong)bVar2 & 0x7f | uVar7;
          if (-1 < (char)bVar2) {
            uVar9 = (uint)bVar2 | (uint)uVar7;
            goto joined_r0x00257d3c;
          }
          pbVar12 = pbVar10;
        } while (lVar8 != 0 && (long)uVar3 < 0x1000000);
      }
    }
    else {
joined_r0x00257d3c:
      if (lVar8 != 0) {
        *ptag = uVar9;
        *pclass = bVar1 & 0xc0;
        if (0 < lVar8) {
          uVar9 = bVar1 & 0x20;
          pbVar12 = pbVar10 + 1;
          bVar2 = *pbVar10;
          if (bVar2 == 0x80) {
            *plength = 0;
            if ((bVar1 & 0x20) == 0) goto LAB_00257c14;
            uVar3 = 0;
            uVar13 = 1;
          }
          else {
            uVar3 = (ulong)bVar2 & 0x7f;
            if ((char)bVar2 < '\0') {
              if (8 < uVar3 || lVar8 <= (long)uVar3) goto LAB_00257c14;
              if ((bVar2 & 0x7f) == 0) {
                uVar3 = 0;
              }
              else {
                pbVar5 = pbVar12;
                uVar7 = 0;
                do {
                  uVar6 = uVar7;
                  pbVar4 = pbVar5 + 1;
                  uVar7 = (ulong)*pbVar5 | uVar6 << 8;
                  pbVar5 = pbVar4;
                } while (pbVar4 != pbVar10 + uVar3 + 1);
                pbVar12 = pbVar12 + uVar3;
                uVar3 = uVar7;
                if ((uVar6 & 0xffffffffffffff) >> 0x37 != 0) goto LAB_00257c14;
              }
            }
            uVar13 = 0;
            *plength = uVar3;
          }
          if (omax - ((long)pbVar12 - (long)pbVar11) < (long)uVar3) {
            ERR_put_error(0xd,0x72,0x9b,"asn1_lib.c",0x93);
            uVar9 = uVar9 | 0x80;
          }
          *pp = pbVar12;
          return uVar9 | uVar13;
        }
      }
    }
  }
LAB_00257c14:
  ERR_put_error(0xd,0x72,0x7b,"asn1_lib.c",0x9d);
  return 0x80;
}

