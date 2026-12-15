// 功能：功能未能确认；可见对 BN_set_word、bn_expand2 的调用。
// rea decompile_all
// name: BN_GF2m_mod_arr
// address: 0x2d4ca0
// body: available
// range: 0x2d4ca0-0x2d4f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 BN_GF2m_mod_arr(BIGNUM *param_1,BIGNUM *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  BIGNUM *pBVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ulong *puVar9;
  ulong *puVar10;
  uint *puVar11;
  uint *puVar12;
  
  uVar8 = *param_3;
  if (uVar8 == 0) {
    BN_set_word(param_1,0);
    return 1;
  }
  if (param_2 == param_1) {
    iVar6 = param_1->top;
    puVar9 = param_1->d;
  }
  else {
    iVar6 = param_2->top;
    if (param_1->dmax < iVar6) {
      pBVar5 = bn_expand2(param_1,iVar6);
      if (pBVar5 == (BIGNUM *)0x0) {
        return 0;
      }
      iVar6 = param_2->top;
    }
    puVar9 = param_1->d;
    if (0 < iVar6) {
      puVar10 = param_2->d;
      lVar4 = 0;
      do {
        iVar3 = (int)lVar4;
        *(uint *)((long)puVar9 + lVar4 * 4) = *(uint *)((long)puVar10 + lVar4 * 4);
        lVar4 = lVar4 + 1;
        iVar6 = param_2->top;
      } while (iVar3 + 1 < iVar6);
    }
    param_1->top = iVar6;
    uVar8 = *param_3;
  }
  uVar7 = uVar8 + 0x1f;
  if (-1 < (int)uVar8) {
    uVar7 = uVar8;
  }
  iVar6 = iVar6 + -1;
  iVar3 = (int)uVar7 >> 5;
joined_r0x002d4d24:
  if (iVar3 < iVar6) {
    do {
      uVar8 = *(uint *)((long)puVar9 + (long)iVar6 * 4);
      if (uVar8 == 0) {
        iVar6 = iVar6 + -1;
      }
      else {
        *(uint *)((long)puVar9 + (long)iVar6 * 4) = 0;
        uVar7 = param_3[1];
        if (uVar7 != 0) {
          puVar12 = param_3 + 2;
          do {
            while( true ) {
              uVar7 = *param_3 - uVar7;
              uVar1 = uVar7 & 0x1f;
              if (-1 < (int)-uVar7) {
                uVar1 = -(-uVar7 & 0x1f);
              }
              uVar2 = uVar7 + 0x1f;
              if (-1 < (int)uVar7) {
                uVar2 = uVar7;
              }
              lVar4 = (long)(iVar6 - ((int)uVar2 >> 5));
              *(uint *)((long)puVar9 + lVar4 * 4) =
                   *(uint *)((long)puVar9 + lVar4 * 4) ^ uVar8 >> (ulong)(uVar1 & 0x1f);
              if (uVar1 == 0) break;
              *(uint *)((long)puVar9 + (lVar4 + -1) * 4) =
                   *(uint *)((long)puVar9 + (lVar4 + -1) * 4) ^
                   uVar8 << (ulong)(0x20 - uVar1 & 0x1f);
              uVar7 = *puVar12;
              puVar12 = puVar12 + 1;
              if (uVar7 == 0) goto LAB_002d4dbc;
            }
            uVar7 = *puVar12;
            puVar12 = puVar12 + 1;
          } while (uVar7 != 0);
        }
LAB_002d4dbc:
        lVar4 = (long)(iVar6 - iVar3);
        uVar1 = -*param_3;
        uVar7 = *param_3 & 0x1f;
        if (-1 < (int)uVar1) {
          uVar7 = -(uVar1 & 0x1f);
        }
        *(uint *)((long)puVar9 + lVar4 * 4) =
             *(uint *)((long)puVar9 + lVar4 * 4) ^ uVar8 >> (ulong)(uVar7 & 0x1f);
        if (uVar7 != 0) goto code_r0x002d4df0;
      }
      if (iVar6 <= iVar3) break;
    } while( true );
  }
  if (iVar3 == iVar6) {
    uVar1 = -*param_3;
    uVar8 = *param_3 & 0x1f;
    uVar7 = *(uint *)((long)puVar9 + (long)iVar3 * 4);
    if (-1 < (int)uVar1) {
      uVar8 = -(uVar1 & 0x1f);
    }
    puVar12 = (uint *)((long)puVar9 + (long)iVar3 * 4);
    uVar1 = uVar7 >> (ulong)(uVar8 & 0x1f);
    while (uVar1 != 0) {
      uVar7 = (uVar7 << (ulong)(0x20 - uVar8 & 0x1f)) >> (ulong)(0x20 - uVar8 & 0x1f);
      if (uVar8 == 0) {
        uVar7 = 0;
      }
      *puVar12 = uVar7;
      *(uint *)puVar9 = (uint)*puVar9 ^ uVar1;
      uVar8 = param_3[1];
      if (uVar8 != 0) {
        puVar11 = param_3 + 2;
        do {
          uVar7 = uVar8 & 0x1f;
          if (-1 < (int)-uVar8) {
            uVar7 = -(-uVar8 & 0x1f);
          }
          uVar2 = uVar8 + 0x1f;
          if (-1 < (int)uVar8) {
            uVar2 = uVar8;
          }
          uVar8 = uVar1 >> (ulong)(0x20 - uVar7 & 0x1f);
          lVar4 = (long)((int)uVar2 >> 5);
          *(uint *)((long)puVar9 + lVar4 * 4) =
               *(uint *)((long)puVar9 + lVar4 * 4) ^ uVar1 << (ulong)(uVar7 & 0x1f);
          if ((uVar7 != 0) && (uVar8 != 0)) {
            *(uint *)((long)puVar9 + (lVar4 + 1) * 4) =
                 *(uint *)((long)puVar9 + (lVar4 + 1) * 4) ^ uVar8;
          }
          uVar8 = *puVar11;
          puVar11 = puVar11 + 1;
        } while (uVar8 != 0);
      }
      uVar7 = *puVar12;
      uVar1 = -*param_3;
      uVar8 = *param_3 & 0x1f;
      if (-1 < (int)uVar1) {
        uVar8 = -(uVar1 & 0x1f);
      }
      uVar1 = uVar7 >> (ulong)(uVar8 & 0x1f);
    }
  }
  iVar6 = param_1->top;
  if (0 < iVar6) {
    puVar12 = (uint *)((long)puVar9 + (long)iVar6 * 4);
    do {
      puVar12 = puVar12 + -1;
      if (*puVar12 != 0) break;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    param_1->top = iVar6;
  }
  if (iVar6 == 0) {
    param_1->neg = 0;
    return 1;
  }
  return 1;
code_r0x002d4df0:
  *(uint *)((long)puVar9 + (lVar4 + -1) * 4) =
       *(uint *)((long)puVar9 + (lVar4 + -1) * 4) ^ uVar8 << (ulong)(0x20 - uVar7 & 0x1f);
  goto joined_r0x002d4d24;
}

