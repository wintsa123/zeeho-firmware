// 功能：功能未能确认；可见对 ec_dec_init、LZCOUNT 的调用。
// rea decompile_all
// name: celt_decode_with_ec
// address: 0x10b3a8
// body: available
// range: 0x10b3a8-0x10b8e3 inclusive
// range: 0x10b8e8-0x10b9ab inclusive
// range: 0x10b9b0-0x10c1a3 inclusive
// range: 0x10c1a8-0x10c3a3 inclusive
// range: 0x10c3a8-0x10c3fb inclusive
// range: 0x10c400-0x10c4bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int celt_decode_with_ec(long *param_1,long param_2,uint param_3,long param_4,int param_5,
                       undefined1 *param_6)

{
  bool bVar1;
  void *__dest;
  long lVar2;
  uint *puVar3;
  long lVar4;
  long lVar5;
  void *__dest_00;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  short sVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  short sVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined4 uVar26;
  int iVar27;
  int iVar28;
  undefined4 uVar29;
  uint uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  long lVar40;
  ulong uVar41;
  int iVar42;
  uint uVar43;
  ulong uVar44;
  uint uVar45;
  int iVar46;
  uint uVar47;
  short *psVar48;
  int iVar49;
  int *piVar50;
  ulong uVar51;
  ulong uVar52;
  uint *puVar53;
  uint *puVar54;
  long lStack_1f0;
  long lStack_1e8;
  long lStack_1e0;
  long lStack_1d8;
  long lStack_1d0;
  long lStack_1c8;
  uint auStack_1c0 [2];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  uint auStack_1a8 [4];
  undefined8 uStack_198;
  int local_114;
  undefined4 local_104;
  short local_f4;
  int local_f0;
  undefined4 local_ec;
  int local_e0;
  int local_dc;
  void *local_b8;
  int local_ac;
  long local_78;
  uint local_70;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  long local_48 [2];
  undefined1 auStack_38 [56];
  
  lVar31 = *param_1;
  iVar28 = *(int *)((long)param_1 + 0xc);
  iVar37 = (int)param_1[2];
  iVar6 = *(int *)(lVar31 + 8);
  local_54 = 0;
  iVar42 = *(int *)(lVar31 + 4);
  local_50 = 0;
  param_5 = param_5 * *(int *)((long)param_1 + 0x14);
  __dest = (void *)((long)param_1 + 0x54);
  lVar32 = *(long *)(lVar31 + 0x18);
  __dest_00 = (void *)((long)__dest + (long)(iVar42 + 0x800) * 4);
  if (iVar28 < 2) {
    __dest_00 = local_b8;
  }
  if (*(int *)(lVar31 + 0x20) < 0) {
    return -1;
  }
  iVar7 = *(int *)(lVar31 + 0x28);
  if (param_5 == iVar7) {
    uVar45 = 0;
    local_dc = 1;
  }
  else {
    uVar45 = 0;
    do {
      uVar45 = uVar45 + 1;
      if (*(int *)(lVar31 + 0x20) < (int)uVar45) {
        return -1;
      }
    } while (param_5 != iVar7 << (ulong)(uVar45 & 0x1f));
    local_dc = 1 << (ulong)(uVar45 & 0x1f);
  }
  if (0x4fb < param_3 || param_4 == 0) {
    return -1;
  }
  iVar7 = iVar7 * local_dc;
  iVar27 = *(int *)((long)param_1 + 0x1c);
  if (*(int *)(lVar31 + 0xc) < *(int *)((long)param_1 + 0x1c)) {
    iVar27 = *(int *)(lVar31 + 0xc);
  }
  if (param_2 == 0 || (int)param_3 < 2) {
    FUN_0010a7e8(param_1,param_4,iVar7,uVar45);
    iVar28 = 0;
    if (*(int *)((long)param_1 + 0x14) != 0) {
      iVar28 = param_5 / *(int *)((long)param_1 + 0x14);
    }
    return iVar28;
  }
  if (param_6 == (undefined1 *)0x0) {
    param_6 = auStack_38;
    ec_dec_init(param_6,param_2,param_3);
  }
  lVar2 = (long)__dest +
          (-(ulong)((iVar28 * 3 & 0x1fffffffU) >> 0x1c) & 0xfffffffe00000000 |
          (ulong)(uint)(iVar28 * 0x18) << 1) + (long)(iVar28 * (iVar42 + 0x800)) * 4;
  if ((iVar37 == 1) && (0 < iVar6)) {
    lVar36 = 0;
    lVar33 = lVar2 + (long)iVar6 * 2;
    do {
      sVar9 = *(short *)(lVar2 + lVar36 * 2);
      sVar20 = *(short *)(lVar33 + lVar36 * 2);
      if (*(short *)(lVar33 + lVar36 * 2) < sVar9) {
        sVar20 = sVar9;
      }
      *(short *)(lVar2 + lVar36 * 2) = sVar20;
      lVar36 = lVar36 + 1;
    } while ((int)lVar36 < iVar6);
  }
  iVar22 = *(int *)(param_6 + 0x18);
  iVar46 = iVar22 - (0x20 - (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20)));
  iVar10 = param_3 * 8;
  if (iVar46 < iVar10) {
    local_114 = 0;
    if ((iVar46 == 1) && (local_114 = ec_dec_bit_logp(param_6,0xf), local_114 != 0)) {
      iVar22 = *(int *)(param_6 + 0x18);
      iVar46 = iVar22 - (0x20 - (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20)));
      goto LAB_0010b570;
    }
  }
  else {
    local_114 = 1;
LAB_0010b570:
    *(int *)(param_6 + 0x18) = (iVar10 - iVar46) + iVar22;
    iVar46 = iVar10;
  }
  if (((int)param_1[3] == 0) && (iVar46 + 0xf < iVar10)) {
    iVar22 = ec_dec_bit_logp(param_6,1);
    if (iVar22 != 0) {
      uVar30 = ec_dec_uint(param_6,6);
      iVar22 = ec_dec_bits(param_6,uVar30 + 4);
      local_f0 = (0x10 << (ulong)(uVar30 & 0x1f)) + iVar22 + -1;
      sVar20 = ec_dec_bits(param_6,3);
      local_ec = 0;
      iVar46 = *(int *)(param_6 + 0x18) - (0x20 - (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20)));
      if (iVar46 + 1 < iVar10) {
        local_ec = ec_dec_icdf(param_6,&DAT_00126b40,2);
        iVar46 = *(int *)(param_6 + 0x18) - (0x20 - (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20)));
      }
      local_f4 = (sVar20 + 1) * 0xc00;
      goto LAB_0010b5a4;
    }
    local_f4 = 0;
    sVar20 = local_f4;
    local_f4 = 0;
    local_f0 = 0;
    local_ec = 0;
    iVar46 = *(int *)(param_6 + 0x18) - (0x20 - (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20)));
    if (uVar45 != 0) goto LAB_0010b5a8;
