// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: BN_GF2m_mod_inv
// address: 0x1a3b10
// body: available
// range: 0x1a3b10-0x1a3ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool BN_GF2m_mod_inv(BIGNUM *param_1,undefined8 param_2,BIGNUM *param_3,BN_CTX *param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  BIGNUM *pBVar8;
  BIGNUM *b;
  BIGNUM *pBVar9;
  BIGNUM *pBVar10;
  BIGNUM *a;
  BIGNUM *pBVar11;
  long lVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong *puVar23;
  BIGNUM *pBVar24;
  
  BN_CTX_start(param_4);
  pBVar8 = BN_CTX_get(param_4);
  if (pBVar8 != (BIGNUM *)0x0) {
    do {
      iVar6 = BN_num_bits(param_3);
      iVar6 = BN_priv_rand(pBVar8,iVar6 + -1,0xffffffff,0);
      if (iVar6 == 0) goto LAB_001a3b50;
      iVar6 = BN_is_zero(pBVar8);
    } while (iVar6 != 0);
    iVar6 = BN_GF2m_mod_mul(param_1,param_2,pBVar8,param_3,param_4);
    if (iVar6 != 0) {
      BN_CTX_start(param_4);
      b = BN_CTX_get(param_4);
      pBVar9 = BN_CTX_get(param_4);
      pBVar10 = BN_CTX_get(param_4);
      a = BN_CTX_get(param_4);
      bVar5 = false;
      if ((((a != (BIGNUM *)0x0) && (iVar6 = BN_GF2m_mod(pBVar10,param_1,param_3), iVar6 != 0)) &&
          (iVar6 = BN_is_zero(pBVar10), iVar6 == 0)) &&
         (pBVar11 = BN_copy(a,param_3), pBVar11 != (BIGNUM *)0x0)) {
        iVar6 = BN_num_bits(pBVar10);
        iVar7 = BN_num_bits(a);
        iVar3 = param_3->top;
        lVar12 = FUN_001a57d8(pBVar10,iVar3);
        if (lVar12 != 0) {
          puVar15 = pBVar10->d;
          for (lVar12 = (long)pBVar10->top; (int)lVar12 < iVar3; lVar12 = lVar12 + 1) {
            puVar15[lVar12] = 0;
          }
          pBVar10->top = iVar3;
          lVar12 = FUN_001a57d8(b,iVar3);
          if (lVar12 != 0) {
            puVar14 = b->d;
            *puVar14 = 1;
            lVar12 = 0;
            while (lVar12 = lVar12 + 1, (int)lVar12 < iVar3) {
              puVar14[lVar12] = 0;
            }
            b->top = iVar3;
            lVar12 = FUN_001a57d8(pBVar9,iVar3);
            if (lVar12 != 0) {
              puVar16 = pBVar9->d;
              for (lVar12 = 0; (int)lVar12 < iVar3; lVar12 = lVar12 + 1) {
                puVar16[lVar12] = 0;
              }
              puVar17 = a->d;
              pBVar9->top = iVar3;
LAB_001a3cec:
              for (; uVar18 = *puVar15, iVar6 != 0; iVar6 = iVar6 + -1) {
                if ((uVar18 & 1) != 0) {
                  if (iVar6 < 0x41) goto LAB_001a3d00;
                  goto LAB_001a3d08;
                }
                puVar23 = param_3->d;
                lVar19 = 0;
                uVar22 = -(*puVar14 & 1);
                uVar13 = uVar22 & *puVar23 ^ *puVar14;
                lVar12 = 0;
                while( true ) {
                  puVar1 = (ulong *)((long)puVar15 + lVar12);
                  uVar21 = uVar18 >> 1;
                  uVar20 = uVar13 >> 1;
                  puVar2 = (ulong *)((long)puVar14 + lVar12);
                  lVar12 = lVar12 + 8;
                  if (iVar3 + -1 <= (int)lVar19) break;
                  uVar18 = *(ulong *)((long)puVar15 + lVar12);
                  puVar15[lVar19] = uVar21 | uVar18 << 0x3f;
                  uVar13 = uVar22 & *(ulong *)((long)puVar23 + lVar12) ^
                           *(ulong *)((long)puVar14 + lVar12);
                  puVar14[lVar19] = uVar20 | uVar13 << 0x3f;
                  lVar19 = lVar19 + 1;
                }
                *puVar1 = uVar21;
                *puVar2 = uVar20;
              }
              if (uVar18 == 0) goto LAB_001a3e38;
LAB_001a3d00:
              if (uVar18 != 1) {
LAB_001a3d08:
                pBVar11 = pBVar10;
                pBVar24 = b;
                iVar4 = iVar6;
                if (iVar6 < iVar7) {
                  puVar14 = puVar16;
                  puVar15 = puVar17;
                  puVar16 = b->d;
                  puVar17 = pBVar10->d;
                  pBVar11 = a;
                  pBVar24 = pBVar9;
                  a = pBVar10;
                  pBVar9 = b;
                  iVar4 = iVar7;
                  iVar7 = iVar6;
                }
                iVar6 = iVar4;
                for (lVar12 = 0; (int)lVar12 < iVar3; lVar12 = lVar12 + 1) {
                  puVar15[lVar12] = puVar15[lVar12] ^ puVar17[lVar12];
                  puVar14[lVar12] = puVar14[lVar12] ^ puVar16[lVar12];
                }
                pBVar10 = pBVar11;
                b = pBVar24;
                if (iVar6 == iVar7) {
                  lVar12 = (long)((iVar7 + -1) / 0x40);
                  while( true ) {
                    if ((puVar15[lVar12] != 0) || ((int)lVar12 == 0)) break;
                    lVar12 = lVar12 + -1;
                  }
                  iVar6 = BN_num_bits_word(puVar15[lVar12]);
                  iVar6 = iVar6 + (int)lVar12 * 0x40;
                }
                goto LAB_001a3cec;
              }
              FUN_001a5950(b);
              pBVar10 = BN_copy(param_1,b);
              bVar5 = pBVar10 != (BIGNUM *)0x0;
            }
          }
        }
      }
LAB_001a3e38:
      BN_CTX_end(param_4);
      if (bVar5) {
        iVar6 = BN_GF2m_mod_mul(param_1,param_1,pBVar8,param_3,param_4);
        bVar5 = iVar6 != 0;
        goto LAB_001a3b54;
      }
    }
  }
LAB_001a3b50:
  bVar5 = false;
LAB_001a3b54:
  BN_CTX_end(param_4);
  return bVar5;
}

