// 功能：功能未能确认；可见对 ERR_put_error、bn_expand2 的调用。
// rea decompile_all
// name: BN_lshift
// address: 0x22ad48
// body: available
// range: 0x22ad48-0x22b053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_lshift(BIGNUM *r,BIGNUM *a,int n)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong *__s;
  BIGNUM *pBVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  uint uVar13;
  long lVar14;
  uint *puVar15;
  uint uVar16;
  ulong *puVar17;
  ulong uVar18;
  undefined8 uVar19;
  
  if (n < 0) {
    ERR_put_error(3,0x91,0x77,"bn_shift.c",0x8d);
    return 0;
  }
  iVar3 = n >> 5;
  iVar9 = iVar3 + a->top;
  r->neg = a->neg;
  if (r->dmax <= iVar9) {
    pBVar8 = bn_expand2(r,iVar9 + 1);
    if (pBVar8 == (BIGNUM *)0x0) {
      return 0;
    }
    iVar9 = iVar3 + a->top;
  }
  __s = r->d;
  uVar13 = n & 0x1f;
  puVar17 = a->d;
  *(undefined4 *)((long)__s + (long)iVar9 * 4) = 0;
  uVar16 = a->top;
  if (uVar13 == 0) {
    iVar9 = uVar16 - 1;
    if (-1 < iVar9) {
      lVar10 = (long)(int)uVar16 * 4;
      lVar14 = ((long)(int)uVar16 + (long)iVar3) * 4;
      uVar18 = (long)puVar17 + lVar10;
      uVar2 = (long)puVar17 + lVar10 + -0x10;
      if ((ulong)((long)__s + lVar14 + -0x10) < uVar18 && uVar2 < (ulong)((long)__s + lVar14) ||
          uVar16 < 8) {
        lVar10 = (long)iVar9;
        do {
          *(undefined4 *)((long)__s + lVar10 * 4 + (long)iVar3 * 4) =
               *(undefined4 *)((long)puVar17 + lVar10 * 4);
          lVar10 = lVar10 + -1;
        } while (-1 < (int)lVar10);
      }
      else {
        uVar13 = (uint)uVar2 >> 2 & 3;
        if (uVar13 != 0) {
          iVar1 = iVar3 + iVar9;
          iVar9 = uVar16 - 2;
          *(undefined4 *)((long)__s + (long)iVar1 * 4) = *(undefined4 *)(uVar18 - 4);
          if (uVar13 != 1) {
            iVar1 = iVar3 + iVar9;
            iVar9 = uVar16 - 3;
            *(undefined4 *)((long)__s + (long)iVar1 * 4) = *(undefined4 *)(uVar18 - 8);
            if (uVar13 == 3) {
              iVar1 = iVar3 + iVar9;
              iVar9 = uVar16 - 4;
              *(undefined4 *)((long)__s + (long)iVar1 * 4) = *(undefined4 *)(uVar18 - 0xc);
            }
          }
        }
        uVar16 = uVar16 - uVar13;
        uVar18 = (ulong)uVar13 << 2 ^ 0xfffffffffffffffc;
        lVar11 = 0;
        uVar13 = 0;
        do {
          puVar6 = (undefined8 *)((long)puVar17 + lVar11 + lVar10 + -0xc + uVar18);
          uVar19 = *puVar6;
          uVar13 = uVar13 + 1;
          puVar7 = (undefined8 *)((long)__s + lVar11 + lVar14 + -0xc + uVar18);
          puVar7[1] = puVar6[1];
          *puVar7 = uVar19;
          lVar11 = lVar11 + -0x10;
        } while (uVar13 < uVar16 >> 2);
        iVar9 = iVar9 - (uVar16 & 0xfffffffc);
        if (uVar16 != (uVar16 & 0xfffffffc)) {
          lVar10 = (long)iVar9;
          *(undefined4 *)((long)__s + (long)(iVar3 + iVar9) * 4) =
               *(undefined4 *)((long)puVar17 + lVar10 * 4);
          if (iVar9 != 0) {
            *(undefined4 *)((long)__s + (long)(iVar3 + iVar9 + -1) * 4) =
                 *(undefined4 *)((long)puVar17 + lVar10 * 4 + -4);
            if (iVar9 + -2 != -1) {
              *(undefined4 *)((long)__s + (long)(iVar3 + iVar9 + -2) * 4) =
                   *(undefined4 *)((long)puVar17 + lVar10 * 4 + -8);
              if (iVar9 + -3 != -1) {
                *(undefined4 *)((long)__s + (long)(iVar3 + iVar9 + -3) * 4) =
                     *(undefined4 *)((long)puVar17 + lVar10 * 4 + -0xc);
                if (iVar9 + -4 != -1) {
                  *(undefined4 *)((long)__s + (long)(iVar3 + iVar9 + -4) * 4) =
                       *(undefined4 *)((long)puVar17 + lVar10 * 4 + -0x10);
                  if (iVar9 + -5 != -1) {
                    *(undefined4 *)((long)__s + (long)(iVar3 + iVar9 + -5) * 4) =
                         *(undefined4 *)((long)puVar17 + lVar10 * 4 + -0x14);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if (-1 < (int)(uVar16 - 1)) {
    lVar10 = (long)(int)(uVar16 - 1);
    uVar16 = *(uint *)((long)__s + ((long)iVar3 + (long)(int)uVar16) * 4);
    puVar15 = (uint *)((long)__s + (iVar3 + lVar10) * 4);
    do {
      uVar4 = *(uint *)((long)puVar17 + lVar10 * 4);
      lVar10 = lVar10 + -1;
      uVar5 = uVar4 >> (ulong)(0x20 - uVar13 & 0x1f) | uVar16;
      uVar16 = uVar4 << (ulong)uVar13;
      puVar15[1] = uVar5;
      *puVar15 = uVar16;
      puVar15 = puVar15 + -1;
    } while (-1 < (int)lVar10);
  }
  memset(__s,0,(long)iVar3 << 2);
  iVar9 = iVar3 + a->top + 1;
  r->top = iVar9;
  if (0 < iVar9) {
    piVar12 = (int *)((long)r->d + (long)iVar9 * 4 + -4);
    do {
      if (*piVar12 != 0) break;
      iVar9 = iVar9 + -1;
      piVar12 = piVar12 + -1;
    } while (iVar9 != 0);
    r->top = iVar9;
  }
  if (iVar9 == 0) {
    r->neg = 0;
    return 1;
  }
  return 1;
}

