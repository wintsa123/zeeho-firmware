// 功能：功能未能确认；可见对 __gmpn_copyi、__gmpn_sub_n 的调用。
// rea decompile_all
// name: __gmpn_preinv_mu_divappr_q
// address: 0x13fdd4
// body: available
// range: 0x13fdd4-0x140227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__gmpn_preinv_mu_divappr_q
          (long param_1,long param_2,long param_3,ulong *param_4,long param_5,long param_6,
          long param_7,long param_8)

{
  long *plVar1;
  ulong *puVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  ulong *puVar13;
  char *pcVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong unaff_x27;
  long lVar17;
  long local_48;
  long local_20;
  undefined8 local_18;
  int local_c;
  
  param_3 = param_3 - param_5;
  param_2 = param_2 + param_3 * 8;
  lVar6 = param_5;
  do {
    lVar6 = lVar6 + -1;
    if (lVar6 < 0) {
      local_c = 0;
      goto LAB_0013fe28;
    }
    uVar5 = *(ulong *)(param_2 + lVar6 * 8);
  } while (uVar5 == param_4[lVar6]);
  if (uVar5 < param_4[lVar6]) {
    __gmpn_copyi(param_8,param_2,param_5);
    local_18 = 0;
    local_c = -1;
  }
  else {
    local_c = 1;
LAB_0013fe28:
    __gmpn_sub_n(param_8,param_2,param_4,param_5);
    local_18 = 1;
  }
  if (param_3 == 0) {
    return local_18;
  }
  plVar1 = (long *)(param_8 + param_5 * 0x10);
  puVar16 = (ulong *)(param_1 + param_3 * 8);
  puVar2 = (ulong *)(param_8 + param_5 * 8);
  lVar6 = param_3;
  local_20 = param_6;
LAB_0013fe68:
  if (0 < lVar6) {
    if (lVar6 < param_7) {
      local_20 = local_20 + (param_7 - lVar6) * 8;
      param_7 = lVar6;
    }
    puVar16 = puVar16 + -param_7;
    param_2 = param_2 + param_7 * -8;
    lVar7 = (param_5 - param_7) * 8;
    lVar8 = param_8 + lVar7;
    __gmpn_mul_n(puVar2,lVar8,local_20,param_7);
    local_48 = param_7 + param_5;
    lVar3 = param_8 + local_48 * 8;
    unaff_x27 = __gmpn_add_n(puVar16,lVar3,lVar8,param_7);
    if (unaff_x27 == 0) goto LAB_0013ff98;
    pcVar14 = "cy == 0";
    uVar10 = 0xce;
    do {
      __gmp_assert_fail("mu_divappr_q.c",uVar10,pcVar14);
LAB_0013ff98:
      lVar6 = lVar6 - param_7;
      if (lVar6 == 0) break;
      if (param_7 < 0xd) {
        __gmpn_mul(puVar2,param_4,param_5,puVar16,param_7);
        goto LAB_0013ffc0;
      }
      lVar17 = __gmpn_mulmod_bnm1_next_size(param_5 + 1);
      __gmpn_mulmod_bnm1(puVar2,lVar17,param_4,param_5,puVar16,param_7,
                         param_8 + (lVar17 + param_5) * 8);
      local_48 = local_48 - lVar17;
      if (local_48 < 1) goto LAB_0013ffc0;
      uVar5 = __gmpn_sub_n(puVar2,puVar2,param_8 + (param_5 - local_48) * 8,local_48);
      lVar11 = (param_5 + local_48) * 8;
      uVar15 = *(ulong *)(param_8 + lVar11);
      *(ulong *)(param_8 + lVar11) = uVar15 - uVar5;
      if (uVar15 < uVar5) {
        lVar9 = 1;
        do {
          if (lVar17 - local_48 <= lVar9) {
            unaff_x27 = 1;
            break;
          }
          lVar12 = *(long *)(param_8 + lVar11 + lVar9 * 8);
          *(long *)(param_8 + lVar11 + lVar9 * 8) = lVar12 + -1;
          lVar9 = lVar9 + 1;
        } while (lVar12 == 0);
      }
      lVar17 = lVar17 - param_5;
      do {
        lVar17 = lVar17 + -1;
        if (lVar17 < 0) {
          uVar4 = 0;
          goto LAB_00140158;
        }
        uVar15 = *(ulong *)(lVar8 + lVar17 * 8);
        uVar5 = plVar1[lVar17];
      } while (uVar15 == uVar5);
      uVar4 = 0xffffffff;
      if (uVar5 < uVar15) {
        uVar4 = 0;
      }
LAB_00140158:
      if (unaff_x27 <= uVar4 >> 0x1f) goto LAB_00140174;
      pcVar14 = "cx >= cy";
      uVar10 = 0xe4;
    } while( true );
  }
  uVar5 = *puVar16;
  *puVar16 = uVar5 + 3;
  if (uVar5 + 3 < 3) {
    lVar6 = 1;
    do {
      if (param_3 <= lVar6) {
        lVar6 = 1;
        goto LAB_0013fe88;
      }
      uVar5 = puVar16[lVar6];
      puVar16[lVar6] = uVar5 + 1;
      lVar6 = lVar6 + 1;
    } while (uVar5 + 1 == 0);
  }
  lVar6 = 0;
LAB_0013fe88:
  if (unaff_x27 + lVar6 == 0) {
    return local_18;
  }
  if (local_c == -1) {
    return 1;
  }
  for (lVar6 = 0; lVar6 < param_3; lVar6 = lVar6 + 1) {
    puVar16[lVar6] = 0xffffffffffffffff;
  }
  return local_18;
LAB_00140174:
  uVar15 = (uVar4 >> 0x1f) - unaff_x27;
  uVar5 = uVar15 + *puVar2;
  *puVar2 = uVar5;
  if (uVar5 < uVar15) {
    puVar13 = puVar2;
    do {
      puVar13 = puVar13 + 1;
      uVar5 = *puVar13;
      *puVar13 = uVar5 + 1;
    } while (uVar5 + 1 == 0);
  }
LAB_0013ffc0:
  lVar17 = *(long *)(param_8 + lVar7) - *plVar1;
  lVar8 = param_2;
  puVar13 = puVar2;
  lVar7 = param_7;
  if (param_7 == param_5) goto LAB_001401c4;
  uVar10 = __gmpn_sub_n(puVar2,param_2,puVar2,param_7);
  unaff_x27 = __gmpn_sub_nc(lVar3,param_8,lVar3,param_5 - param_7,uVar10);
  __gmpn_copyi(param_8,puVar2,param_5);
  while (lVar17 = lVar17 - unaff_x27, lVar17 != 0) {
    puVar13 = puVar16;
    do {
      uVar5 = *puVar13;
      *puVar13 = uVar5 + 1;
      puVar13 = puVar13 + 1;
    } while (uVar5 + 1 == 0);
    lVar8 = param_8;
    puVar13 = param_4;
    lVar7 = param_5;
LAB_001401c4:
    unaff_x27 = __gmpn_sub_n(param_8,lVar8,puVar13,lVar7);
  }
  lVar8 = param_5;
  do {
    lVar8 = lVar8 + -1;
    if (lVar8 < 0) goto LAB_00140040;
    uVar5 = *(ulong *)(param_8 + lVar8 * 8);
  } while (uVar5 == param_4[lVar8]);
  if (param_4[lVar8] < uVar5) {
LAB_00140040:
    puVar13 = puVar16;
    do {
      uVar5 = *puVar13;
      *puVar13 = uVar5 + 1;
      puVar13 = puVar13 + 1;
    } while (uVar5 + 1 == 0);
    unaff_x27 = __gmpn_sub_n(param_8,param_8,param_4,param_5);
  }
  goto LAB_0013fe68;
}

