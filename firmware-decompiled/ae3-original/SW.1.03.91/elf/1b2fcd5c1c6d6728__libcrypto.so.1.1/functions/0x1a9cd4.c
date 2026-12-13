// 功能：功能未能确认；可见对 BN_new、BN_set_word 的调用。
// rea decompile_all
// name: BN_hex2bn
// address: 0x1a9cd4
// body: available
// range: 0x1a9cd4-0x1a9e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_hex2bn(BIGNUM **a,char *str)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  BIGNUM *a_00;
  uint uVar8;
  int iVar9;
  char *pcVar11;
  char *pcVar10;
  long lVar12;
  
  if ((str != (char *)0x0) && (cVar2 = *str, cVar2 != '\0')) {
    if (cVar2 == '-') {
      str = str + 1;
    }
    lVar7 = 0;
    do {
      iVar1 = (int)lVar7;
      iVar3 = FUN_001bf340(str[lVar7],0x10);
      if (iVar3 == 0) goto LAB_001a9d48;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x20000000);
    iVar1 = 0x20000000;
LAB_001a9d48:
    if (iVar1 == 0 || 0x1fffffff < iVar1) {
      a_00 = (BIGNUM *)0x0;
    }
    else {
      uVar8 = (uint)(cVar2 == '-');
      iVar3 = uVar8 + iVar1;
      if (a == (BIGNUM **)0x0) {
        return iVar3;
      }
      a_00 = *a;
      if (a_00 == (BIGNUM *)0x0) {
        a_00 = BN_new();
        if (a_00 == (BIGNUM *)0x0) {
          return 0;
        }
      }
      else {
        BN_set_word(a_00,0);
      }
      if ((iVar1 * 4 < 0x7fffffc1) &&
         ((iVar1 * 4 + 0x3f >> 6 <= a_00->dmax || (lVar7 = FUN_001a5648(a_00), lVar7 != 0)))) {
        lVar12 = (long)iVar1;
        lVar7 = 0;
        iVar9 = iVar1;
        do {
          iVar6 = iVar9;
          if (0x10 < iVar9) {
            iVar6 = 0x10;
          }
          uVar5 = 0;
          pcVar11 = str + (lVar12 - iVar6);
          do {
            pcVar10 = pcVar11 + 1;
            iVar4 = OPENSSL_hexchar2int(*pcVar11);
            if (iVar4 < 0) {
              iVar4 = 0;
            }
            uVar5 = (long)iVar4 | uVar5 << 4;
            pcVar11 = pcVar10;
          } while (pcVar10 != str + ((ulong)(iVar6 - 1) - (long)iVar6) + lVar12 + 1);
          iVar9 = iVar9 + -0x10;
          lVar12 = lVar12 + -0x10;
          *(ulong *)((long)a_00->d + lVar7) = uVar5;
          lVar7 = lVar7 + 8;
        } while (0 < iVar9);
        a_00->top = iVar1 + 0xfU >> 4;
        FUN_001a5950(a_00);
        iVar1 = a_00->top;
        *a = a_00;
        if (iVar1 == 0) {
          return iVar3;
        }
        a_00->neg = uVar8;
        return iVar3;
      }
    }
    if (*a == (BIGNUM *)0x0) {
      BN_free(a_00);
    }
  }
  return 0;
}

