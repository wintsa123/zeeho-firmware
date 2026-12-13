// 功能：功能未能确认；可见对 nl_langinfo、strlen 的调用。
// rea decompile_all
// name: __gmpf_set_str
// address: 0x10cae0
// body: available
// range: 0x10cae0-0x10d217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 __gmpf_set_str(int *param_1,byte *param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  byte *pbVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  bool bVar8;
  char *__s;
  size_t sVar9;
  ushort **ppuVar10;
  size_t sVar11;
  size_t sVar12;
  size_t sVar13;
  ulong uVar14;
  long lVar15;
  byte *pbVar16;
  long *plVar17;
  long *plVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  byte *pbVar24;
  long *plVar25;
  long lVar26;
  long lVar27;
  uint uVar28;
  byte *pbVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  byte *pbVar33;
  long *plVar34;
  long lVar35;
  byte abStack_120 [128];
  long local_18;
  long local_8;
  
  pbVar5 = abStack_120 + 0x80;
  __s = nl_langinfo(0x10000);
  sVar9 = strlen(__s);
  bVar2 = *param_2;
  ppuVar10 = __ctype_b_loc();
  while (uVar28 = (uint)bVar2, ((*ppuVar10)[(int)uVar28] >> 0xd & 1) != 0) {
    param_2 = param_2 + 1;
    bVar2 = *param_2;
  }
  bVar8 = uVar28 != 0x2d;
  if (!bVar8) {
    uVar28 = (uint)param_2[1];
    param_2 = param_2 + 1;
  }
  if (param_3 == 0) {
    param_3 = 10;
    lVar30 = 10;
LAB_0010cbb4:
    puVar7 = __gmp_digit_value_tab;
  }
  else {
    if (param_3 < 0) {
      param_3 = -param_3;
      lVar30 = 10;
    }
    else {
      lVar30 = (long)param_3;
    }
    if (param_3 < 0x25) goto LAB_0010cbb4;
    if (0x3e < param_3) {
      return 0xffffffff;
    }
    puVar7 = __gmp_digit_value_tab + 0xd0;
  }
  if (param_3 <= (int)(uint)(byte)puVar7[(int)uVar28]) {
    for (sVar12 = 0; sVar12 != sVar9; sVar12 = sVar12 + 1) {
      if (param_2[sVar12] != __s[sVar12]) {
        return 0xffffffff;
      }
    }
    if (param_3 <= (int)(uint)(byte)puVar7[param_2[sVar9]]) {
      return 0xffffffff;
    }
  }
  sVar11 = strlen((char *)param_2);
  sVar12 = sVar11;
  do {
    sVar13 = sVar12;
    sVar12 = sVar13 - 1;
    if (sVar12 == 0) {
      pbVar29 = (byte *)0x0;
      sVar12 = sVar11;
      goto LAB_0010cc5c;
    }
  } while ((param_2[sVar12] != 0x40) && ((10 < param_3 || ((param_2[sVar12] & 0xdf) != 0x45))));
  pbVar29 = param_2 + sVar13;
