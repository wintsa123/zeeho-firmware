// 功能：功能未能确认；可见对 BN_dup、ERR_put_error 的调用。
// rea decompile_all
// name: bn_dup_expand
// address: 0x2283f0
// body: available
// range: 0x2283f0-0x2285c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22850c to 0x196560 BN_dup (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIGNUM * bn_dup_expand(BIGNUM *a,int words)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong *ptr;
  ulong *puVar5;
  BIGNUM *pBVar6;
  uint uVar7;
  ulong *puVar8;
  ulong *puVar9;
  long lVar10;
  ulong *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  
  if (words <= a->dmax) {
    pBVar6 = BN_dup(a);
    return pBVar6;
  }
  if (0xffffff < words) {
    ERR_put_error(3,0x78,0x72,"bn_lib.c",0x138);
    return (BIGNUM *)0x0;
  }
  if (((uint)a->flags >> 1 & 1) != 0) {
    ERR_put_error(3,0x78,0x69,"bn_lib.c",0x13c);
    return (BIGNUM *)0x0;
  }
  ptr = CRYPTO_malloc(words << 2,"bn_lib.c",0x13f);
  if (ptr == (ulong *)0x0) {
    ERR_put_error(3,0x78,0x41,"bn_lib.c",0x141);
    return (BIGNUM *)0x0;
  }
  puVar5 = a->d;
  if (puVar5 == (ulong *)0x0) goto LAB_002284d8;
  uVar7 = a->top;
  uVar1 = (int)uVar7 >> 2;
  if ((int)uVar1 < 1) {
    puVar8 = ptr;
  }
  else {
    uVar4 = uVar1 - 1;
    if (ptr < puVar5 + 2 && puVar5 < ptr + 2 || uVar1 < 2) {
      puVar8 = ptr;
      puVar11 = puVar5;
      do {
        uVar13 = *puVar11;
        puVar9 = puVar8 + 2;
        puVar8[1] = puVar11[1];
        *puVar8 = uVar13;
        puVar8 = puVar9;
        puVar11 = puVar11 + 2;
      } while (ptr + (ulong)uVar4 * 2 + 2 != puVar9);
    }
    else {
      lVar10 = 0;
      do {
        uVar12 = *(undefined8 *)((long)puVar5 + lVar10);
        ((undefined8 *)((long)ptr + lVar10))[1] = ((undefined8 *)((long)puVar5 + lVar10))[1];
        *(undefined8 *)((long)ptr + lVar10) = uVar12;
        lVar10 = lVar10 + 0x10;
      } while (lVar10 != (ulong)uVar4 * 0x10 + 0x10);
    }
    uVar7 = a->top;
    puVar5 = puVar5 + ((long)(int)uVar4 + 1) * 2;
    puVar8 = ptr + ((long)(int)uVar4 + 1) * 2;
  }
  uVar7 = uVar7 & 3;
  if (uVar7 == 2) {
LAB_00228518:
    *(undefined4 *)((long)puVar8 + 4) = *(undefined4 *)((long)puVar5 + 4);
  }
  else {
    if (uVar7 == 3) {
      *(int *)(puVar8 + 1) = (int)puVar5[1];
      goto LAB_00228518;
    }
    if (uVar7 != 1) goto LAB_002284d8;
  }
  *(int *)puVar8 = (int)*puVar5;
LAB_002284d8:
  pBVar6 = BN_new();
  if (pBVar6 == (BIGNUM *)0x0) {
    CRYPTO_free(ptr);
  }
  else {
    iVar2 = a->top;
    iVar3 = a->neg;
    pBVar6->d = ptr;
    pBVar6->top = iVar2;
    pBVar6->dmax = words;
    pBVar6->neg = iVar3;
  }
  return pBVar6;
}

