// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: ASN1_get_object
// address: 0x18266c
// body: available
// range: 0x18266c-0x1827f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_get_object(uchar **pp,long *plength,int *ptag,int *pclass,long omax)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  
  if (omax != 0) {
    pbVar7 = *pp;
    lVar5 = omax + -1;
    pbVar8 = pbVar7 + 1;
    bVar1 = *pbVar7;
    uVar3 = bVar1 & 0x1f;
    if (uVar3 == 0x1f) {
      if (lVar5 != 0) {
        uVar6 = 0;
        pbVar9 = pbVar8;
        while( true ) {
          pbVar8 = pbVar9 + 1;
          bVar2 = *pbVar9;
          lVar5 = lVar5 + -1;
          if (-1 < (char)bVar2) break;
          uVar6 = (ulong)bVar2 & 0x7f | uVar6 << 7;
          if ((lVar5 == 0) || (pbVar9 = pbVar8, 0xffffff < (long)uVar6)) goto LAB_00182738;
        }
        if (lVar5 != 0) {
          uVar3 = (uint)bVar2 | (uint)(uVar6 << 7);
          goto LAB_001826c4;
        }
      }
    }
    else if (lVar5 != 0) {
LAB_001826c4:
      *ptag = uVar3;
      *pclass = bVar1 & 0xc0;
      if (0 < lVar5) {
        pbVar9 = pbVar8 + 1;
        bVar2 = *pbVar8;
        if (bVar2 == 0x80) {
          uVar3 = 1;
          uVar6 = 0;
        }
        else {
          uVar3 = bVar2 & 0x7f;
          uVar6 = (ulong)uVar3;
          if ((char)bVar2 < '\0') {
            if (lVar5 <= (int)(uVar3 + 1)) goto LAB_00182738;
LAB_001826f8:
            iVar4 = (int)uVar6;
            if (iVar4 != 0) {
              if (*pbVar9 == 0) goto LAB_00182764;
              if (iVar4 < 9) {
                pbVar8 = pbVar9 + iVar4;
                uVar6 = 0;
                for (; pbVar8 != pbVar9; pbVar9 = pbVar9 + 1) {
                  uVar6 = (ulong)*pbVar9 | uVar6 << 8;
                }
                if ((long)uVar6 < 0) goto LAB_00182738;
                goto LAB_00182780;
              }
              goto LAB_00182738;
            }
            uVar6 = 0;
          }
LAB_00182780:
          uVar3 = 0;
        }
        *plength = uVar6;
        uVar10 = bVar1 & 0x20;
        if ((uVar3 == 0) || ((bVar1 & 0x20) != 0)) {
          if (omax - ((long)pbVar9 - (long)pbVar7) < (long)uVar6) {
            uVar10 = uVar10 | 0x80;
            ERR_put_error(0xd,0x72,0x9b,"crypto/asn1/asn1_lib.c",0x5b);
          }
          *pp = pbVar9;
          return uVar10 | uVar3;
        }
      }
    }
  }
LAB_00182738:
  ERR_put_error(0xd,0x72,0x7b,"crypto/asn1/asn1_lib.c",0x65);
  return 0x80;
LAB_00182764:
  pbVar9 = pbVar9 + 1;
  uVar6 = (ulong)(iVar4 - 1);
  goto LAB_001826f8;
}