LAB_0010c394:
    bVar1 = false;
    local_e0 = 0;
    local_ac = 0;
LAB_0010c338:
    uVar29 = 0;
    if (iVar46 + 2 < iVar10) {
      uVar29 = ec_dec_bit_logp(param_6,3);
    }
  }
  else {
    local_f4 = 0;
    local_f0 = 0;
    local_ec = 0;
LAB_0010b5a4:
    sVar20 = local_f4;
    if (uVar45 == 0) goto LAB_0010c394;
LAB_0010b5a8:
    local_f4 = sVar20;
    if (iVar46 + 2 < iVar10) {
      local_ac = ec_dec_bit_logp(param_6,3);
      iVar46 = *(int *)(param_6 + 0x18) - (0x20 - (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20)));
      if (local_ac == 0) goto LAB_0010c394;
      local_e0 = local_dc;
      bVar1 = 1 < (int)uVar45;
      goto LAB_0010c338;
    }
    uVar29 = 0;
    bVar1 = false;
    local_e0 = 0;
    local_ac = 0;
  }
  lVar33 = (long)iVar6 * 4;
  unquant_coarse_energy
            (lVar31,(int)param_1[3],*(undefined4 *)((long)param_1 + 0x1c),lVar2,uVar29,param_6,
             iVar37,uVar45);
  uVar29 = *(undefined4 *)(param_6 + 0x20);
  uVar41 = lVar33 + 0x12;
  lVar36 = -(uVar41 & 0xfffffffffffffff0);
  iVar46 = *(int *)(param_6 + 0x18);
  iVar22 = 4;
  if (local_ac != 0) {
    iVar22 = 2;
  }
  lVar4 = (long)auStack_1a8 + lVar36 + 0x18;
  uVar30 = *(int *)(param_6 + 8) * 8;
  iVar39 = iVar46 - (0x20 - (int)LZCOUNT(uVar29));
  iVar25 = (int)param_1[3];
  iVar23 = *(int *)((long)param_1 + 0x1c);
  if (uVar45 == 0) {
    local_70 = 0;
    uVar47 = uVar30;
    if (iVar25 < iVar23) goto LAB_0010b670;
  }
  else {
    uVar43 = iVar39 + 1 + iVar22;
    local_70 = (uint)(uVar43 <= uVar30);
    uVar47 = uVar30 - local_70;
    if (iVar25 < iVar23) {
LAB_0010b670:
      iVar38 = 4;
      if (local_ac == 0) {
        iVar38 = 5;
      }
      puVar3 = (uint *)(lVar4 + ((ulong)(uint)((iVar23 + -1) - iVar25) + (long)iVar25 + 1) * 4);
      uVar30 = 0;
      uVar43 = 0;
      puVar54 = (uint *)(lVar4 + (long)iVar25 * 4);
      do {
        while ((uint)(iVar22 + iVar39) <= uVar47) {
          uVar21 = ec_dec_bit_logp(param_6);
          uVar30 = uVar30 ^ uVar21;
          puVar53 = puVar54 + 1;
          *puVar54 = uVar30;
          uVar29 = *(undefined4 *)(param_6 + 0x20);
          uVar43 = uVar43 | uVar30;
          iVar46 = *(int *)(param_6 + 0x18);
          iVar39 = iVar46 - (0x20 - (int)LZCOUNT(uVar29));
          puVar54 = puVar53;
          iVar22 = iVar38;
          if (puVar53 == puVar3) goto LAB_0010b724;
        }
        puVar53 = puVar54 + 1;
        *puVar54 = uVar30;
        puVar54 = puVar53;
        iVar22 = iVar38;
      } while (puVar53 != puVar3);
LAB_0010b724:
      iVar22 = 0;
      if (local_70 != 0) {
        if (tf_select_table[(long)(int)(local_ac * 4 + 2 + uVar43) + (long)(int)uVar45 * 8] !=
            tf_select_table[(long)(int)(uVar43 + local_ac * 4) + (long)(int)uVar45 * 8])
        goto LAB_0010b774;
        iVar22 = 0;
      }
LAB_0010b7a0:
      local_78 = (long)iVar25;
      piVar50 = (int *)(lVar4 + local_78 * 4);
      do {
        iVar25 = iVar25 + 1;
        *piVar50 = (int)(char)tf_select_table
                              [(long)((iVar22 + local_ac * 2) * 2 + *piVar50) +
                               (long)(int)uVar45 * 8];
        piVar50 = piVar50 + 1;
      } while (iVar25 < iVar23);
    }
    else {
      if (uVar30 < uVar43) goto LAB_0010b7e8;
      if (tf_select_table[(long)(local_ac * 4 + 2) + (long)(int)uVar45 * 8] !=
          tf_select_table[(long)(local_ac * 4) + (long)(int)uVar45 * 8]) {
LAB_0010b774:
        iVar22 = ec_dec_bit_logp(param_6,1);
        iVar46 = *(int *)(param_6 + 0x18);
        uVar29 = *(undefined4 *)(param_6 + 0x20);
        if (iVar25 < iVar23) goto LAB_0010b7a0;
      }
    }
    iVar39 = (int)LZCOUNT(uVar29) + iVar46 + -0x20;
  }