LAB_0010cc5c:
  local_8 = 0;
  if (sVar12 + 1 < 0x7f01) {
    lVar32 = -(sVar12 + 0x1f & 0xfffffffffffffff0);
    pbVar5 = abStack_120 + lVar32 + 0x80;
    pbVar16 = abStack_120 + lVar32 + 0x80;
  }
  else {
    pbVar16 = (byte *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  pbVar33 = (byte *)0x0;
  pbVar24 = pbVar16;
  for (uVar14 = 0; uVar14 < sVar12; uVar14 = uVar14 + 1) {
    if (((*ppuVar10)[*param_2] >> 0xd & 1) == 0) {
      for (sVar11 = 0; sVar11 != sVar9; sVar11 = sVar11 + 1) {
        if (param_2[sVar11] != __s[sVar11]) {
          if (param_3 <= (int)(uint)(byte)puVar7[*param_2]) goto LAB_0010cd80;
          *pbVar24 = puVar7[*param_2];
          pbVar24 = pbVar24 + 1;
          goto LAB_0010cd9c;
        }
      }
      if (pbVar33 != (byte *)0x0) goto LAB_0010cd80;
      param_2 = param_2 + (sVar9 - 1);
      uVar14 = uVar14 + (sVar9 - 1);
      pbVar33 = pbVar24;
    }
LAB_0010cd9c:
    param_2 = param_2 + 1;
  }
  lVar32 = (long)param_3;
  iVar1 = *param_1;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = *(ulong *)(__gmpn_bases + lVar32 * 0x28 + 0x10);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (long)pbVar24 - (long)pbVar16;
  uVar14 = SUB168(auVar3 * auVar4,8) & 0x1ffffffffffffff8;
  if (uVar14 + 0x10 < 0x7f01) {
    lVar15 = -(uVar14 + 0x2e & 0x7ffffffffffffff0);
    plVar17 = (long *)(pbVar5 + lVar15);
    pbVar5 = pbVar5 + lVar15;
  }
  else {
    plVar17 = (long *)__gmp_tmp_reentrant_alloc(&local_8);
  }
  lVar15 = __gmpn_set_str(plVar17,pbVar16,(long)pbVar24 - (long)pbVar16,param_3);
  if (lVar15 == 0) {
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    goto LAB_0010cd08;
  }
  lVar26 = (long)(iVar1 + 1);
  if (lVar26 < lVar15) {
    local_18 = lVar15 - lVar26;
    plVar17 = plVar17 + local_18;
    lVar15 = lVar26;
  }
  else {
    local_18 = 0;
  }
  if (pbVar29 == (byte *)0x0) {
    if (pbVar33 != (byte *)0x0) {
      lVar30 = 0;
      goto LAB_0010d20c;
    }
  }
  else {
    uVar23 = (ulong)(*pbVar29 == 0x2d);
    uVar22 = -uVar23;
    uVar14 = uVar22;
    if (*pbVar29 == 0x2b) {
      uVar14 = 0xffffffffffffffff;
    }
    pbVar29 = pbVar29 + -uVar14;
    uVar14 = (ulong)(byte)puVar7[*pbVar29];
    if (lVar30 <= (long)uVar14) {
LAB_0010cd80:
      if (local_8 != 0) {
        __gmp_tmp_reentrant_free();
      }
      return 0xffffffff;
    }
    bVar2 = pbVar29[1];
    pbVar29 = pbVar29 + 2;
    while ((long)(ulong)(byte)puVar7[bVar2] < lVar30) {
      uVar14 = (ulong)(byte)puVar7[bVar2] + lVar30 * uVar14;
      bVar2 = *pbVar29;
      pbVar29 = pbVar29 + 1;
    }
    lVar30 = uVar23 + (uVar14 ^ uVar22);
    if (pbVar33 != (byte *)0x0) {
LAB_0010d20c:
      lVar30 = lVar30 - ((long)pbVar24 - (long)pbVar33);
    }
    lVar35 = -lVar30;
    if (-1 < lVar30) {
      lVar35 = lVar30;
    }
    if (lVar30 != 0) {
      uVar14 = (lVar26 + 1) * 0x10;
      if (uVar14 < 0x7f01) {
        lVar31 = uVar14 + 0x10;
        plVar20 = (long *)(pbVar5 + lVar31 * -2);
        plVar18 = (long *)(pbVar5 + -lVar31);
        pbVar5 = pbVar5 + lVar31 * -2;
      }
      else {
        plVar18 = (long *)__gmp_tmp_reentrant_alloc(&local_8,uVar14);
        plVar20 = (long *)__gmp_tmp_reentrant_alloc(&local_8,uVar14);
      }
      lVar27 = 1;
      lVar21 = 0;
      lVar31 = 0;
      *plVar18 = lVar32;
      plVar34 = plVar18;
      for (uVar28 = 0x3e - (int)LZCOUNT(lVar35); plVar25 = plVar20, -1 < (int)uVar28;
          uVar28 = uVar28 - 1) {
        __gmpn_sqr(plVar25,plVar34 + lVar21,lVar27);
        lVar31 = lVar31 * 2;
        lVar27 = lVar27 * 2 - (ulong)(plVar25[lVar27 * 2 + -1] == 0);
        if (lVar26 < lVar27) {
          lVar21 = lVar27 - lVar26;
          lVar31 = lVar31 + lVar21;
          lVar27 = lVar26;
        }
        else {
          lVar21 = 0;
        }
        if ((lVar35 >> ((ulong)uVar28 & 0x3f) & 1U) != 0) {
          lVar19 = __gmpn_mul_1(plVar25,plVar25 + lVar21,lVar27,lVar32);
          lVar21 = 0;
          plVar25[lVar27] = lVar19;
          if (lVar19 != 0) {
            lVar27 = lVar27 + 1;
          }
        }
        plVar20 = plVar34;
        plVar34 = plVar25;
      }
      if (lVar26 < lVar27) {
        lVar31 = lVar31 + (lVar27 - lVar26);
        plVar34 = plVar34 + (lVar27 - lVar26);
        lVar27 = lVar26;
      }
      __gmpn_copyi(plVar18,plVar34 + lVar21,lVar27);
      lVar32 = lVar26;
      if (lVar30 < 0) {
        plVar20 = plVar17;
        if (lVar15 < lVar27) {
          uVar14 = (lVar27 + 1) * 8;
          if (uVar14 < 0x7f01) {
            lVar30 = -(uVar14 + 0x1e & 0xfffffffffffffff0);
            plVar20 = (long *)(pbVar5 + lVar30);
            pbVar5 = pbVar5 + lVar30;
          }
          else {
            plVar20 = (long *)__gmp_tmp_reentrant_alloc(&local_8);
          }
          lVar35 = lVar27 - lVar15;
          lVar30 = 0;
          do {
            plVar20[lVar30] = 0;
            lVar30 = lVar30 + 1;
          } while (lVar35 != lVar30);
          __gmpn_copyi(plVar20 + lVar35,plVar17,lVar15);
          local_18 = local_18 - lVar35;
          lVar15 = lVar27;
        }
        if (-1 < plVar18[lVar27 + -1]) {
          lVar30 = LZCOUNT(plVar18[lVar27 + -1]);
          __gmpn_lshift(plVar18,plVar18,lVar27,lVar30);
          lVar30 = __gmpn_lshift(plVar20,plVar20,lVar15,lVar30);
          if (lVar30 != 0) {
            plVar20[lVar15] = lVar30;
            lVar15 = lVar15 + 1;
          }
        }
        uVar14 = (lVar26 + 1) * 8;
        if (uVar14 < 0x7f01) {
          puVar6 = pbVar5 + -(uVar14 + 0x1e & 0xfffffffffffffff0);
        }
        else {
          puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8,uVar14);
        }
        lVar30 = __gmpn_divrem(puVar6,lVar26 - (lVar15 - lVar27),plVar20,lVar15,plVar18,lVar27);
        lVar31 = (local_18 - lVar31) + (lVar15 - lVar27) + lVar30;
        puVar7 = puVar6;
        if (lVar30 != 0) {
          puVar7 = puVar6 + 8;
          *(long *)(puVar6 + (uVar14 - 8)) = lVar30;
        }
      }
      else {
        lVar32 = lVar15 + lVar27;
        uVar14 = lVar32 * 8;
        if (uVar14 < 0x7f01) {
          puVar7 = pbVar5 + -(uVar14 + 0x1e & 0xfffffffffffffff0);
        }
        else {
          puVar7 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8,uVar14);
        }
        if (lVar15 < lVar27) {
          plVar20 = plVar18;
          lVar30 = lVar27;
          plVar18 = plVar17;
          lVar27 = lVar15;
        }
        else {
          plVar20 = plVar17;
          lVar30 = lVar15;
        }
        __gmpn_mul(puVar7,plVar20,lVar30,plVar18,lVar27);
        lVar32 = lVar32 - (ulong)(*(long *)(puVar7 + (uVar14 - 8)) == 0);
        lVar31 = local_18 + lVar32 + lVar31;
        if (lVar26 < lVar32) {
          puVar7 = puVar7 + (lVar32 - lVar26) * 8;
          lVar32 = lVar26;
        }
      }
      __gmpn_copyi(*(undefined8 *)(param_1 + 4),puVar7,lVar32);
      *(long *)(param_1 + 2) = lVar31;
      iVar1 = -(int)lVar32;
      if (bVar8) {
        iVar1 = (int)lVar32;
      }
      param_1[1] = iVar1;
      goto LAB_0010cd08;
    }
  }
  __gmpn_copyi(*(undefined8 *)(param_1 + 4),plVar17,lVar15);
  iVar1 = -(int)lVar15;
  if (bVar8) {
    iVar1 = (int)lVar15;
  }
  param_1[1] = iVar1;
  *(long *)(param_1 + 2) = lVar15 + local_18;
LAB_0010cd08:
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return 0;
}

