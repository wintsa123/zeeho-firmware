// 功能：功能未能确认；可见对 SUB168、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpf_get_str
// address: 0x10d6f8
// body: available
// range: 0x10d6f8-0x10dc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
__gmpf_get_str(undefined1 *param_1,long *param_2,uint param_3,ulong param_4,int *param_5)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 *puVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  undefined1 *puVar17;
  undefined8 *puVar18;
  undefined1 *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long lVar22;
  undefined8 *puVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  char *pcVar28;
  undefined1 auStack_120 [128];
  long local_28;
  long local_18;
  long local_10;
  long local_8;
  
  puVar13 = auStack_120 + 0x80;
  lVar26 = *(long *)(param_5 + 2);
  puVar23 = *(undefined8 **)(param_5 + 4);
  iVar3 = param_5[1];
  if ((int)param_3 < 0) {
    if (param_3 != 0xffffffff) {
      if ((int)param_3 < -0x24) {
        return (undefined1 *)0x0;
      }
      pcVar28 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
      param_3 = -param_3;
      goto LAB_0010d758;
    }
    pcVar28 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
  }
  else {
    if (1 < (int)param_3) {
      if ((int)param_3 < 0x25) {
        pcVar28 = "0123456789abcdefghijklmnopqrstuvwxyz";
      }
      else {
        if (0x3e < (int)param_3) {
          return (undefined1 *)0x0;
        }
        pcVar28 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
      }
      goto LAB_0010d758;
    }
    pcVar28 = "0123456789abcdefghijklmnopqrstuvwxyz";
  }
  param_3 = 10;
