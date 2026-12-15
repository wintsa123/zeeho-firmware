// 功能：功能未能确认；可见对 BN_is_zero、CRYPTO_strdup 的调用。
// rea decompile_all
// name: BN_bn2hex
// address: 0x1a99b0
// body: available
// range: 0x1a99b0-0x1a9adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a99ec to 0x2347cc CRYPTO_strdup (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * BN_bn2hex(BIGNUM *a)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  char *pcVar10;
  ulong uVar11;
  
  iVar4 = BN_is_zero();
  if (iVar4 != 0) {
    pcVar5 = CRYPTO_strdup("0","crypto/bn/bn_print.c",0x1b);
    return pcVar5;
  }
  bVar1 = false;
  pcVar5 = CRYPTO_malloc(a->top * 0x10 + 2,"crypto/bn/bn_print.c",0x1c);
  if (pcVar5 == (char *)0x0) {
    ERR_put_error(3,0x69,0x41,"crypto/bn/bn_print.c",0x1e);
  }
  else {
    if (a->neg == 0) {
      pcVar10 = pcVar5;
    }
    else {
      *pcVar5 = '-';
      pcVar10 = pcVar5 + 1;
    }
    uVar3 = a->top - 1;
    uVar6 = (ulong)uVar3;
    uVar11 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3;
    for (; -1 < (int)uVar6; uVar6 = (ulong)((int)uVar6 - 1)) {
      uVar9 = 0x38;
      pcVar8 = pcVar10;
      do {
        uVar7 = *(ulong *)((long)a->d + uVar11) >> (uVar9 & 0x3f);
        bVar1 = bVar1 || (uVar7 & 0xff) != 0;
        pcVar10 = pcVar8;
        if (bVar1) {
          cVar2 = "0123456789ABCDEF"[uVar7 & 0xf];
          pcVar10 = pcVar8 + 2;
          *pcVar8 = "0123456789ABCDEF"[((uint)uVar7 & 0xff) >> 4];
          pcVar8[1] = cVar2;
        }
        uVar3 = (int)uVar9 - 8;
        uVar9 = (ulong)uVar3;
        pcVar8 = pcVar10;
      } while (uVar3 != 0xfffffff8);
      uVar11 = uVar11 - 8;
    }
    *pcVar10 = '\0';
  }
  return pcVar5;
}

