// 功能：功能未能确认；可见对 BN_new、BN_set_word 的调用。
// rea decompile_all
// name: BN_dec2bn
// address: 0x1a9e9c
// body: available
// range: 0x1a9e9c-0x1aa057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_dec2bn(BIGNUM **a,char *str)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  BIGNUM *a_00;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  ulong w;
  
  if ((str != (char *)0x0) && (cVar1 = *str, cVar1 != '\0')) {
    if (cVar1 == '-') {
      str = str + 1;
    }
    lVar5 = 0;
    do {
      uVar2 = (uint)lVar5;
      iVar3 = FUN_001bf340(str[lVar5],4);
      if (iVar3 == 0) goto LAB_001a9f10;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x20000000);
    uVar2 = 0x20000000;
LAB_001a9f10:
    if (uVar2 == 0 || 0x1fffffff < (int)uVar2) {
      a_00 = (BIGNUM *)0x0;
    }
    else {
      uVar8 = (uint)(cVar1 == '-');
      iVar3 = uVar8 + uVar2;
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
      if (((int)(uVar2 * 4) < 0x7fffffc1) &&
         (((int)(uVar2 * 4 + 0x3f) >> 6 <= a_00->dmax || (lVar5 = FUN_001a5648(a_00), lVar5 != 0))))
      {
        w = 0;
        iVar4 = 0x13 - uVar2 % 0x13;
        if (iVar4 == 0x13) {
          iVar4 = 0;
        }
        pbVar6 = (byte *)str;
        while( true ) {
          do {
            if (pbVar6 == (byte *)(str + (int)uVar2)) {
              FUN_001a5950(a_00);
              iVar4 = a_00->top;
              *a = a_00;
              if (iVar4 == 0) {
                return iVar3;
              }
              a_00->neg = uVar8;
              return iVar3;
            }
            pbVar7 = pbVar6 + 1;
            iVar4 = iVar4 + 1;
            w = (long)(int)(*pbVar6 - 0x30) + w * 10;
            pbVar6 = pbVar7;
          } while (iVar4 != 0x13);
          iVar4 = BN_mul_word(a_00,10000000000000000000);
          if ((iVar4 == 0) || (iVar4 = BN_add_word(a_00,w), iVar4 == 0)) break;
          iVar4 = 0;
          w = 0;
        }
      }
    }
    if (*a == (BIGNUM *)0x0) {
      BN_free(a_00);
    }
  }
  return 0;
}