LAB_0010d758:
  lVar22 = (long)(int)param_3;
  uVar14 = *(ulong *)(__gmpn_bases + lVar22 * 0x28 + 8);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar14;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = -(ulong)(*param_5 - 1U >> 0x1f) & 0xffffffc000000000 | (ulong)(*param_5 - 1U) << 6;
  uVar27 = SUB168(auVar5 * auVar9,8) + 2;
  if (param_4 == 0 || uVar27 < param_4) {
    param_4 = uVar27;
  }
  if (param_1 == (undefined1 *)0x0) {
    local_18 = param_4 + 2;
    param_1 = (undefined1 *)(*(code *)__gmp_allocate_func)(param_4 + 2);
  }
  else {
    local_18 = 0;
  }
  if (iVar3 == 0) {
    param_4 = 0;
    *param_2 = 0;
    *param_1 = 0;
  }
  else {
    local_10 = 0;
    if (param_4 + 0x83 < 0x7f01) {
      lVar16 = -(param_4 + 0xa1 & 0xfffffffffffffff0);
      puVar13 = auStack_120 + lVar16 + 0x80;
      puVar17 = auStack_120 + lVar16 + 0x80;
    }
    else {
      puVar17 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_10);
    }
    iVar2 = -iVar3;
    if (-1 < iVar3) {
      iVar2 = iVar3;
    }
    lVar25 = (long)iVar2;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = *(ulong *)(__gmpn_bases + lVar22 * 0x28 + 0x10);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = param_4;
    uVar27 = SUB168(auVar6 * auVar10,8) >> 3 & 0x3ffffffffffffff;
    lVar16 = uVar27 + 2;
    if (lVar16 < lVar25) {
      puVar23 = puVar23 + (lVar25 - lVar16);
      lVar25 = lVar16;
    }
    uVar20 = (uVar27 + 4) * 0x20;
    if (uVar20 < 0x7f01) {
      lVar15 = -(uVar20 + 0x10);
      puVar18 = (undefined8 *)(puVar13 + lVar15);
      puVar13 = puVar13 + lVar15;
    }
    else {
      puVar18 = (undefined8 *)__gmp_tmp_reentrant_alloc(&local_10);
    }
    puVar1 = puVar18 + (uVar27 + 4) * 2;
    if (lVar16 < lVar26) {
      auVar8._8_8_ = 0;
      auVar8._0_8_ = uVar14;
      auVar12._8_8_ = 0;
      auVar12._0_8_ = (lVar26 - lVar16) * 0x40;
      lVar15 = SUB168(auVar8 * auVar12,8);
      if (lVar15 == 0) {
        local_28 = 1;
        *puVar18 = 1;
        local_8 = 0;
      }
      else {
        local_28 = FUN_0010d5c0(puVar18,&local_8,lVar22,lVar15,uVar27 + 3,puVar1);
      }
      lVar16 = ((lVar26 - lVar16) - local_8) + lVar16;
      if ((ulong)(lVar16 * 8) < 0x7f01) {
        lVar26 = -(lVar16 * 8 + 0x1eU & 0xfffffffffffffff0);
        puVar19 = puVar13 + lVar26;
        puVar13 = puVar13 + lVar26;
      }
      else {
        puVar19 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_10);
      }
      lVar26 = lVar16 - lVar25;
      if (lVar26 != 0) {
        lVar22 = 0;
        do {
          *(undefined8 *)(puVar19 + lVar22 * 8) = 0;
          lVar22 = lVar22 + 1;
        } while (lVar26 != lVar22);
      }
      __gmpn_copyi(puVar19 + lVar26 * 8,puVar23,lVar25);
      if ((ulong)(local_28 * 8) < 0x7f01) {
        puVar13 = puVar13 + -(local_28 * 8 + 0x1eU & 0xfffffffffffffff0);
      }
      else {
        puVar13 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_10);
      }
      __gmpn_tdiv_qr(puVar1,puVar13,0,puVar19,lVar16,puVar18,local_28);
      lVar16 = lVar16 - local_28;
      if (puVar1[lVar16] != 0) {
        lVar16 = lVar16 + 1;
      }
      uVar27 = __gmpn_get_str(puVar17,param_3,puVar1,lVar16);
      lVar15 = lVar15 + uVar27;
    }
    else {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar14;
      auVar11._8_8_ = 0;
      auVar11._0_8_ = (lVar16 - lVar26) * 0x40;
      lVar15 = SUB168(auVar7 * auVar11,8);
      if (lVar15 == 0) {
        lVar22 = 1;
        local_8 = 0;
        *puVar18 = 1;
      }
      else {
        lVar22 = FUN_0010d5c0(puVar18,&local_8,lVar22,lVar15,uVar27 + 3,puVar1);
      }
      if (lVar22 < lVar25) {
        puVar21 = puVar23;
        lVar16 = lVar25;
        puVar23 = puVar18;
        lVar24 = lVar22;
      }
      else {
        puVar21 = puVar18;
        lVar16 = lVar22;
        lVar24 = lVar25;
      }
      __gmpn_mul(puVar1,puVar21,lVar16,puVar23,lVar24);
      lVar22 = (lVar25 + lVar22) - (ulong)(puVar1[lVar25 + lVar22 + -1] == 0);
      lVar26 = (lVar25 - lVar26) - local_8;
      if (lVar26 < 0) {
        __gmpn_copyd(puVar1 + -lVar26,puVar1,lVar22);
        lVar16 = 0;
        do {
          puVar1[lVar16] = 0;
          lVar16 = lVar16 + 1;
        } while (-lVar16 != lVar26);
        lVar22 = lVar22 - lVar26;
        lVar26 = 0;
      }
      uVar27 = __gmpn_get_str(puVar17,param_3,puVar1 + lVar26,lVar22 - lVar26);
      lVar15 = uVar27 - lVar15;
    }
    if ((param_4 < uVar27) &&
       (uVar14 = param_4, (int)param_3 <= (int)((uint)(byte)puVar17[param_4] * 2))) {
      do {
        uVar27 = uVar14;
        uVar14 = uVar27 - 1;
        cVar4 = puVar17[uVar14];
        puVar17[uVar14] = cVar4 + 1U;
        if (param_3 != (byte)(cVar4 + 1U)) goto LAB_0010da20;
      } while (uVar14 != 0);
      lVar15 = lVar15 + 1;
      *puVar17 = 1;
      uVar27 = 1;
    }
LAB_0010da20:
    if (uVar27 < param_4) {
      param_4 = uVar27;
    }
    while ((param_4 != 0 && (puVar17[param_4 - 1] == '\0'))) {
      param_4 = param_4 - 1;
    }
    iVar3 = param_5[1];
    for (uVar27 = 0; uVar27 != param_4; uVar27 = uVar27 + 1) {
      param_1[uVar27 - ((long)iVar3 >> 0x3f)] = pcVar28[(byte)puVar17[uVar27]];
    }
    param_1[param_4 - ((long)iVar3 >> 0x3f)] = 0;
    *param_2 = lVar15;
    if (param_5[1] < 0) {
      param_4 = param_4 + 1;
      *param_1 = 0x2d;
    }
    if (local_10 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  if ((local_18 != 0) && (local_18 != param_4 + 1)) {
    param_1 = (undefined1 *)(*(code *)__gmp_reallocate_func)(param_1,local_18);
  }
  return param_1;
}

