// 功能：功能未能确认；可见对 ERR_put_error、BN_mod_mul 的调用。
// rea decompile_all
// name: BN_BLINDING_invert_ex
// address: 0x29a5c8
// body: available
// range: 0x29a5c8-0x29a823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x29a7d4 to 0x18fb30 BN_mod_mul_montgomery (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x29a818 to 0x199a00 BN_mod_mul (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_BLINDING_invert_ex(BIGNUM *n,BIGNUM *r,BN_BLINDING *b,BN_CTX *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  long lVar5;
  BN_MONT_CTX *mont;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  
  if ((r == (BIGNUM *)0x0) && (r = *(BIGNUM **)(b + 8), r == (BIGNUM *)0x0)) {
    ERR_put_error(3,0x65,0x6b,"bn_blind.c",0x111);
    return 0;
  }
  mont = *(BN_MONT_CTX **)(b + 0x48);
  if (mont == (BN_MONT_CTX *)0x0) {
    iVar4 = BN_mod_mul(n,n,r,*(BIGNUM **)(b + 0x18),param_4);
    return iVar4;
  }
  uVar1 = r->top;
  if (n->dmax < (int)uVar1) goto LAB_0029a7cc;
  uVar9 = (ulong)(int)uVar1;
  uVar2 = n->top;
  lVar8 = (long)(int)uVar2;
  if (uVar9 != 0) {
    puVar10 = n->d;
    uVar6 = -((ulong)puVar10 >> 2) & 3;
    uVar7 = uVar6 + 3;
    if (uVar7 < 4) {
      uVar7 = 4;
    }
    if (uVar9 - 1 < uVar7) {
      lVar12 = 0;
    }
    else {
      lVar12 = 0;
      if (uVar6 != 0) {
        lVar12 = 1;
        *(uint *)puVar10 = (uint)*puVar10 & (uint)(-lVar8 >> 0x3f);
        if (uVar6 != 1) {
          lVar12 = 2;
          *(uint *)((long)puVar10 + 4) = *(uint *)((long)puVar10 + 4) & (uint)(1 - lVar8 >> 0x3f);
          if (uVar6 == 3) {
            *(uint *)(puVar10 + 1) = (uint)puVar10[1] & (uint)(2 - lVar8 >> 0x3f);
            lVar12 = 3;
          }
        }
      }
      uVar11 = uVar9 - uVar6;
      lVar14 = lVar12 + 1;
      lVar5 = 0;
      uVar7 = 0;
      lVar13 = lVar12;
      do {
        lVar19 = lVar13 - lVar8;
        lVar20 = lVar14 - lVar8;
        uVar7 = uVar7 + 1;
        lVar17 = (2 - lVar8) + lVar13;
        lVar18 = (2 - lVar8) + lVar14;
        puVar3 = (undefined8 *)((long)puVar10 + lVar5 + uVar6 * 4);
        uVar16 = puVar3[1];
        uVar15 = *puVar3;
        lVar13 = lVar13 + 4;
        lVar14 = lVar14 + 4;
        bVar21 = (byte)(lVar19 >> 0x3f);
        bVar22 = (byte)(lVar20 >> 0x3f);
        bVar23 = (byte)(lVar17 >> 0x3f);
        bVar24 = (byte)(lVar18 >> 0x3f);
        puVar3 = (undefined8 *)((long)puVar10 + lVar5 + uVar6 * 4);
        puVar3[1] = CONCAT17((byte)((ulong)uVar16 >> 0x38) & bVar24,
                             CONCAT16((byte)((ulong)uVar16 >> 0x30) & bVar24,
                                      CONCAT15((byte)((ulong)uVar16 >> 0x28) & bVar24,
                                               CONCAT14((byte)((ulong)uVar16 >> 0x20) & bVar24,
                                                        CONCAT13((byte)((ulong)uVar16 >> 0x18) &
                                                                 bVar23,CONCAT12((byte)((ulong)
                                                  uVar16 >> 0x10) & bVar23,
                                                  CONCAT11((byte)((ulong)uVar16 >> 8) & bVar23,
                                                           (byte)uVar16 & bVar23)))))));
        *puVar3 = CONCAT17((byte)((ulong)uVar15 >> 0x38) & bVar22,
                           CONCAT16((byte)((ulong)uVar15 >> 0x30) & bVar22,
                                    CONCAT15((byte)((ulong)uVar15 >> 0x28) & bVar22,
                                             CONCAT14((byte)((ulong)uVar15 >> 0x20) & bVar22,
                                                      CONCAT13((byte)((ulong)uVar15 >> 0x18) &
                                                               bVar21,CONCAT12((byte)((ulong)uVar15
                                                                                     >> 0x10) &
                                                                               bVar21,CONCAT11((byte
                                                  )((ulong)uVar15 >> 8) & bVar21,
                                                  (byte)uVar15 & bVar21)))))));
        lVar5 = lVar5 + 0x10;
      } while (uVar7 < uVar11 >> 2);
      lVar12 = lVar12 + (uVar11 & 0xfffffffffffffffc);
      if (uVar11 == (uVar11 & 0xfffffffffffffffc)) goto LAB_0029a7b4;
    }
    uVar7 = lVar12 + 1;
    *(uint *)((long)puVar10 + lVar12 * 4) =
         *(uint *)((long)puVar10 + lVar12 * 4) & (uint)(lVar12 - lVar8 >> 0x3f);
    if (uVar7 < uVar9) {
      uVar6 = lVar12 + 2;
      *(uint *)((long)puVar10 + uVar7 * 4) =
           *(uint *)((long)puVar10 + uVar7 * 4) & (uint)((long)(uVar7 - lVar8) >> 0x3f);
      if (uVar6 < uVar9) {
        uVar7 = lVar12 + 3;
        *(uint *)((long)puVar10 + uVar6 * 4) =
             *(uint *)((long)puVar10 + uVar6 * 4) & (uint)((long)(uVar6 - lVar8) >> 0x3f);
        if (uVar7 < uVar9) {
          uVar6 = lVar12 + 4;
          *(uint *)((long)puVar10 + uVar7 * 4) =
               *(uint *)((long)puVar10 + uVar7 * 4) & (uint)((long)(uVar7 - lVar8) >> 0x3f);
          if (uVar6 < uVar9) {
            uVar7 = lVar12 + 5;
            *(uint *)((long)puVar10 + uVar6 * 4) =
                 *(uint *)((long)puVar10 + uVar6 * 4) & (uint)((long)(uVar6 - lVar8) >> 0x3f);
            if (uVar7 < uVar9) {
              *(uint *)((long)puVar10 + uVar7 * 4) =
                   *(uint *)((long)puVar10 + uVar7 * 4) & (uint)((long)(uVar7 - lVar8) >> 0x3f);
            }
          }
        }
      }
    }
  }
LAB_0029a7b4:
  n->top = (uVar1 ^ uVar2) & (uint)((long)(uVar9 - lVar8) >> 0x3f) ^ uVar1;
LAB_0029a7cc:
  iVar4 = BN_mod_mul_montgomery(n,n,r,mont,param_4);
  return iVar4;
}