LAB_0010b7e8:
  local_104 = 2;
  if (iVar39 + 3 < iVar10) {
    local_104 = ec_dec_icdf(param_6,&DAT_00126b48,5);
  }
  uVar44 = uVar41 & 0xfffffffffffffff0;
  lVar16 = (long)auStack_1a8 + (lVar36 - uVar44) + 0x18;
  init_caps(lVar31,lVar16,uVar45,iVar37);
  iVar23 = ec_tell_frac(param_6);
  lVar35 = (long)auStack_1a8 + uVar44 * -2 + lVar36 + 0x18;
  iVar22 = *(int *)((long)param_1 + 0x1c);
  iVar46 = param_3 * 0x40;
  iVar25 = iVar46;
  if ((int)param_1[3] < iVar22) {
    uVar51 = (ulong)(int)param_1[3];
    psVar48 = (short *)(lVar32 + uVar51 * 2);
    iVar39 = 6;
    uVar52 = uVar51;
    do {
      iVar38 = ((int)psVar48[1] - (int)*psVar48) * iVar37 << (ulong)(uVar45 & 0x1f);
      iVar49 = iVar38 * 8;
      if (iVar38 < 0x30) {
        iVar38 = 0x30;
      }
      if (iVar49 < iVar38) {
        iVar38 = iVar49;
      }
      iVar49 = (int)uVar51;
      if ((iVar23 + iVar39 * 8 < iVar25) && (0 < *(int *)(lVar16 + uVar52 * 4))) {
        iVar22 = 0;
        iVar24 = iVar39;
        while( true ) {
          iVar24 = ec_dec_bit_logp(param_6,iVar24);
          iVar23 = ec_tell_frac(param_6);
          if (iVar24 == 0) break;
          iVar25 = iVar25 - iVar38;
          iVar22 = iVar22 + iVar38;
          iVar24 = 1;
          if ((iVar25 <= iVar23 + 8) || (*(int *)(lVar16 + uVar52 * 4) <= iVar22)) break;
        }
        *(int *)(lVar35 + uVar52 * 4) = iVar22;
        if (iVar22 < 1) {
LAB_0010b940:
          iVar22 = *(int *)((long)param_1 + 0x1c);
          goto LAB_0010b948;
        }
        if (2 < iVar39) {
          iVar39 = iVar39 + -1;
          goto LAB_0010b940;
        }
        iVar39 = 2;
        iVar22 = *(int *)((long)param_1 + 0x1c);
        if (iVar22 <= iVar49 + 1) goto LAB_0010b9cc;
      }
      else {
        *(undefined4 *)(lVar35 + uVar52 * 4) = 0;
LAB_0010b948:
        if (iVar22 <= iVar49 + 1) goto LAB_0010b9cc;
      }
      uVar51 = (ulong)(iVar49 + 1U);
      psVar48 = psVar48 + 1;
      uVar52 = (ulong)(int)(iVar49 + 1U);
    } while( true );
  }
