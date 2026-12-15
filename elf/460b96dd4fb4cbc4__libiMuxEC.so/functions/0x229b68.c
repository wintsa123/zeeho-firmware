// 功能：功能未能确认；可见对 CRYPTO_strdup、CRYPTO_malloc 的调用。
// rea decompile_all
// name: BN_bn2hex
// address: 0x229b68
// body: available
// range: 0x229b68-0x229d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x229d04 to 0x1921b0 CRYPTO_strdup (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * BN_bn2hex(BIGNUM *a)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  
  if (a->top == 0) {
    pcVar5 = CRYPTO_strdup("0","bn_print.c",0x4c);
    return pcVar5;
  }
  pcVar5 = CRYPTO_malloc(a->top * 8 + 2,"bn_print.c",0x4d);
  if (pcVar5 == (char *)0x0) {
    ERR_put_error(3,0x69,0x41,"bn_print.c",0x4f);
  }
  else {
    pcVar9 = pcVar5;
    if (a->neg != 0) {
      pcVar9 = pcVar5 + 1;
      *pcVar5 = '-';
    }
    uVar4 = a->top - 1;
    if (-1 < (int)uVar4) {
      lVar7 = (long)(int)uVar4 << 2;
      bVar1 = false;
      do {
        uVar6 = *(uint *)((long)a->d + lVar7);
        uVar3 = uVar6 >> 0x18;
        bVar1 = uVar3 != 0 || bVar1;
        pcVar8 = pcVar9;
        if (bVar1) {
          pcVar8 = pcVar9 + 2;
          *pcVar9 = "0123456789ABCDEF"[(int)uVar3 >> 4];
          pcVar9[1] = "0123456789ABCDEF"[(int)(uVar3 & 0xf)];
          uVar6 = *(uint *)((long)a->d + lVar7);
        }
        uVar3 = uVar6 >> 0x10 & 0xff;
        bVar1 = bVar1 || uVar3 != 0;
        pcVar9 = pcVar8;
        if (bVar1) {
          cVar2 = "0123456789ABCDEF"[(int)(uVar6 >> 0x10 & 0xf)];
          pcVar9 = pcVar8 + 2;
          *pcVar8 = "0123456789ABCDEF"[(int)uVar3 >> 4];
          pcVar8[1] = cVar2;
          uVar6 = *(uint *)((long)a->d + lVar7);
        }
        uVar3 = uVar6 >> 8 & 0xff;
        bVar1 = bVar1 || uVar3 != 0;
        pcVar8 = pcVar9;
        if (bVar1) {
          cVar2 = "0123456789ABCDEF"[(int)(uVar6 >> 8 & 0xf)];
          pcVar8 = pcVar9 + 2;
          *pcVar9 = "0123456789ABCDEF"[(int)uVar3 >> 4];
          pcVar9[1] = cVar2;
          uVar6 = *(uint *)((long)a->d + lVar7);
        }
        lVar7 = lVar7 + -4;
        bVar1 = bVar1 || (uVar6 & 0xff) != 0;
        pcVar9 = pcVar8;
        if (bVar1) {
          pcVar9 = pcVar8 + 2;
          *pcVar8 = "0123456789ABCDEF"[(int)(uVar6 & 0xff) >> 4];
          pcVar8[1] = "0123456789ABCDEF"[(int)(uVar6 & 0xf)];
        }
      } while (lVar7 != ((long)(int)uVar4 - (ulong)uVar4) * 4 + -4);
    }
    *pcVar9 = '\0';
  }
  return pcVar5;
}