LAB_0010b9dc:
  uVar29 = 5;
  lVar11 = -(uVar41 & 0xfffffffffffffff0);
  lVar19 = (long)auStack_1a8 + lVar11 + uVar44 * -2 + lVar36 + 0x18;
  if (iVar23 + 0x2f < iVar25) {
    uVar29 = ec_dec_icdf(param_6,&DAT_00126b50,7);
  }
  iVar22 = 0;
  iVar25 = ec_tell_frac(param_6);
  iVar25 = (iVar46 + -1) - iVar25;
  if (bVar1) {
    iVar22 = (uint)((int)((uVar45 + 2) * 8) <= iVar25) << 3;
  }
  uVar41 = uVar41 & 0xfffffffffffffff0;
  lVar13 = uVar41 * -2;
  uVar26 = *(undefined4 *)((long)param_1 + 0x1c);
  lVar17 = (long)auStack_1a8 + ((lVar11 + uVar44 * -2 + lVar36) - uVar41) + 0x18;
  lVar14 = param_1[3];
  *(int *)((long)auStack_1c0 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -0x30) =
       iVar25 - iVar22;
  lVar18 = (long)auStack_1a8 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + 0x18;
  *(uint *)((long)auStack_1c0 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36) = uVar45;
  *(undefined1 **)((long)auStack_1c0 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + 8) = param_6;
  *(undefined4 *)((long)auStack_1a8 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -8) = 0;
  *(undefined4 *)((long)auStack_1a8 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36) = 0;
  *(undefined4 *)((long)auStack_1a8 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + 8) = 0;
  *(int *)((long)auStack_1c0 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -8) = iVar37;
  *(long *)((long)auStack_1c0 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -0x20) = lVar17;
  *(long *)((long)auStack_1c0 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -0x18) = lVar19;
  *(long *)((long)auStack_1c0 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -0x10) = lVar18;
  *(undefined4 **)((long)auStack_1c0 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -0x28) =
       &local_4c;
  uVar26 = compute_allocation(lVar31,(int)lVar14,uVar26,lVar35,lVar16,uVar29,&local_54,&local_50);
  unquant_fine_energy(lVar31,(int)param_1[3],*(undefined4 *)((long)param_1 + 0x1c),lVar2,lVar19,
                      param_6,iVar37);
  uVar30 = iVar37 * iVar7;
  lVar15 = param_1[3];
  uVar29 = *(undefined4 *)((long)param_1 + 0x1c);
  iVar46 = iVar37 * iVar6;
  lVar14 = -((long)iVar46 + 0xfU & 0xfffffffffffffff0);
  lVar16 = (long)auStack_1a8 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + 0x18;
  lVar12 = -((-(ulong)(uVar30 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar30 << 1) + 0x10 &
            0xfffffffffffffff0);
  lVar35 = (long)auStack_1a8 + lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + 0x18;
  lVar34 = (long)iVar7;
  if (iVar37 == 2) {
    lVar40 = lVar35 + lVar34 * 2;
  }
  else {
    lVar40 = 0;
  }
  *(undefined4 *)
   ((long)auStack_1a8 + lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + 8) = uVar26;
  *(undefined1 **)
   ((long)auStack_1a8 + lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -8) =
       param_6;
  *(uint *)((long)auStack_1a8 + lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36) =
       uVar45;
  *(long **)((long)auStack_1a8 +
            lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + 0x10) = param_1 + 5;
  *(uint *)((long)auStack_1c0 + lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36) =
       param_3 * 0x40 - iVar22;
  *(undefined4 *)
   ((long)auStack_1c0 + lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + 8) =
       local_4c;
  *(long *)((long)auStack_1c0 + lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -8)
       = lVar4;
  *(undefined4 *)
   ((long)auStack_1c0 + lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -0x10) =
       local_54;
  uVar26 = local_50;
  iVar25 = iVar6 * 2;
  lVar4 = lVar2 + lVar33;
  lVar5 = lVar4 + lVar33;
  *(undefined4 *)
   ((long)auStack_1c0 + lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -0x20) =
       local_104;
  *(undefined4 *)
   ((long)auStack_1c0 + lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -0x18) =
       uVar26;
  *(int *)((long)auStack_1c0 + lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -0x28
          ) = local_e0;
  *(long *)((long)auStack_1c0 +
           lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -0x30) = lVar17;
  quant_all_bands(0,lVar31,(int)lVar15,uVar29,lVar35,lVar40,lVar16,0);
  if (iVar22 == 0) {
    uVar26 = *(undefined4 *)(param_6 + 0x20);
    iVar22 = *(int *)(param_6 + 0x18);
    lVar16 = param_1[3];
    uVar29 = *(undefined4 *)((long)param_1 + 0x1c);
    *(int *)((long)auStack_1c0 +
            lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -0x30) = iVar37;
    unquant_energy_finalise
              (lVar31,(int)lVar16,uVar29,lVar2,lVar19,lVar18,
               iVar10 - (iVar22 - (0x20 - (int)LZCOUNT(uVar26))),param_6);
  }
  else {
    iVar23 = ec_dec_bits(param_6,1);
    uVar26 = *(undefined4 *)(param_6 + 0x20);
    iVar22 = *(int *)(param_6 + 0x18);
    lVar15 = param_1[3];
    uVar29 = *(undefined4 *)((long)param_1 + 0x1c);
    *(int *)((long)auStack_1c0 +
            lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -0x30) = iVar37;
    unquant_energy_finalise
              (lVar31,(int)lVar15,uVar29,lVar2,lVar19,lVar18,
               iVar10 - (iVar22 - (0x20 - (int)LZCOUNT(uVar26))),param_6);
    if (iVar23 != 0) {
      lVar19 = param_1[5];
      lVar18 = param_1[3];
      uVar29 = *(undefined4 *)((long)param_1 + 0x1c);
      *(long *)((long)auStack_1c0 +
               lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -0x30) = lVar2;
      *(long *)((long)auStack_1c0 +
               lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -0x28) = lVar4;
      *(long *)((long)auStack_1c0 +
               lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -0x20) = lVar5;
      *(long *)((long)auStack_1c0 +
               lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -0x18) = lVar17;
      *(int *)((long)auStack_1c0 +
              lVar12 + lVar14 + uVar41 * -2 + lVar11 + uVar44 * -2 + lVar36 + -0x10) = (int)lVar19;
      anti_collapse(lVar31,lVar35,lVar16,uVar45,iVar37,iVar7,(int)lVar18,uVar29);
    }
  }
  iVar22 = iVar28;
  if (iVar28 < iVar37) {
    iVar22 = iVar37;
  }
  lVar19 = -((-(ulong)((uint)(iVar22 * iVar7) >> 0x1f) & 0xfffffffc00000000 |
             (ulong)(uint)(iVar22 * iVar7) << 2) + 0x12 & 0xfffffffffffffff0);
  lVar16 = (long)auStack_1a8 +
           lVar19 + lVar12 + lVar14 + lVar13 + lVar11 + uVar44 * -2 + lVar36 + 0x18;
  if (local_114 == 0) {
    denormalise_bands(lVar31,lVar35,lVar16,lVar2,(int)param_1[3],iVar27,iVar37,local_dc);
  }
  else {
    lVar35 = 0;
    if (0 < iVar46) {
      do {
        *(undefined2 *)(lVar2 + lVar35 * 2) = 0x9000;
        lVar35 = lVar35 + 1;
      } while ((int)lVar35 < iVar46);
    }
    lVar35 = 0;
    if (0 < (int)uVar30) {
      do {
        *(undefined4 *)(lVar16 + lVar35 * 4) = 0;
        lVar35 = lVar35 + 1;
      } while ((int)lVar35 < (int)uVar30);
    }
  }
  uVar30 = (0x800 - iVar7) + iVar42 / 2;
  uVar41 = -(ulong)(uVar30 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar30 << 2;
  memmove(__dest,(void *)((long)__dest + lVar34 * 4),uVar41);
  if (1 < iVar28) {
    memmove(__dest_00,(void *)((long)__dest_00 + lVar34 * 4),uVar41);
  }
  iVar22 = 0;
  iVar23 = *(int *)((long)param_1 + 0x14);
  iVar46 = 0;
  iVar27 = *(short *)(lVar32 + (long)iVar27 * 2) * local_dc;
  do {
    if (iVar23 == 1) {
      iVar39 = iVar27;
    }
    else {
      iVar39 = 0;
      if (iVar23 != 0) {
        iVar39 = iVar7 / iVar23;
      }
      if (iVar27 < iVar39) {
        iVar39 = iVar27;
      }
    }
    iVar38 = iVar46 + iVar39;
    iVar46 = iVar7 + iVar46;
    if (iVar39 < iVar7) {
      do {
        *(undefined4 *)(lVar16 + (long)iVar38 * 4) = 0;
        iVar38 = iVar38 + 1;
      } while (iVar38 != iVar46);
    }
    iVar22 = iVar22 + 1;
  } while (iVar22 < iVar37);
  lVar32 = lVar34 * -4 + 0x2000;
  local_48[0] = (long)__dest + lVar32;
  if (1 < iVar28) {
    local_48[1] = lVar32 + (long)__dest_00;
  }
  if (iVar28 == 2 && iVar37 == 1) {
    if (0 < iVar7) {
      lVar32 = 0;
      do {
        iVar27 = (int)lVar32;
        lVar35 = lVar32 * 4;
        lVar32 = lVar32 + 1;
        *(undefined4 *)(lVar16 + (long)(iVar7 + iVar27) * 4) = *(undefined4 *)(lVar16 + lVar35);
      } while ((int)lVar32 < iVar7);
    }
  }
  else if ((iVar28 == 1 && iVar37 == 2) && (0 < iVar7)) {
    lVar32 = 0;
    do {
      *(int *)(lVar16 + lVar32 * 4) =
           *(int *)(lVar16 + (long)(iVar7 + (int)lVar32) * 4) + *(int *)(lVar16 + lVar32 * 4) >> 1;
      lVar32 = lVar32 + 1;
    } while ((int)lVar32 < iVar7);
  }
  FUN_0010a598(lVar31,local_e0,lVar16,local_48,iVar28,uVar45);
  lVar32 = 0;
  do {
    lVar35 = local_48[lVar32];
    iVar27 = (int)param_1[7];
    if ((int)param_1[7] < 0xf) {
      iVar27 = 0xf;
    }
    iVar22 = *(int *)((long)param_1 + 0x3c);
    if (*(int *)((long)param_1 + 0x3c) < 0xf) {
      iVar22 = 0xf;
    }
    *(int *)(param_1 + 7) = iVar27;
    *(int *)((long)param_1 + 0x3c) = iVar22;
    *(int *)((long)auStack_1c0 +
            lVar19 + lVar12 + lVar14 + lVar13 + lVar11 + uVar44 * -2 + lVar36 + -0x20) = iVar42;
    *(undefined8 *)
     ((long)auStack_1c0 + lVar19 + lVar12 + lVar14 + lVar13 + lVar11 + uVar44 * -2 + lVar36 + -0x28)
         = *(undefined8 *)(lVar31 + 0x40);
    *(undefined4 *)
     ((long)auStack_1c0 + lVar19 + lVar12 + lVar14 + lVar13 + lVar11 + uVar44 * -2 + lVar36 + -0x30)
         = *(undefined4 *)((long)param_1 + 0x44);
    comb_filter(lVar35);
    if (uVar45 != 0) {
      iVar27 = *(int *)(lVar31 + 0x28);
      lVar17 = param_1[8];
      lVar18 = param_1[7];
      uVar29 = *(undefined4 *)((long)param_1 + 0x44);
      lVar35 = local_48[lVar32] + (long)iVar27 * 4;
      *(int *)((long)auStack_1c0 +
              lVar19 + lVar12 + lVar14 + lVar13 + lVar11 + uVar44 * -2 + lVar36 + -0x20) = iVar42;
      *(undefined8 *)
       ((long)auStack_1c0 +
       lVar19 + lVar12 + lVar14 + lVar13 + lVar11 + uVar44 * -2 + lVar36 + -0x28) =
           *(undefined8 *)(lVar31 + 0x40);
      *(undefined4 *)
       ((long)auStack_1c0 +
       lVar19 + lVar12 + lVar14 + lVar13 + lVar11 + uVar44 * -2 + lVar36 + -0x30) = local_ec;
      comb_filter(lVar35,lVar35,(int)lVar18,local_f0,iVar7 - iVar27,(short)lVar17,local_f4,uVar29);
    }
    lVar32 = lVar32 + 1;
  } while ((int)lVar32 < iVar28);
  *(int *)((long)param_1 + 0x3c) = (int)param_1[7];
  *(short *)((long)param_1 + 0x42) = (short)param_1[8];
  *(int *)(param_1 + 7) = local_f0;
  *(short *)(param_1 + 8) = local_f4;
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)((long)param_1 + 0x44);
  *(undefined4 *)((long)param_1 + 0x44) = local_ec;
  if (uVar45 != 0) {
    *(int *)((long)param_1 + 0x3c) = local_f0;
    *(short *)((long)param_1 + 0x42) = local_f4;
    *(undefined4 *)(param_1 + 9) = local_ec;
  }
  if ((iVar37 == 1) && (0 < iVar6)) {
    lVar32 = 0;
    do {
      *(undefined2 *)(lVar2 + iVar25 + lVar32 * 2) = *(undefined2 *)(lVar2 + lVar32 * 2);
      lVar32 = lVar32 + 1;
    } while ((int)lVar32 < iVar6);
  }
  if (local_ac == 0) {
    if (0 < iVar25) {
      lVar32 = 0;
      do {
        *(undefined2 *)(lVar5 + lVar32 * 2) = *(undefined2 *)(lVar4 + lVar32 * 2);
        lVar32 = lVar32 + 1;
      } while ((int)lVar32 < iVar25);
      lVar32 = 0;
      do {
        *(undefined2 *)(lVar4 + lVar32 * 2) = *(undefined2 *)(lVar2 + lVar32 * 2);
        lVar32 = lVar32 + 1;
      } while ((int)lVar32 < iVar25);
      lVar32 = 0;
      do {
        sVar20 = *(short *)(lVar2 + lVar32 * 2);
        iVar37 = *(short *)(lVar5 + lVar33 + lVar32 * 2) + local_dc;
        if (sVar20 < iVar37) {
          iVar37 = (int)sVar20;
        }
        *(short *)(lVar5 + lVar33 + lVar32 * 2) = (short)iVar37;
        lVar32 = lVar32 + 1;
      } while ((int)lVar32 < iVar25);
    }
  }
  else {
    lVar32 = 0;
    if (0 < iVar25) {
      do {
        sVar9 = *(short *)(lVar4 + lVar32 * 2);
        sVar20 = *(short *)(lVar2 + lVar32 * 2);
        if (sVar9 < *(short *)(lVar2 + lVar32 * 2)) {
          sVar20 = sVar9;
        }
        *(short *)(lVar4 + lVar32 * 2) = sVar20;
        lVar32 = lVar32 + 1;
      } while ((int)lVar32 < iVar25);
    }
  }
  lVar32 = param_1[3];
  iVar37 = *(int *)((long)param_1 + 0x1c);
  iVar42 = 0;
  while( true ) {
    if (0 < (int)lVar32) {
      lVar36 = 0;
      uVar41 = -(ulong)((uint)(iVar42 * iVar6) >> 0x1f) & 0xfffffffe00000000 |
               (ulong)(uint)(iVar42 * iVar6) << 1;
      do {
        *(undefined2 *)(lVar2 + uVar41 + lVar36 * 2) = 0;
        *(undefined2 *)(lVar5 + uVar41 + lVar36 * 2) = 0x9000;
        *(undefined2 *)(lVar4 + uVar41 + lVar36 * 2) = 0x9000;
        lVar36 = lVar36 + 1;
      } while ((int)lVar36 < (int)lVar32);
    }
    if (iVar37 < iVar6) {
      lVar36 = 0;
      lVar33 = ((long)iVar37 + (long)(iVar42 * iVar6)) * 2;
      do {
        *(undefined2 *)(lVar2 + lVar33 + lVar36) = 0;
        *(undefined2 *)(lVar5 + lVar33 + lVar36) = 0x9000;
        *(undefined2 *)(lVar4 + lVar33 + lVar36) = 0x9000;
        lVar36 = lVar36 + 2;
      } while (((ulong)(uint)((iVar6 + -1) - iVar37) + 1) * 2 != lVar36);
    }
    if (iVar42 != 0) break;
    iVar42 = 1;
  }
  uVar8 = *(undefined2 *)(lVar31 + 0x10);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_6 + 0x20);
  FUN_0010a6a8(local_48,param_4,iVar7,iVar28,*(undefined4 *)((long)param_1 + 0x14),uVar8,
               (long)param_1 + 0x4c,lVar16);
  *(undefined4 *)((long)param_1 + 0x34) = 0;
  iVar28 = -3;
  if (*(int *)(param_6 + 0x18) - (0x20 - (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20))) <= iVar10) {
    if (*(int *)(param_6 + 0x30) != 0) {
      *(undefined4 *)((long)param_1 + 0x2c) = 1;
    }
    iVar28 = 0;
    if (*(int *)((long)param_1 + 0x14) != 0) {
      iVar28 = param_5 / *(int *)((long)param_1 + 0x14);
    }
  }
  return iVar28;
LAB_0010b9cc:
  goto LAB_0010b9dc;
}

