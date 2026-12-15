// 功能：功能未能确认；可见对 memcpy、memcmp 的调用。
// rea decompile_all
// name: FUN_0034dde8
// address: 0x34dde8
// body: available
// range: 0x34dde8-0x358687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_0034dde8(undefined8 *param_1,undefined **param_2,ulong param_3,ulong param_4,
                 undefined **param_5,undefined **param_6,undefined **param_7,undefined **param_8)

{
  undefined **ppuVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  ushort uVar8;
  short sVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined1 uVar15;
  undefined2 uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  long lVar26;
  undefined *puVar27;
  undefined **ppuVar28;
  ulong uVar29;
  undefined **ppuVar30;
  ulong uVar31;
  undefined **ppuVar32;
  undefined **ppuVar33;
  undefined **ppuVar34;
  long lVar35;
  undefined **ppuVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  undefined **ppuVar40;
  uint *puVar41;
  ushort *puVar42;
  short *psVar43;
  ushort uVar44;
  undefined **ppuVar45;
  ushort uVar46;
  undefined **ppuVar47;
  undefined **ppuVar48;
  undefined **ppuVar49;
  undefined **ppuVar50;
  undefined **extraout_x8;
  undefined **extraout_x8_00;
  undefined **extraout_x8_01;
  undefined **extraout_x8_02;
  undefined **extraout_x8_03;
  undefined **extraout_x8_04;
  undefined **extraout_x8_05;
  undefined **extraout_x8_06;
  undefined **extraout_x8_07;
  undefined **extraout_x8_08;
  undefined **extraout_x8_09;
  undefined **extraout_x8_10;
  undefined **extraout_x8_11;
  undefined **extraout_x8_12;
  undefined **extraout_x8_13;
  undefined **extraout_x8_14;
  undefined **extraout_x8_15;
  undefined **extraout_x8_16;
  undefined **extraout_x8_17;
  undefined **extraout_x8_18;
  undefined **extraout_x8_19;
  undefined **extraout_x8_20;
  undefined **extraout_x8_21;
  undefined **extraout_x8_22;
  undefined **extraout_x8_23;
  undefined **ppuVar51;
  undefined **extraout_x8_24;
  undefined **extraout_x8_25;
  undefined **extraout_x8_26;
  undefined **extraout_x8_27;
  undefined **extraout_x8_28;
  undefined **extraout_x8_29;
  undefined **extraout_x8_30;
  undefined **extraout_x8_31;
  undefined **extraout_x8_32;
  undefined **extraout_x8_33;
  undefined **extraout_x8_34;
  undefined **extraout_x8_35;
  undefined **extraout_x8_36;
  undefined **extraout_x8_37;
  undefined **extraout_x8_38;
  undefined **extraout_x8_39;
  undefined **extraout_x8_40;
  undefined **extraout_x8_41;
  undefined **extraout_x8_42;
  undefined **extraout_x8_43;
  undefined **extraout_x8_44;
  undefined **extraout_x8_45;
  undefined **extraout_x9;
  undefined **extraout_x9_00;
  undefined **extraout_x9_01;
  undefined **extraout_x9_02;
  undefined **extraout_x9_03;
  undefined **extraout_x9_04;
  undefined **extraout_x9_05;
  undefined **extraout_x9_06;
  undefined **extraout_x9_07;
  undefined **extraout_x9_08;
  undefined **extraout_x9_09;
  undefined **extraout_x9_10;
  undefined **extraout_x9_11;
  undefined **extraout_x9_12;
  undefined **extraout_x9_13;
  undefined **extraout_x9_14;
  undefined **extraout_x9_15;
  undefined **extraout_x9_16;
  undefined **extraout_x9_17;
  undefined **extraout_x9_18;
  undefined **extraout_x9_19;
  undefined **extraout_x9_20;
  undefined **extraout_x9_21;
  undefined **extraout_x9_22;
  undefined **extraout_x9_23;
  undefined **extraout_x9_24;
  undefined **extraout_x9_25;
  undefined **extraout_x9_26;
  undefined **extraout_x9_27;
  undefined **extraout_x9_28;
  undefined **extraout_x9_29;
  undefined **extraout_x9_30;
  undefined **extraout_x9_31;
  undefined **extraout_x9_32;
  undefined **extraout_x9_33;
  undefined **extraout_x9_34;
  undefined **extraout_x9_35;
  undefined **extraout_x9_36;
  undefined **extraout_x9_37;
  undefined **extraout_x9_38;
  undefined **extraout_x9_39;
  undefined **extraout_x9_40;
  undefined **extraout_x9_41;
  undefined **extraout_x9_42;
  undefined **extraout_x9_43;
  undefined **extraout_x9_44;
  undefined **extraout_x9_45;
  size_t sVar52;
  undefined **ppuVar53;
  undefined **ppuVar54;
  undefined **ppuVar55;
  undefined *puVar56;
  undefined **ppuVar57;
  undefined **unaff_x27;
  undefined **ppuVar58;
  undefined **local_5298;
  undefined8 local_5270;
  undefined **local_5260;
  undefined **local_5240;
  undefined **local_5238;
  uint local_522c;
  uint local_5214;
  ulong local_5208;
  undefined **local_5200;
  ushort local_51f8;
  uint local_51f0;
  undefined8 *local_51e8;
  undefined **local_51d8;
  ushort local_51d0;
  undefined **local_51b8;
  undefined *local_51a0;
  undefined *local_5198;
  undefined4 local_5190 [8];
  undefined **local_5170;
  long lStack_5168;
  long local_5160;
  uint local_5128;
  code *local_5120;
  code *local_5118;
  undefined *local_5110;
  undefined **local_5108;
  undefined **local_5100;
  undefined **local_50f8;
  undefined **local_50f0;
  ulong local_50e8;
  uint local_50e0;
  uint local_50dc;
  uint local_50d8;
  uint local_50d4;
  uint local_50d0;
  undefined **local_50c8;
  undefined **local_50c0;
  undefined **local_50b8;
  ulong local_50b0;
  undefined *local_50a8;
  ushort local_50a0;
  ushort local_509e;
  ushort local_509c;
  ushort local_509a;
  undefined **local_5098;
  undefined **local_5090;
  undefined **local_5088;
  undefined **local_5080;
  undefined **local_5078;
  undefined **local_5070;
  undefined **local_5068;
  undefined *local_5060;
  uint *local_5058;
  short *local_5050;
  undefined **local_5048;
  uint local_5040;
  uint local_503c;
  uint local_5038;
  uint local_5034;
  uint local_5030;
  int iStack_502c;
  undefined8 local_5028;
  undefined4 *local_5018;
  undefined *local_5010;
  undefined *local_5008;
  undefined *local_5000 [2560];
  
  ppuVar1 = (undefined **)((long)param_2 + param_4 * 2);
  local_50f0 = local_5000;
  uVar25 = (uint)param_5;
  ppuVar48 = param_5;
  ppuVar49 = param_6;
  local_5208 = param_3;
  if (param_3 == 0xffffffffffffffff) {
    local_5208 = FUN_00359260(param_2);
  }
  local_522c = (uint)(param_3 == 0xffffffffffffffff);
  ppuVar32 = (undefined **)((long)param_2 + local_5208 * 2);
  if (((ulong)param_5 & 0x1fff9fc0) != 0) {
    return 0xffffffde;
  }
  if ((param_1 == (undefined8 *)0x0 || param_2 == (undefined **)0x0) ||
     (param_6 == (undefined **)0x0)) {
    return 0xffffffcd;
  }
  if (local_5208 < param_4) {
    return 0xffffffdf;
  }
  if (*(int *)(param_1 + 10) != 0x50435245) {
    return 0xffffffe1;
  }
  if ((*(uint *)(param_1 + 0xc) & 7) != 2) {
    return 0xffffffe0;
  }
  uVar20 = *(uint *)(param_1 + 0xc) >> 0xe & 0xc | uVar25;
  uVar24 = *(uint *)(param_1 + 0xb) & 0x80000;
  if ((uVar25 >> 5 & 1) == 0) {
    uVar17 = uVar25 >> 4 & 1;
    local_50a0 = (ushort)uVar17;
    if (uVar17 != 0) goto LAB_0034df20;
  }
  else {
    local_50a0 = 2;
LAB_0034df20:
    if (((*(uint *)(param_1 + 0xb) | uVar20) >> 0x1d & 1) != 0) {
      return 0xffffffde;
    }
  }
  if ((uVar24 != 0) && ((uVar25 >> 0x1e & 1) == 0)) {
    ppuVar28 = ppuVar1;
    if (param_4 != 0) {
      if ((ppuVar1 < ppuVar32) && ((*(ushort *)((long)param_2 + param_4 * 2) & 0xfc00) == 0xdc00)) {
        return 0xffffffdc;
      }
      for (uVar17 = (uint)*(ushort *)((long)param_1 + 0x7c); uVar17 != 0 && param_2 < ppuVar28;
          uVar17 = uVar17 - 1) {
        do {
          ppuVar28 = (undefined **)((long)ppuVar28 + -2);
          if (ppuVar28 <= param_2) break;
        } while ((*(ushort *)ppuVar28 & 0xfc00) == 0xdc00);
      }
    }
    lVar26 = (long)ppuVar28 - (long)param_2 >> 1;
    uVar17 = FUN_0035a8b4(ppuVar28,local_5208 - lVar26,param_6 + 8);
    *(uint *)((long)param_6 + 0x4c) = uVar17;
    if (uVar17 != 0) {
      param_6[8] = param_6[8] + lVar26;
      return uVar17;
    }
  }
  if (((param_7 != (undefined **)0x0) && (param_7[9] != (undefined *)0xffffffffffffffff)) &&
     ((*(uint *)(param_1 + 0xb) & 0x800000) == 0)) {
    return 0xffffffc8;
  }
  if ((*(byte *)((long)param_6 + 0x49) & 1) != 0) {
    (*(code *)param_6[1])(param_6[4],param_6[2]);
    *(byte *)((long)param_6 + 0x49) = *(byte *)((long)param_6 + 0x49) & 0xfe;
  }
  lVar26 = param_1[4];
  param_6[4] = (undefined *)0x0;
  if ((lVar26 != 0) && (((ulong)param_5 & 0xbfffbfc0) == 0)) {
    ppuVar48 = (undefined **)(ulong)uVar20;
    ppuVar49 = param_6;
    uVar17 = FUN_0034acd0(param_1,param_2,local_5208,param_4,ppuVar48,param_6,param_7);
    if (uVar17 != 0xffffffd3) {
      if ((int)uVar17 < 0) {
        return uVar17;
      }
      if ((uVar25 >> 0xe & 1) == 0) {
        return uVar17;
      }
      sVar52 = (local_5208 + (long)(int)local_522c) * 2;
      puVar27 = (undefined *)(*(code *)*param_6)(sVar52,param_6[2]);
      param_6[4] = puVar27;
      if (puVar27 == (undefined *)0x0) {
        return 0xffffffd0;
      }
      memcpy(puVar27,param_2,sVar52);
      *(byte *)((long)param_6 + 0x49) = *(byte *)((long)param_6 + 0x49) | 1;
      return uVar17;
    }
  }
  if (param_7 == (undefined **)0x0) {
    local_5120 = (code *)*param_1;
    local_5118 = (code *)param_1[1];
    param_7 = &PTR_malloc_004f6d40;
    local_5110 = (undefined *)param_1[2];
  }
  else {
    local_5120 = (code *)*param_7;
    local_5118 = (code *)param_7[1];
    local_5110 = param_7[2];
  }
  local_5038 = *(uint *)(param_1 + 0xb);
  uVar10 = local_5038 | uVar20;
  uVar17 = local_5038 & 0x100;
  uVar2 = *(uint *)(param_1 + 0xc) & 0x200;
  if (param_7[9] == (undefined *)0xffffffffffffffff) {
    local_5260 = ppuVar32;
  }
  else {
    local_5260 = (undefined **)((long)param_2 + (long)param_7[9] * 2);
  }
  lStack_5168 = (long)(local_5208 * 2) >> 1;
  local_50d0 = *(uint *)(param_1 + 0xc) >> 0xc & 1;
  local_5008 = param_7[5];
  local_5018 = local_5190;
  local_5010 = param_7[6];
  local_509a = *(ushort *)((long)param_1 + 0x84);
  local_509c = *(ushort *)((long)param_1 + 0x86);
  local_5098 = (undefined **)(param_1 + 0x11);
  local_5128 = 0;
  local_50d4 = 0;
  local_5090 = (undefined **)
               ((long)local_5098 + (long)(int)((uint)local_509c * (uint)local_509a) * 2);
  local_509e = *(ushort *)(param_1 + 0xf);
  local_5060 = (undefined *)0x0;
  local_5058 = (uint *)0x0;
  iStack_502c = 0;
  local_5190[0] = 2;
  switch(*(undefined2 *)((long)param_1 + 0x7a)) {
  case 1:
    uVar16 = 0xd;
    goto LAB_0034e214;
  case 2:
    uVar16 = 10;
LAB_0034e214:
    local_5028._0_6_ = CONCAT24(uVar16,1);
    break;
  case 3:
    local_5028 = 0xa000d00000002;
    break;
  case 4:
    iStack_502c = 1;
    break;
  case 5:
    iStack_502c = 2;
    break;
  case 6:
    local_5028 = CONCAT26(local_5028._6_2_,1);
    break;
  default:
    return 0xffffffd4;
  }
  local_5030 = 0;
  uVar29 = (ulong)*(ushort *)(param_1 + 0x10);
  ppuVar28 = (undefined **)(uVar29 * 0x10 + 0x80);
  uVar18 = *(uint *)((long)param_1 + 100);
  if (*(uint *)(param_7 + 10) < *(uint *)((long)param_1 + 100)) {
    uVar18 = *(uint *)(param_7 + 10);
  }
  local_50e8 = (ulong)uVar18;
  local_50e0 = *(uint *)(param_1 + 0xd);
  if (*(uint *)((long)param_7 + 0x54) < *(uint *)(param_1 + 0xd)) {
    local_50e0 = *(uint *)((long)param_7 + 0x54);
  }
  local_50dc = *(uint *)((long)param_1 + 0x6c);
  if (*(uint *)(param_7 + 0xb) < *(uint *)((long)param_1 + 0x6c)) {
    local_50dc = *(uint *)(param_7 + 0xb);
  }
  local_5170 = param_2;
  local_50b0 = param_4;
  local_5088 = param_2;
  local_5080 = ppuVar32;
  local_503c = uVar20;
  if (ppuVar28 < (undefined **)0x801) {
    local_5100 = local_50f0;
    uVar31 = 0;
    if (ppuVar28 != (undefined **)0x0) {
      uVar31 = 0x5000 / (ulong)ppuVar28;
    }
    local_5108 = (undefined **)(uVar31 * (long)ppuVar28);
  }
  else {
    local_5108 = (undefined **)((long)ppuVar28 * 10);
    if (local_50e8 < (ulong)local_5108 >> 10) {
      if ((undefined **)(local_50e8 << 10) < ppuVar28) {
        return 0xffffffc1;
      }
      uVar31 = 0;
      if (ppuVar28 != (undefined **)0x0) {
        uVar31 = (local_50e8 << 10) / (ulong)ppuVar28;
      }
      local_5108 = (undefined **)(uVar31 * (long)ppuVar28);
    }
    local_5100 = (undefined **)(*local_5120)(local_5108,local_5110);
    if (local_5100 == (undefined **)0x0) {
      return 0xffffffd0;
    }
  }
  uVar18 = (uint)(uVar24 != 0);
  local_50f8 = (undefined **)((long)local_5100 + (long)local_5108);
  memset(local_5100 + 0x10,0xff,(ulong)*(ushort *)(param_1 + 0x10) << 4);
  local_50c8 = (undefined **)param_1[3];
  local_50c0 = local_50c8 + 0x20;
  local_50b8 = local_50c8 + 0x68;
  uVar20 = *(uint *)(param_1 + 0xc);
  if ((uVar20 >> 4 & 1) == 0) {
    if ((uVar2 != 0) || ((uVar20 >> 6 & 1) == 0)) {
      local_51f0 = 0;
      bVar11 = false;
      local_51d0 = 0;
      goto LAB_0034e364;
    }
    local_51e8 = param_1 + 5;
    local_51f0 = 0;
    bVar11 = false;
    local_51d0 = 0;
  }
  else {
    uVar39 = *(uint *)(param_1 + 0xe);
    local_51d0 = (ushort)uVar39;
    if ((uVar20 >> 5 & 1) == 0) {
LAB_0034e358:
      local_51f0 = uVar39 & 0xffff;
    }
    else {
      if ((uVar39 & 0xffff) < 0x100) {
        local_51f0 = (uint)*(byte *)((long)local_50c0 + (ulong)local_51d0);
      }
      else {
        local_51f0 = uVar39 & 0xffff;
      }
      if (0x7f < (uVar39 & 0xffff) && uVar18 != 0) {
        ppuVar48 = (undefined **)0xc;
        uVar39 = (uint)*(ushort *)
                        (&DAT_0045d434 +
                        (ulong)*(ushort *)
                                (&DAT_00448430 +
                                (long)(int)((uVar39 & 0x7f) +
                                           (uint)(ushort)(&DAT_00459030)[(uVar39 & 0xffff) >> 7] *
                                           0x80) * 2) * 0xc) + (uVar39 & 0xffff);
        goto LAB_0034e358;
      }
    }
    bVar11 = true;
LAB_0034e364:
    local_51e8 = (undefined8 *)0x0;
  }
  if ((uVar20 >> 7 & 1) == 0) {
    bVar12 = false;
    local_5214 = 0;
    local_51f8 = 0;
    goto LAB_0034e4e4;
  }
  uVar39 = *(uint *)((long)param_1 + 0x74);
  local_51f8 = (ushort)uVar39;
  if ((uVar20 >> 8 & 1) == 0) {
LAB_0034e4a8:
    local_5214 = uVar39 & 0xffff;
  }
  else {
    if ((uVar39 & 0xffff) < 0x100) {
      local_5214 = (uint)*(byte *)((long)local_50c0 + (ulong)local_51f8);
    }
    else {
      local_5214 = uVar39 & 0xffff;
    }
    if (0x7f < (uVar39 & 0xffff) && uVar18 != 0) {
      uVar39 = (uint)*(ushort *)
                      (&DAT_0045d434 +
                      (ulong)*(ushort *)
                              (&DAT_00448430 +
                              (long)(int)((uVar39 & 0x7f) +
                                         (uint)(ushort)(&DAT_00459030)[(uVar39 & 0xffff) >> 7] *
                                         0x80) * 2) * 0xc) + (uVar39 & 0xffff);
      goto LAB_0034e4a8;
    }
  }
  bVar12 = true;
LAB_0034e4e4:
  local_51d8 = (undefined **)((long)ppuVar1 + -2);
  local_5240 = (undefined **)0x0;
  local_5238 = (undefined **)0x0;
  lVar26 = 2;
  if (!bVar11) {
    lVar26 = 0;
  }
  ppuVar51 = extraout_x8;
  ppuVar36 = extraout_x9;
  ppuVar30 = ppuVar1;
LAB_0034e51c:
  ppuVar53 = ppuVar32;
  ppuVar54 = ppuVar30;
  if ((*(uint *)(param_1 + 0xb) >> 0x10 & 1) != 0) goto switchD_0034eafc_caseD_a5;
  if (uVar17 == 0) {
  }
  else {
    ppuVar53 = ppuVar30;
    if (uVar24 == 0) {
      for (; ppuVar53 < ppuVar32; ppuVar53 = (undefined **)((long)ppuVar53 + 2)) {
        if (iStack_502c == 0) {
          if (((ppuVar53 <= (undefined **)((long)local_5080 + (local_5028 & 0xffffffff) * -2)) &&
              (*(short *)ppuVar53 == local_5028._4_2_)) &&
             (((int)local_5028 == 1 || (*(short *)((long)ppuVar53 + 2) == local_5028._6_2_))))
          break;
        }
        else if (ppuVar53 < local_5080) {
          ppuVar48 = (undefined **)0x0;
          iVar19 = FUN_00358734(ppuVar53,iStack_502c,local_5080,&local_5028);
          ppuVar51 = extraout_x8_00;
          ppuVar36 = extraout_x9_00;
          if (iVar19 != 0) break;
        }
      }
    }
    else {
      while (ppuVar53 < ppuVar32) {
        if (iStack_502c == 0) {
          if ((ppuVar53 <= (undefined **)((long)local_5080 + (local_5028 & 0xffffffff) * -2)) &&
             (*(short *)ppuVar53 == local_5028._4_2_)) {
            if ((int)local_5028 == 1) break;
            if (*(short *)((long)ppuVar53 + 2) == local_5028._6_2_) break;
          }
        }
        else if (ppuVar53 < local_5080) {
          ppuVar48 = (undefined **)0x1;
          iVar19 = FUN_00358734(ppuVar53,iStack_502c,local_5080,&local_5028);
          ppuVar51 = extraout_x8_01;
          ppuVar36 = extraout_x9_01;
          if (iVar19 != 0) break;
        }
        ppuVar33 = (undefined **)((long)ppuVar53 + 2);
        if ((ppuVar33 < ppuVar32) && (((ulong)*ppuVar53 & 0xfc000000) == 0xdc000000)) {
          ppuVar33 = (undefined **)((long)ppuVar53 + 4);
        }
        ppuVar53 = ppuVar33;
      }
    }
  }
  ppuVar32 = ppuVar53;
  if ((int)uVar10 < 0) {
    if (local_51e8 != (undefined8 *)0x0 || bVar11) {
      if (ppuVar53 <= ppuVar30) goto LAB_0034e68c;
      uVar5 = *(ushort *)ppuVar30;
      if (bVar11) {
        bVar14 = (uint)local_51d0 == (uint)uVar5 || local_51f0 == uVar5;
      }
      else {
        bVar14 = false;
      }
      if ((local_51e8 != (undefined8 *)0x0 & (bVar14 ^ 1U)) != 0) {
        uVar20 = (uint)uVar5;
        if (0xff < uVar20) {
          uVar20 = 0xff;
        }
        bVar14 = (bool)(*(byte *)((long)local_51e8 + (ulong)(uVar20 >> 3)) >> (ulong)(uVar20 & 7) &
                       1);
      }
      if (bVar14 == false) goto LAB_0034e68c;
    }
  }
  else if (bVar11) {
    if (local_51d0 == local_51f0) {
      for (; (ppuVar30 < ppuVar53 && (*(ushort *)ppuVar30 != local_51d0));
          ppuVar30 = (undefined **)((long)ppuVar30 + 2)) {
      }
    }
    else {
      for (; ((ppuVar30 < ppuVar53 && ((uint)local_51d0 != (uint)*(ushort *)ppuVar30)) &&
             (local_51f0 != *(ushort *)ppuVar30)); ppuVar30 = (undefined **)((long)ppuVar30 + 2)) {
      }
    }
LAB_0034e740:
    if ((local_50a0 == 0) && (ppuVar54 = ppuVar30, local_5080 <= ppuVar30)) goto LAB_0034e68c;
  }
  else if (uVar2 == 0) {
    if (local_51e8 != (undefined8 *)0x0) {
      for (; ppuVar30 < ppuVar53; ppuVar30 = (undefined **)((long)ppuVar30 + 2)) {
        uVar20 = (uint)*(ushort *)ppuVar30;
        if (0xff < *(ushort *)ppuVar30) {
          uVar20 = 0xff;
        }
        if ((*(byte *)((long)local_51e8 + (ulong)(uVar20 >> 3)) >> (ulong)(uVar20 & 7) & 1) != 0)
        break;
      }
      goto LAB_0034e740;
    }
  }
  else if ((undefined **)((long)local_5088 + param_4 * 2) < ppuVar30) {
    if (uVar24 == 0) {
      for (; ppuVar30 < ppuVar53; ppuVar30 = (undefined **)((long)ppuVar30 + 2)) {
        if (iStack_502c == 0) {
          uVar31 = local_5028 & 0xffffffff;
          if ((((undefined **)((long)local_5088 + uVar31 * 2) <= ppuVar30) &&
              (*(short *)((long)ppuVar30 + uVar31 * -2) == local_5028._4_2_)) &&
             (((int)local_5028 == 1 ||
              (*(short *)((long)ppuVar30 + uVar31 * -2 + 2) == local_5028._6_2_)))) break;
        }
        else if (local_5088 < ppuVar30) {
          ppuVar48 = (undefined **)0x0;
          iVar19 = FUN_00358804(ppuVar30,iStack_502c,local_5088,&local_5028);
          ppuVar51 = extraout_x8_03;
          ppuVar36 = extraout_x9_03;
          if (iVar19 != 0) break;
        }
      }
    }
    else {
      while (ppuVar30 < ppuVar53) {
        if (iStack_502c == 0) {
          uVar31 = local_5028 & 0xffffffff;
          if ((((undefined **)((long)local_5088 + uVar31 * 2) <= ppuVar30) &&
              (*(short *)((long)ppuVar30 + uVar31 * -2) == local_5028._4_2_)) &&
             (((int)local_5028 == 1 ||
              (*(short *)((long)ppuVar30 + uVar31 * -2 + 2) == local_5028._6_2_)))) break;
        }
        else if (local_5088 < ppuVar30) {
          ppuVar48 = (undefined **)0x1;
          iVar19 = FUN_00358804(ppuVar30,iStack_502c,local_5088,&local_5028);
          ppuVar51 = extraout_x8_02;
          ppuVar36 = extraout_x9_02;
          if (iVar19 != 0) break;
        }
        ppuVar32 = (undefined **)((long)ppuVar30 + 2);
        if ((ppuVar32 < ppuVar53) && (((ulong)*ppuVar30 & 0xfc000000) == 0xdc000000)) {
          ppuVar32 = (undefined **)((long)ppuVar30 + 4);
        }
        ppuVar30 = ppuVar32;
      }
    }
    if ((((*(short *)((long)ppuVar30 + -2) == 0xd) && (iStack_502c - 1U < 2)) &&
        (ppuVar30 < ppuVar53)) && (*(short *)ppuVar30 == 10)) {
      ppuVar30 = (undefined **)((long)ppuVar30 + 2);
    }
  }
  ppuVar54 = ppuVar30;
  ppuVar32 = local_5080;
  if (local_50a0 == 0) {
    if ((long)local_5080 - (long)ppuVar30 >> 1 < (long)(ulong)*(ushort *)((long)param_1 + 0x7e))
    goto LAB_0034e68c;
    if (((bVar12) && ((long)local_5080 - (long)ppuVar30 < 1999)) &&
       (ppuVar30 = (undefined **)((long)ppuVar30 + lVar26), local_51d8 < ppuVar30)) {
      if (local_5080 <= ppuVar30) goto LAB_0034e68c;
      local_51d8 = ppuVar30;
      if (local_51f8 == local_5214) {
        while (ppuVar30 = (undefined **)((long)local_51d8 + 2), *(ushort *)local_51d8 != local_51f8)
        {
          local_51d8 = ppuVar30;
          if (local_5080 <= ppuVar30) goto LAB_0034e68c;
        }
      }
      else {
        while( true ) {
          ppuVar30 = (undefined **)((long)local_51d8 + 2);
          if (((uint)*(ushort *)local_51d8 == (uint)local_51f8) ||
             (*(ushort *)local_51d8 == local_5214)) break;
          local_51d8 = ppuVar30;
          if (local_5080 <= ppuVar30) goto LAB_0034e68c;
        }
      }
      if (local_5080 <= local_51d8) goto LAB_0034e68c;
    }
  }
LAB_0034e9d4:
  if (ppuVar54 <= local_5260) {
    ppuVar30 = (undefined **)0x0;
    ppuVar55 = (undefined **)0x0;
    local_50d8 = 0;
    local_50a8 = (undefined *)0x0;
    local_5160 = (long)ppuVar54 - (long)param_2 >> 1;
    local_5070 = ppuVar54;
    local_5128 = local_5128 | 1;
    uVar5 = *(ushort *)((long)param_6 + 0x4a);
    uVar6 = *(ushort *)(param_1 + 0x10);
    ppuVar33 = (undefined **)(ulong)local_5038;
    local_5068 = ppuVar54;
    uVar20 = local_5038 & 0x80000;
    ppuVar53 = (undefined **)(ulong)uVar20;
    ppuVar58 = local_5100;
switchD_0034eafc_caseD_f1:
    local_5034 = 0;
    ppuVar34 = (undefined **)((ulong)ppuVar33 >> 0x13 & 1);
    sVar52 = uVar29 * 0x10 + 0x30;
    local_51b8 = (undefined **)0x0;
    *(uint *)(ppuVar58 + 6) = 0;
    ppuVar58[10] = (undefined *)ppuVar54;
    ppuVar58[0xb] = (undefined *)ppuVar54;
    ppuVar58[0xc] = (undefined *)0x0;
    ppuVar58[0xd] = (undefined *)0xffffffff;
    ppuVar58[0xe] = (undefined *)0xffffffffffffffff;
    ppuVar58[0xf] = (undefined *)0x0;
    ppuVar57 = local_5090;
LAB_0034ea70:
    uVar39 = local_50d8;
    *ppuVar58 = (undefined *)ppuVar57;
    ppuVar58[4] = (undefined *)ppuVar28;
    uVar22 = (uint)ppuVar30;
    *(uint *)((long)ppuVar58 + 0x34) = uVar22;
    if ((uVar22 != 0) &&
       (ppuVar58[0xe] = (undefined *)((long)ppuVar58 - (long)local_5100),
       (uVar22 & 0xffff0000) == 0x40000)) {
      ppuVar30 = (undefined **)(ulong)(uVar22 & 0xffff);
      *(uint *)(ppuVar58 + 0xd) = uVar22 & 0xffff;
    }
    local_50d8 = local_50d8 + 1;
    if (uVar39 < local_50e0) {
      if (*(uint *)(ppuVar58 + 6) < local_50dc) {
LAB_0034ead4:
        ppuVar33 = (undefined **)*ppuVar58;
        bVar3 = *(byte *)ppuVar33;
        ppuVar40 = (undefined **)(ulong)bVar3;
        *(byte *)((long)ppuVar58 + 0x49) = bVar3;
        bVar13 = 0xa3 < bVar3;
        uVar39 = (uint)bVar3;
        bVar14 = uVar39 == 0xa4;
        if (bVar13 && !bVar14) goto switchD_0034eafc_caseD_62;
        ppuVar47 = (undefined **)0x34eb00;
        ppuVar45 = (undefined **)
                   ((long)(short)(&switchD_0034eafc::switchdataD_0044712c)[uVar39] * 4 + 0x34eb00);
        uVar22 = (uint)bVar3;
        ppuVar50 = param_8;
        switch(bVar3) {
        case 0:
        case 0xa1:
          bVar14 = *(uint *)(ppuVar58 + 0xd) == 0xffffffff;
          goto switchD_0034eafc_caseD_bb;
        case 1:
          if ((undefined **)ppuVar58[10] != local_5088) {
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
          break;
        case 2:
          if (ppuVar58[10] != (undefined *)((long)local_5088 + local_50b0 * 2)) {
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
          break;
        case 3:
          ppuVar58[0xb] = ppuVar58[10];
          break;
        case 4:
        case 5:
          ppuVar40 = (undefined **)ppuVar58[10];
          if (ppuVar40 == local_5088) {
LAB_00357b54:
            ppuVar48 = (undefined **)0x0;
          }
          else {
            ppuVar48 = (undefined **)((long)ppuVar40 + -2);
            uVar31 = (ulong)*(ushort *)((long)ppuVar40 + -2);
            if (uVar20 != 0) {
              if ((*(ushort *)((long)ppuVar40 + -2) & 0xfc00) == 0xdc00) {
                ppuVar48 = (undefined **)((long)ppuVar40 + -4);
              }
              uVar46 = *(ushort *)ppuVar48;
              uVar31 = (ulong)uVar46;
              uVar39 = uVar46 & 0xfc00;
              ppuVar49 = (undefined **)(ulong)uVar39;
              if (uVar39 == 0xd800) {
                uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 | *(ushort *)((long)ppuVar48 + 2) & 0x3ff)
                                + 0x10000);
              }
            }
            if (ppuVar48 < local_5070) {
              local_5070 = ppuVar48;
            }
            uVar39 = (uint)uVar31;
            if ((local_5038 >> 0x11 & 1) == 0) {
              if ((0xff < uVar39) || ((*(byte *)((long)local_50b8 + uVar31) >> 4 & 1) == 0))
              goto LAB_00357b54;
            }
            else if (uVar39 != 0x5f) {
              ppuVar48 = (undefined **)
                         (ulong)((*(uint *)(&DAT_00448258 +
                                           (ulong)(byte)(&DAT_0045d431)
                                                        [(ulong)*(ushort *)
                                                                 (&DAT_00448430 +
                                                                 (long)(int)((uVar39 & 0x7f) +
                                                                            (uint)(ushort)(&
                                                  DAT_00459030)[uVar31 >> 7] * 0x80) * 2) * 0xc] * 4
                                           ) & 0xfffffffd) == 1);
              goto LAB_00357b08;
            }
            ppuVar48 = (undefined **)0x1;
          }
LAB_00357b08:
          if (ppuVar40 < local_5080) {
            ppuVar45 = (undefined **)((long)ppuVar40 + 2);
            if (uVar20 == 0) {
              uVar31 = (ulong)*(ushort *)ppuVar40;
            }
            else {
              if ((ppuVar45 < local_5080) && (((ulong)*ppuVar40 & 0xfc000000) == 0xdc000000)) {
                ppuVar45 = (undefined **)((long)ppuVar40 + 4);
              }
              uVar46 = *(ushort *)ppuVar40;
              uVar31 = (ulong)uVar46;
              ppuVar49 = (undefined **)0xd800;
              uVar39 = uVar46 & 0xfc00;
              param_8 = (undefined **)(ulong)uVar39;
              if (uVar39 == 0xd800) {
                uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 | *(ushort *)((long)ppuVar40 + 2) & 0x3ff)
                                + 0x10000);
              }
            }
            if (local_5068 < ppuVar45) {
              local_5068 = ppuVar45;
            }
            uVar39 = (uint)uVar31;
            if ((local_5038 >> 0x11 & 1) == 0) {
              if ((uVar39 < 0x100) && ((*(byte *)((long)local_50b8 + uVar31) >> 4 & 1) != 0))
              goto LAB_00357c68;
              goto LAB_00357b38;
            }
            if (uVar39 == 0x5f) {
LAB_00357c68:
              uVar39 = 1;
            }
            else {
              uVar39 = (uint)((*(uint *)(&DAT_00448258 +
                                        (ulong)(byte)(&DAT_0045d431)
                                                     [(ulong)*(ushort *)
                                                              (&DAT_00448430 +
                                                              (long)(int)((uVar39 & 0x7f) +
                                                                         (uint)(ushort)(&
                                                  DAT_00459030)[uVar31 >> 7] * 0x80) * 2) * 0xc] * 4
                                        ) & 0xfffffffd) == 1);
            }
          }
          else {
            if ((local_50a0 != 0) && (local_5070 < ppuVar40)) {
              local_50d4 = 1;
              if (1 < local_50a0) goto LAB_0034ee28;
            }
LAB_00357b38:
            uVar39 = 0;
          }
          sVar9 = *(short *)ppuVar33;
          *ppuVar58 = (undefined *)((long)ppuVar33 + 2);
          if (sVar9 == 5) {
            uVar39 = (uint)(uVar39 == (uint)ppuVar48);
          }
          else {
            uVar39 = uVar39 ^ (uint)ppuVar48;
          }
          if (uVar39 != 0) {
            ppuVar57 = (undefined **)0x0;
            ppuVar50 = param_8;
            goto LAB_0034ebd0;
          }
          goto LAB_0034ead4;
        case 6:
          ppuVar40 = (undefined **)ppuVar58[10];
          if (local_5080 <= ppuVar40) {
            if (local_50a0 == 0) {
              ppuVar57 = (undefined **)0x0;
            }
            else {
              if (local_5070 < ppuVar40) {
                local_50d4 = 1;
                if (local_50a0 < 2) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                goto LAB_0034ee28;
              }
              ppuVar57 = (undefined **)0x0;
            }
            goto LAB_0034ebd0;
          }
          ppuVar58[10] = (undefined *)((long)ppuVar40 + 2);
          uVar46 = *(ushort *)ppuVar40;
          if (uVar20 != 0) {
            uVar39 = uVar46 & 0xfc00;
            ppuVar48 = (undefined **)(ulong)uVar39;
            if (uVar39 == 0xd800) {
LAB_00350c48:
              puVar41 = (uint *)((long)ppuVar40 + 4);
              goto LAB_0034ef34;
            }
          }
          if ((uVar46 < 0x100) && ((*(byte *)((long)local_50b8 + (ulong)uVar46) >> 3 & 1) != 0)) {
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
          break;
        case 7:
          ppuVar40 = (undefined **)ppuVar58[10];
          if (local_5080 <= ppuVar40) {
            if (local_50a0 == 0) {
              ppuVar57 = (undefined **)0x0;
            }
            else {
              if (local_5070 < ppuVar40) {
                local_50d4 = 1;
                if (local_50a0 < 2) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                goto LAB_0034ee28;
              }
              ppuVar57 = (undefined **)0x0;
            }
            goto LAB_0034ebd0;
          }
          ppuVar58[10] = (undefined *)((long)ppuVar40 + 2);
          uVar46 = *(ushort *)ppuVar40;
          if ((uVar20 != 0) &&
             (uVar39 = uVar46 & 0xfc00, ppuVar48 = (undefined **)(ulong)uVar39, uVar39 == 0xd800)) {
            ppuVar57 = (undefined **)0x0;
            ppuVar58[10] = (undefined *)((long)ppuVar40 + 4);
            goto LAB_0034ebd0;
          }
          if (0xff < uVar46) {
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
          if ((*(byte *)((long)local_50b8 + (ulong)uVar46) >> 3 & 1) == 0) {
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
          break;
        case 8:
          ppuVar40 = (undefined **)ppuVar58[10];
          if (local_5080 <= ppuVar40) {
            if (local_50a0 == 0) {
              ppuVar57 = (undefined **)0x0;
            }
            else {
              if (local_5070 < ppuVar40) {
                local_50d4 = 1;
                if (local_50a0 < 2) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                goto LAB_0034ee28;
              }
              ppuVar57 = (undefined **)0x0;
            }
            goto LAB_0034ebd0;
          }
          ppuVar58[10] = (undefined *)((long)ppuVar40 + 2);
          uVar46 = *(ushort *)ppuVar40;
          if (uVar20 != 0) {
            uVar39 = uVar46 & 0xfc00;
            ppuVar48 = (undefined **)(ulong)uVar39;
            if (uVar39 == 0xd800) goto LAB_00350c48;
          }
          if ((uVar46 < 0x100) && ((*(byte *)((long)local_50b8 + (ulong)uVar46) & 1) != 0)) {
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
          break;
        case 9:
          ppuVar40 = (undefined **)ppuVar58[10];
          if (local_5080 <= ppuVar40) {
            if (local_50a0 == 0) {
              ppuVar57 = (undefined **)0x0;
            }
            else {
              if (local_5070 < ppuVar40) {
                local_50d4 = 1;
                if (local_50a0 < 2) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                goto LAB_0034ee28;
              }
              ppuVar57 = (undefined **)0x0;
            }
            goto LAB_0034ebd0;
          }
          ppuVar58[10] = (undefined *)((long)ppuVar40 + 2);
          uVar46 = *(ushort *)ppuVar40;
          if ((uVar20 != 0) &&
             (uVar39 = uVar46 & 0xfc00, ppuVar48 = (undefined **)(ulong)uVar39, uVar39 == 0xd800)) {
            ppuVar57 = (undefined **)0x0;
            ppuVar58[10] = (undefined *)((long)ppuVar40 + 4);
            goto LAB_0034ebd0;
          }
          if (0xff < uVar46) {
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
          if ((*(byte *)((long)local_50b8 + (ulong)uVar46) & 1) == 0) {
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
          break;
        case 10:
          ppuVar40 = (undefined **)ppuVar58[10];
          if (local_5080 <= ppuVar40) {
            if (local_50a0 == 0) {
              ppuVar57 = (undefined **)0x0;
            }
            else {
              if (local_5070 < ppuVar40) {
                local_50d4 = 1;
                if (local_50a0 < 2) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                goto LAB_0034ee28;
              }
              ppuVar57 = (undefined **)0x0;
            }
            goto LAB_0034ebd0;
          }
          ppuVar58[10] = (undefined *)((long)ppuVar40 + 2);
          uVar46 = *(ushort *)ppuVar40;
          if (uVar20 != 0) {
            uVar39 = uVar46 & 0xfc00;
            ppuVar48 = (undefined **)(ulong)uVar39;
            if (uVar39 == 0xd800) goto LAB_00350c48;
          }
          if ((uVar46 < 0x100) && ((*(byte *)((long)local_50b8 + (ulong)uVar46) >> 4 & 1) != 0)) {
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
          break;
        case 0xb:
          ppuVar40 = (undefined **)ppuVar58[10];
          if (local_5080 <= ppuVar40) {
            if (local_50a0 == 0) {
              ppuVar57 = (undefined **)0x0;
            }
            else {
              if (local_5070 < ppuVar40) {
                local_50d4 = 1;
                if (local_50a0 < 2) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                goto LAB_0034ee28;
              }
              ppuVar57 = (undefined **)0x0;
            }
            goto LAB_0034ebd0;
          }
          ppuVar58[10] = (undefined *)((long)ppuVar40 + 2);
          uVar46 = *(ushort *)ppuVar40;
          if ((uVar20 != 0) &&
             (uVar39 = uVar46 & 0xfc00, ppuVar48 = (undefined **)(ulong)uVar39, uVar39 == 0xd800)) {
            ppuVar57 = (undefined **)0x0;
            ppuVar58[10] = (undefined *)((long)ppuVar40 + 4);
            goto LAB_0034ebd0;
          }
          if (0xff < uVar46) {
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
          if ((*(byte *)((long)local_50b8 + (ulong)uVar46) >> 4 & 1) == 0) {
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
          break;
        case 0xc:
          ppuVar33 = (undefined **)ppuVar58[10];
          if (iStack_502c == 0) goto switchD_0034eafc_caseD_cb;
        case 0xee:
          bVar13 = local_5080 <= ppuVar33;
switchD_0034eafc_caseD_fe:
          if (bVar13) {
LAB_0034ee70:
            ppuVar33 = (undefined **)0x0;
switchD_0034eafc_caseD_b4:
            uVar39 = (uint)ppuVar33;
          }
          else {
            ppuVar48 = ppuVar34;
switchD_0034eafc_caseD_db:
            ppuVar33 = (undefined **)FUN_00358734();
            ppuVar51 = extraout_x8_05;
            ppuVar36 = extraout_x9_05;
switchD_0034eafc_caseD_ef:
            uVar39 = (uint)((int)ppuVar33 != 0);
          }
LAB_0034edd4:
          if (uVar39 != 0) {
            ppuVar57 = (undefined **)0x0;
            ppuVar50 = param_8;
            goto LAB_0034ebd0;
          }
switchD_0034eafc_caseD_ff:
          ppuVar40 = (undefined **)(ulong)local_50a0;
          if (local_50a0 != 0) {
switchD_0034eafc_caseD_cc:
            if ((((ushort *)ppuVar58[10] == (ushort *)((long)local_5080 + -2)) && (iStack_502c == 0)
                ) && ((int)local_5028 == 2)) {
              ppuVar45 = (undefined **)(ulong)*(ushort *)ppuVar58[10];
switchD_0034eafc_caseD_b5:
              bVar14 = (uint)ppuVar45 == (uint)local_5028._4_2_;
switchD_0034eafc_caseD_da:
              if (bVar14) {
                local_50d4 = 1;
                if (1 < (uint)ppuVar40) goto LAB_0034ee28;
              }
            }
          }
switchD_0034eafc_caseD_d:
          ppuVar33 = (undefined **)ppuVar58[10];
          if (local_5080 <= ppuVar33) {
            ppuVar50 = param_8;
            if (local_50a0 == 0) {
              ppuVar57 = (undefined **)0x0;
            }
            else {
              if (local_5070 < ppuVar33) {
                local_50d4 = 1;
                if (local_50a0 < 2) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                goto LAB_0034ee28;
              }
              ppuVar57 = (undefined **)0x0;
            }
            goto LAB_0034ebd0;
          }
          ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
          if (((uVar20 != 0) && ((undefined **)((long)ppuVar33 + 2) < local_5080)) &&
             (((ulong)*ppuVar33 & 0xfc000000) == 0xdc000000)) {
switchD_0034eafc_caseD_b3:
            ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
          }
LAB_0034eeec:
          ppuVar33 = (undefined **)*ppuVar58;
          break;
        case 0xd:
          goto switchD_0034eafc_caseD_d;
        case 0xe:
          ppuVar40 = (undefined **)ppuVar58[10];
          if (local_5080 <= ppuVar40) {
            if (local_50a0 == 0) {
              ppuVar57 = (undefined **)0x0;
            }
            else {
              if (local_5070 < ppuVar40) {
                local_50d4 = 1;
                if (local_50a0 < 2) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                goto LAB_0034ee28;
              }
              ppuVar57 = (undefined **)0x0;
            }
            goto LAB_0034ebd0;
          }
          puVar41 = (uint *)((long)ppuVar40 + 2);
LAB_0034ef34:
          ppuVar58[10] = (undefined *)puVar41;
          break;
        case 0xf:
        case 0x10:
          ppuVar40 = (undefined **)ppuVar58[10];
          if (ppuVar40 < local_5080) {
            uVar46 = *(ushort *)ppuVar40;
            ppuVar49 = (undefined **)(ulong)uVar46;
            ppuVar58[10] = (undefined *)((long)ppuVar40 + 2);
            if ((uVar20 != 0) && ((uVar46 & 0xfc00) == 0xd800)) {
              uVar44 = *(ushort *)((long)ppuVar40 + 2);
              ppuVar58[10] = (undefined *)((long)ppuVar40 + 4);
              ppuVar49 = (undefined **)(ulong)(((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000);
            }
            ppuVar51 = (undefined **)(ulong)*(ushort *)((long)ppuVar33 + 2);
            ppuVar48 = (undefined **)&DAT_0045d430;
            uVar39 = (uint)ppuVar49;
            lVar35 = (ulong)*(ushort *)
                             (&DAT_00448430 +
                             (long)(int)((uVar39 & 0x7f) +
                                        (uint)(ushort)(&DAT_00459030)[(ulong)ppuVar49 >> 7] * 0x80)
                             * 2) * 0xc;
            ppuVar50 = (undefined **)0x3513c0;
            switch(ppuVar51) {
            case (undefined **)0x0:
              if (bVar3 == 0xf) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              break;
            case (undefined **)0x1:
              if ((bVar3 == 0xf) !=
                  ((&DAT_0045d431)[lVar35] != '\x05' && 1 < (byte)((&DAT_0045d431)[lVar35] - 8))) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              break;
            case (undefined **)0x2:
              ppuVar48 = (undefined **)(ulong)(byte)(&DAT_0045d431)[lVar35];
              if ((*(uint *)(&DAT_00448258 + (long)ppuVar48 * 4) ==
                  (uint)*(ushort *)((long)ppuVar33 + 4)) != (bVar3 == 0x10)) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              break;
            case (undefined **)0x3:
              if ((*(ushort *)((long)ppuVar33 + 4) == (ushort)(byte)(&DAT_0045d431)[lVar35]) !=
                  (bVar3 == 0x10)) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              break;
            case (undefined **)0x4:
              ppuVar49 = (undefined **)(ulong)*(ushort *)((long)ppuVar33 + 4);
              if ((*(ushort *)((long)ppuVar33 + 4) == (ushort)(byte)(&DAT_0045d430)[lVar35]) !=
                  (bVar3 == 0x10)) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              break;
            case (undefined **)0x5:
              if (((*(uint *)(&DAT_00448258 + (ulong)(byte)(&DAT_0045d431)[lVar35] * 4) & 0xfffffffd
                   ) != 1) != (bVar3 == 0xf)) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              break;
            case (undefined **)0x6:
            case (undefined **)0x7:
              if (uVar39 != 0x180e) {
                if (uVar39 < 0x180f) {
                  if (uVar39 != 0x20) {
                    if (uVar39 < 0x21) {
                      uVar39 = uVar39 - 9;
                      bVar13 = 3 < uVar39;
                      bVar14 = uVar39 == 4;
                      goto LAB_003514ec;
                    }
                    if ((uVar39 != 0xa0) && (uVar39 != 0x1680)) {
                      bVar14 = uVar39 == 0x85;
                      goto LAB_00351518;
                    }
                  }
                }
                else if (uVar39 < 0x202a) {
                  if (uVar39 < 0x2028) {
                    uVar39 = uVar39 - 0x2000;
                    bVar13 = 9 < uVar39;
                    bVar14 = uVar39 == 10;
LAB_003514ec:
                    ppuVar49 = (undefined **)(ulong)uVar39;
                    if (bVar13 && !bVar14) goto LAB_0035151c;
                  }
                }
                else if ((uVar39 != 0x205f) && (uVar39 != 0x3000)) {
                  bVar14 = uVar39 == 0x202f;
LAB_00351518:
                  if (!bVar14) {
LAB_0035151c:
                    if ((*(int *)(&DAT_00448258 + (ulong)(byte)(&DAT_0045d431)[lVar35] * 4) != 6) !=
                        (bVar3 == 0xf)) {
                      ppuVar57 = (undefined **)0x0;
                      goto LAB_0034ebd0;
                    }
                    break;
                  }
                }
              }
              if (bVar3 == 0xf) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              break;
            case (undefined **)0x8:
              if ((bVar3 == 0xf) !=
                  ((*(uint *)(&DAT_00448258 + (ulong)(byte)(&DAT_0045d431)[lVar35] * 4) & 0xfffffffd
                   ) != 1 && uVar39 != 0x5f)) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              break;
            case (undefined **)0x9:
              puVar41 = (uint *)(&DAT_004601a4 + (ulong)*(ushort *)((long)ppuVar33 + 4) * 4);
              do {
                uVar22 = *puVar41;
                if (uVar39 < uVar22) {
                  if (bVar3 != 0x10) goto LAB_00351400;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                puVar41 = puVar41 + 1;
              } while (uVar39 != uVar22);
              if (bVar3 != 0x10) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              break;
            case (undefined **)0xa:
              if (((uVar39 & 0xffffffdf) == 0x40 || uVar39 == 0x24) || (uVar39 - 0xa0 < 0xd760)) {
                bVar14 = true;
              }
              else {
                bVar14 = 0xdfff < uVar39;
              }
              if ((bVar3 == 0xf) != (bool)(bVar14 ^ 1U)) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              break;
            default:
              goto switchD_0034eafc_caseD_62;
            }
LAB_00351400:
            ppuVar33 = (undefined **)((long)ppuVar33 + 6);
            param_8 = ppuVar50;
            goto switchD_0034eafc_caseD_aa;
          }
          if (local_50a0 == 0) {
            ppuVar57 = (undefined **)0x0;
          }
          else {
            if (local_5070 < ppuVar40) {
              local_50d4 = 1;
              if (local_50a0 < 2) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              goto LAB_0034ee28;
            }
            ppuVar57 = (undefined **)0x0;
          }
          goto LAB_0034ebd0;
        case 0x11:
          ppuVar40 = (undefined **)ppuVar58[10];
          if (local_5080 <= ppuVar40) {
            if (local_50a0 == 0) {
              ppuVar57 = (undefined **)0x0;
              ppuVar48 = local_5080;
            }
            else {
              if (local_5070 < ppuVar40) {
                local_50d4 = 1;
                ppuVar48 = local_5080;
                if (local_50a0 < 2) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                goto LAB_0034ee28;
              }
              ppuVar57 = (undefined **)0x0;
              ppuVar48 = local_5080;
            }
            goto LAB_0034ebd0;
          }
          ppuVar45 = (undefined **)((long)ppuVar40 + 2);
          uVar46 = *(ushort *)ppuVar40;
          ppuVar58[10] = (undefined *)ppuVar45;
          uVar39 = (uint)uVar46;
          if (uVar20 != 0) {
            param_8 = (undefined **)(ulong)(uVar39 & 0xfc00);
            ppuVar49 = (undefined **)0xd800;
            if ((uVar39 & 0xfc00) == 0xd800) {
              ppuVar57 = (undefined **)0x0;
              ppuVar58[10] = (undefined *)((long)ppuVar40 + 4);
              ppuVar48 = local_5080;
              ppuVar50 = param_8;
              goto LAB_0034ebd0;
            }
          }
          uVar22 = (uint)uVar46;
          if (uVar22 == 0xd) {
            if (ppuVar45 < local_5080) {
              ppuVar48 = local_5080;
              if (*(short *)((long)ppuVar40 + 2) == 10) goto LAB_00350c48;
            }
            else {
              ppuVar48 = local_5080;
              if ((local_50a0 != 0) && (local_5070 < ppuVar45)) {
                local_50d4 = 1;
                goto joined_r0x00357748;
              }
            }
          }
          else {
            ppuVar50 = param_8;
            if (uVar39 < 0xe) {
              ppuVar48 = local_5080;
              if (uVar39 == 10) break;
              if (uVar39 < 10) goto LAB_00350f90;
            }
            else if ((uVar22 != 0x85) &&
                    ((uVar22 < 0x85 || (ppuVar36 = (undefined **)0xffffdfd8, 1 < uVar22 - 0x2028))))
            {
LAB_00350f90:
              ppuVar57 = (undefined **)0x0;
              ppuVar48 = local_5080;
              goto LAB_0034ebd0;
            }
            ppuVar48 = local_5080;
            if (local_509e == 2) {
              ppuVar57 = (undefined **)0x0;
              goto LAB_0034ebd0;
            }
          }
          break;
        case 0x12:
          ppuVar40 = (undefined **)ppuVar58[10];
          if (ppuVar40 < local_5080) {
            ppuVar58[10] = (undefined *)((long)ppuVar40 + 2);
            uVar46 = *(ushort *)ppuVar40;
            uVar39 = (uint)uVar46;
            if ((uVar20 == 0) ||
               (ppuVar48 = (undefined **)(ulong)(uVar39 & 0xfc00), (uVar39 & 0xfc00) != 0xd800)) {
              if (uVar46 != 0x180e) {
                if (uVar39 < 0x180f) {
                  if (uVar39 != 0x20) {
                    if (uVar39 < 0x21) {
                      bVar14 = uVar39 == 9;
                    }
                    else {
                      if (uVar39 == 0xa0) goto LAB_003510c8;
                      bVar14 = uVar39 == 0x1680;
                    }
LAB_00351090:
                    if (!bVar14) break;
                  }
                }
                else if (uVar46 != 0x202f) {
                  if (uVar46 < 0x2030) {
                    if (10 < uVar39 - 0x2000) break;
                  }
                  else if (uVar46 != 0x205f) {
                    bVar14 = uVar39 == 0x3000;
                    goto LAB_00351090;
                  }
                }
              }
LAB_003510c8:
              ppuVar57 = (undefined **)0x0;
              goto LAB_0034ebd0;
            }
            goto LAB_00351064;
          }
          if (local_50a0 == 0) {
            ppuVar57 = (undefined **)0x0;
          }
          else {
            if (local_5070 < ppuVar40) {
              local_50d4 = 1;
              if (local_50a0 < 2) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              goto LAB_0034ee28;
            }
            ppuVar57 = (undefined **)0x0;
          }
          goto LAB_0034ebd0;
        case 0x13:
          ppuVar40 = (undefined **)ppuVar58[10];
          if (local_5080 <= ppuVar40) {
            if (local_50a0 == 0) {
              ppuVar57 = (undefined **)0x0;
            }
            else {
              if (local_5070 < ppuVar40) {
                local_50d4 = 1;
                if (local_50a0 < 2) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                goto LAB_0034ee28;
              }
              ppuVar57 = (undefined **)0x0;
            }
            goto LAB_0034ebd0;
          }
          ppuVar58[10] = (undefined *)((long)ppuVar40 + 2);
          uVar46 = *(ushort *)ppuVar40;
          uVar39 = (uint)uVar46;
          if ((uVar20 != 0) &&
             (ppuVar48 = (undefined **)(ulong)(uVar39 & 0xfc00), (uVar39 & 0xfc00) == 0xd800)) {
            ppuVar57 = (undefined **)0x0;
            ppuVar58[10] = (undefined *)((long)ppuVar40 + 4);
            goto LAB_0034ebd0;
          }
          if (uVar46 != 0x180e) {
            if (uVar39 < 0x180f) {
              if (uVar39 != 0x20) {
                if (uVar39 < 0x21) {
                  bVar14 = uVar39 == 9;
                }
                else {
                  if (uVar39 == 0xa0) break;
                  bVar14 = uVar39 == 0x1680;
                }
LAB_00351170:
                if (!bVar14) {
LAB_003511a8:
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
              }
            }
            else if (uVar46 != 0x202f) {
              if (uVar46 < 0x2030) {
                if (10 < uVar39 - 0x2000) goto LAB_003511a8;
              }
              else if (uVar46 != 0x205f) {
                bVar14 = uVar39 == 0x3000;
                goto LAB_00351170;
              }
            }
          }
          break;
        case 0x14:
          ppuVar40 = (undefined **)ppuVar58[10];
          if (local_5080 <= ppuVar40) {
            if (local_50a0 == 0) {
              ppuVar57 = (undefined **)0x0;
            }
            else {
              if (local_5070 < ppuVar40) {
                local_50d4 = 1;
                if (local_50a0 < 2) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                goto LAB_0034ee28;
              }
              ppuVar57 = (undefined **)0x0;
            }
            goto LAB_0034ebd0;
          }
          ppuVar58[10] = (undefined *)((long)ppuVar40 + 2);
          uVar46 = *(ushort *)ppuVar40;
          if ((uVar20 == 0) ||
             (uVar39 = uVar46 & 0xfc00, ppuVar48 = (undefined **)(ulong)uVar39, uVar39 != 0xd800)) {
            uVar39 = (uint)uVar46;
            if (uVar39 != 0x85) {
              if (uVar46 < 0x86) {
                bVar13 = 2 < uVar39 - 10;
                bVar14 = uVar39 - 10 == 3;
              }
              else {
                ppuVar51 = (undefined **)0xffffdfd8;
                bVar13 = uVar39 != 0x2028;
                bVar14 = uVar39 == 0x2029;
              }
              if (bVar13 && !bVar14) break;
            }
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
LAB_00351064:
          ppuVar58[10] = (undefined *)((long)ppuVar40 + 4);
          break;
        case 0x15:
          ppuVar40 = (undefined **)ppuVar58[10];
          if (local_5080 <= ppuVar40) {
            if (local_50a0 == 0) {
              ppuVar57 = (undefined **)0x0;
            }
            else {
              if (local_5070 < ppuVar40) {
                local_50d4 = 1;
                if (local_50a0 < 2) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                goto LAB_0034ee28;
              }
              ppuVar57 = (undefined **)0x0;
            }
            goto LAB_0034ebd0;
          }
          ppuVar58[10] = (undefined *)((long)ppuVar40 + 2);
          uVar46 = *(ushort *)ppuVar40;
          if ((uVar20 != 0) &&
             (uVar39 = uVar46 & 0xfc00, ppuVar48 = (undefined **)(ulong)uVar39, uVar39 == 0xd800)) {
            ppuVar57 = (undefined **)0x0;
            ppuVar58[10] = (undefined *)((long)ppuVar40 + 4);
            goto LAB_0034ebd0;
          }
          uVar39 = (uint)uVar46;
          if (uVar39 != 0x85) {
            if (uVar46 < 0x86) {
              bVar13 = 2 < uVar39 - 10;
              bVar14 = uVar39 - 10 == 3;
            }
            else {
              param_8 = (undefined **)0xffffdfd8;
              bVar13 = uVar39 != 0x2028;
              bVar14 = uVar39 == 0x2029;
            }
            if (bVar13 && !bVar14) {
              ppuVar57 = (undefined **)0x0;
              ppuVar50 = param_8;
              goto LAB_0034ebd0;
            }
          }
          break;
        case 0x16:
          ppuVar33 = (undefined **)ppuVar58[10];
          if (ppuVar33 < local_5080) {
            ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
            uVar46 = *(ushort *)ppuVar33;
            uVar39 = (uint)uVar46;
            if ((uVar20 != 0) && ((uVar46 & 0xfc00) == 0xd800)) {
              uVar44 = *(ushort *)((long)ppuVar33 + 2);
              ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
              uVar39 = ((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000;
            }
            ppuVar49 = (undefined **)0x0;
            ppuVar48 = ppuVar34;
            ppuVar33 = (undefined **)FUN_0035bff8(uVar39,ppuVar58[10],local_5088);
            ppuVar58[10] = (undefined *)ppuVar33;
            ppuVar51 = extraout_x8_16;
            ppuVar36 = extraout_x9_16;
            if (((local_50a0 == 0) || (ppuVar33 < local_5080)) || (ppuVar33 <= local_5070))
            goto LAB_0034eeec;
            local_50d4 = 1;
            goto joined_r0x00357a0c;
          }
          if (local_50a0 == 0) {
            ppuVar57 = (undefined **)0x0;
          }
          else {
            if (local_5070 < ppuVar33) {
              local_50d4 = 1;
              if (local_50a0 < 2) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              goto LAB_0034ee28;
            }
            ppuVar57 = (undefined **)0x0;
          }
          goto LAB_0034ebd0;
        case 0x17:
          goto switchD_0034eafc_caseD_17;
        case 0x18:
switchD_0034eafc_caseD_18:
          if (ppuVar58[10] < local_5080) {
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
          if ((local_50a0 != 0) && (local_5070 < ppuVar58[10])) {
            local_50d4 = 1;
joined_r0x00357748:
            local_50d4 = 1;
            if (1 < local_50a0) goto LAB_0034ee28;
          }
          break;
        case 0x19:
          if ((local_503c >> 1 & 1) != 0) {
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
          if ((local_5038 >> 4 & 1) != 0) goto switchD_0034eafc_caseD_18;
switchD_0034eafc_caseD_17:
          ppuVar33 = (undefined **)ppuVar58[10];
          if (ppuVar33 < local_5080) {
            if (iStack_502c == 0) {
              if (((ppuVar33 <= (undefined **)((long)local_5080 + (local_5028 & 0xffffffff) * -2))
                  && (*(short *)ppuVar33 == local_5028._4_2_)) &&
                 (((int)local_5028 == 1 || (*(short *)((long)ppuVar33 + 2) == local_5028._6_2_))))
              goto LAB_00357778;
            }
            else {
              ppuVar48 = ppuVar34;
              iVar19 = FUN_00358734();
              ppuVar51 = extraout_x8_40;
              ppuVar36 = extraout_x9_40;
              if (iVar19 != 0) {
LAB_00357778:
                if (ppuVar58[10] == (undefined *)((long)local_5080 + (local_5028 & 0xffffffff) * -2)
                   ) goto LAB_0035782c;
              }
            }
            ppuVar50 = param_8;
            if (local_50a0 == 0) {
              ppuVar57 = (undefined **)0x0;
            }
            else if ((undefined **)((long)ppuVar58[10] + 2) < local_5080) {
              ppuVar57 = (undefined **)0x0;
            }
            else {
              if (iStack_502c != 0) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              if ((int)local_5028 == 2) {
                if (*(short *)ppuVar58[10] == local_5028._4_2_) {
                  local_50d4 = 1;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                }
                else {
                  ppuVar57 = (undefined **)0x0;
                }
              }
              else {
                ppuVar57 = (undefined **)0x0;
              }
            }
            goto LAB_0034ebd0;
          }
LAB_0035782c:
          if ((local_50a0 != 0) && (local_5070 < ppuVar58[10])) {
            local_50d4 = 1;
joined_r0x00357a0c:
            local_50d4 = 1;
            if (local_50a0 < 2) goto LAB_0034eeec;
            goto LAB_0034ee28;
          }
          goto LAB_0034eeec;
        case 0x1a:
          ppuVar33 = (undefined **)ppuVar58[10];
          if (local_5080 <= ppuVar33) {
            if ((local_503c >> 1 & 1) != 0) {
              ppuVar57 = (undefined **)0x0;
              goto LAB_0034ebd0;
            }
            if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
              local_50d4 = 1;
              goto joined_r0x00357a0c;
            }
            goto LAB_0034eeec;
          }
          if (iStack_502c == 0) {
            if (((undefined **)((long)local_5080 + (local_5028 & 0xffffffff) * -2) < ppuVar33) ||
               (*(short *)ppuVar33 != local_5028._4_2_)) {
              bVar14 = true;
            }
            else if ((int)local_5028 == 1) {
              bVar14 = false;
            }
            else {
              bVar14 = *(short *)((long)ppuVar33 + 2) != local_5028._6_2_;
            }
          }
          else {
            ppuVar48 = ppuVar34;
            iVar19 = FUN_00358734();
            bVar14 = iVar19 == 0;
            ppuVar51 = extraout_x8_42;
            ppuVar36 = extraout_x9_42;
          }
          if (bVar14) {
            ppuVar50 = param_8;
            if (local_50a0 == 0) {
              ppuVar57 = (undefined **)0x0;
            }
            else if ((undefined **)((long)ppuVar58[10] + 2) < local_5080) {
              ppuVar57 = (undefined **)0x0;
            }
            else {
              if (iStack_502c != 0) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              if ((int)local_5028 == 2) {
                if (*(short *)ppuVar58[10] == local_5028._4_2_) {
                  local_50d4 = 1;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                }
                else {
                  ppuVar57 = (undefined **)0x0;
                }
              }
              else {
                ppuVar57 = (undefined **)0x0;
              }
            }
            goto LAB_0034ebd0;
          }
          goto LAB_0034eeec;
        case 0x1b:
          if ((undefined **)ppuVar58[10] != local_5088) {
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
          if ((local_503c & 1) != 0) {
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
          break;
        case 0x1c:
          if (((local_503c & 1) != 0) && ((undefined **)ppuVar58[10] == local_5088)) {
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
          ppuVar33 = (undefined **)ppuVar58[10];
          if (ppuVar33 != local_5088) {
            if ((ppuVar33 == local_5080) && ((local_5038 >> 0x15 & 1) == 0)) {
              ppuVar57 = (undefined **)0x0;
              goto LAB_0034ebd0;
            }
            if (iStack_502c == 0) {
              ppuVar48 = (undefined **)(local_5028 & 0xffffffff);
              if (ppuVar33 < (undefined **)((long)local_5088 + (long)ppuVar48 * 2)) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              if (*(short *)((long)ppuVar33 + (long)ppuVar48 * -2) != local_5028._4_2_) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              if (((int)local_5028 != 1) &&
                 (*(short *)((long)ppuVar33 + (long)ppuVar48 * -2 + 2) != local_5028._6_2_)) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
            }
            else {
              if (ppuVar33 <= local_5088) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              ppuVar48 = ppuVar34;
              iVar19 = FUN_00358804();
              ppuVar51 = extraout_x8_41;
              ppuVar36 = extraout_x9_41;
              if (iVar19 == 0) {
                ppuVar57 = (undefined **)0x0;
                ppuVar50 = param_8;
                ppuVar51 = extraout_x8_41;
                ppuVar36 = extraout_x9_41;
                goto LAB_0034ebd0;
              }
            }
          }
          goto LAB_0034eeec;
        case 0x1d:
          if (uVar20 == 0) {
            ppuVar40 = (undefined **)ppuVar58[10];
            if (0 < (long)local_5080 - (long)ppuVar40) {
              sVar9 = *(short *)((long)ppuVar33 + 2);
              sVar7 = *(short *)ppuVar40;
              ppuVar58[10] = (undefined *)((long)ppuVar40 + 2);
              bVar14 = sVar7 == sVar9;
              goto switchD_0034eafc_caseD_d2;
            }
            goto switchD_0034eafc_caseD_d0;
          }
          ppuVar58[3] = (undefined *)0x1;
        case 0xb2:
          puVar27 = *ppuVar33;
          *ppuVar58 = (undefined *)((long)ppuVar33 + 2);
          if (((ulong)puVar27 & 0xfc000000) == 0xd8000000) {
            ppuVar58[3] = (undefined *)0x2;
          }
          ppuVar33 = (undefined **)ppuVar58[10];
switchD_0034eafc_caseD_e0:
          ppuVar40 = (undefined **)ppuVar58[3];
          ppuVar47 = (undefined **)((long)local_5080 - (long)ppuVar33);
          ppuVar45 = local_5080;
switchD_0034eafc_caseD_e1:
          if (ppuVar40 <= (undefined **)((long)ppuVar47 >> 1)) {
            while (ppuVar58[3] != (undefined *)0x0) {
              psVar43 = (short *)*ppuVar58;
              *ppuVar58 = (undefined *)(psVar43 + 1);
              sVar9 = *psVar43;
              sVar7 = *(short *)ppuVar58[10];
              ppuVar58[10] = (undefined *)((long)ppuVar58[10] + 2);
              if (sVar7 != sVar9) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              ppuVar58[3] = ppuVar58[3] + -1;
            }
            goto LAB_0034ead4;
          }
          if (local_50a0 == 0) {
            ppuVar57 = (undefined **)0x0;
          }
          else if (ppuVar33 < ppuVar45) {
            ppuVar57 = (undefined **)0x0;
          }
          else {
            if (local_5070 < ppuVar33) {
              local_50d4 = 1;
              if (local_50a0 < 2) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              goto LAB_0034ee28;
            }
            ppuVar57 = (undefined **)0x0;
          }
          goto LAB_0034ebd0;
        case 0x1e:
          ppuVar40 = (undefined **)ppuVar58[10];
          if (ppuVar40 < local_5080) {
            if (uVar20 == 0) {
              uVar46 = *(ushort *)((long)ppuVar33 + 2);
              if (uVar46 < 0x100) {
                uVar46 = (ushort)*(byte *)((long)local_50c8 + (ulong)uVar46);
              }
              uVar44 = *(ushort *)ppuVar40;
              if (uVar44 < 0x100) {
                uVar44 = (ushort)*(byte *)((long)local_50c8 + (ulong)uVar44);
                ppuVar48 = local_50c8;
              }
              if (uVar46 != uVar44) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              ppuVar58[10] = (undefined *)((long)ppuVar40 + 2);
              goto LAB_0034f050;
            }
            uVar46 = *(ushort *)((long)ppuVar33 + 2);
            uVar39 = (uint)uVar46;
            ppuVar48 = (undefined **)((long)ppuVar33 + 2);
            *ppuVar58 = (undefined *)ppuVar48;
            ppuVar58[3] = (undefined *)0x1;
            uVar22 = uVar46 & 0xfc00;
            ppuVar49 = (undefined **)(ulong)uVar22;
            if (uVar22 == 0xd800) {
              uVar39 = ((uVar46 & 0x3ff) << 10 | *(ushort *)((long)ppuVar33 + 4) & 0x3ff) + 0x10000;
              ppuVar58[3] = (undefined *)0x2;
            }
            else if (uVar46 < 0x80) {
              if (*(ushort *)ppuVar40 < 0x100) {
                if (*(char *)((long)local_50c8 + (ulong)*(ushort *)ppuVar40) !=
                    *(char *)((long)local_50c8 + (ulong)uVar46)) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar48 = local_50c8;
                  goto LAB_0034ebd0;
                }
                *ppuVar58 = (undefined *)((long)ppuVar33 + 4);
                ppuVar58[10] = (undefined *)((long)ppuVar40 + 2);
                ppuVar48 = local_50c8;
                goto LAB_0034ead4;
              }
              ppuVar57 = (undefined **)0x0;
              ppuVar48 = local_50c8;
              goto LAB_0034ebd0;
            }
            uVar46 = *(ushort *)ppuVar40;
            uVar22 = (uint)uVar46;
            ppuVar58[10] = (undefined *)((long)ppuVar40 + 2);
            uVar23 = uVar46 & 0xfc00;
            ppuVar49 = (undefined **)(ulong)uVar23;
            if (uVar23 == 0xd800) {
              uVar44 = *(ushort *)((long)ppuVar40 + 2);
              ppuVar58[10] = (undefined *)((long)ppuVar40 + 4);
              uVar22 = ((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000;
            }
            *ppuVar58 = (undefined *)((long)ppuVar48 + (long)ppuVar58[3] * 2);
            if (uVar22 != uVar39) {
              uVar23 = uVar39 & 0x7f;
              if (-1 < (int)-uVar39) {
                uVar23 = -(-uVar39 & 0x7f);
              }
              ppuVar48 = (undefined **)0xc;
              if (uVar22 != uVar39 + *(int *)(&DAT_0045d434 +
                                             (ulong)*(ushort *)
                                                     (&DAT_00448430 +
                                                     (long)(int)(uVar23 + (uint)(ushort)(&
                                                  DAT_00459030)[(int)(uVar39 / 0x80)] * 0x80) * 2) *
                                             0xc)) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
            }
            goto LAB_0034ead4;
          }
          if (local_50a0 == 0) {
            ppuVar57 = (undefined **)0x0;
          }
          else {
            if (local_5070 < ppuVar40) {
              local_50d4 = 1;
              if (local_50a0 < 2) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              goto LAB_0034ee28;
            }
            ppuVar57 = (undefined **)0x0;
          }
          goto LAB_0034ebd0;
        case 0x1f:
        case 0x20:
          ppuVar40 = (undefined **)ppuVar58[10];
          if (ppuVar40 < local_5080) {
            uVar31 = (ulong)*(ushort *)((long)ppuVar33 + 2);
            uVar39 = (uint)*(ushort *)((long)ppuVar33 + 2);
            if (uVar20 == 0) {
              ppuVar48 = (undefined **)((long)ppuVar40 + 2);
              uVar46 = *(ushort *)ppuVar40;
              ppuVar58[10] = (undefined *)ppuVar48;
              if (uVar39 == uVar46) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              if ((uVar22 == 0x20) && (uVar39 < 0x100)) {
                ppuVar57 = (undefined **)0x0;
                if ((uint)uVar46 == (uint)*(byte *)((long)local_50c0 + uVar31)) goto LAB_0034ebd0;
              }
              goto LAB_0034f050;
            }
            *ppuVar58 = (undefined *)((long)ppuVar33 + 4);
            if ((uVar39 & 0xfc00) == 0xd800) {
              uVar46 = *(ushort *)((long)ppuVar33 + 4);
              *ppuVar58 = (undefined *)((long)ppuVar33 + 6);
              uVar31 = (ulong)(((uVar39 & 0x3ff) << 10 | uVar46 & 0x3ff) + 0x10000);
            }
            ppuVar58[10] = (undefined *)((long)ppuVar40 + 2);
            uVar46 = *(ushort *)ppuVar40;
            uVar39 = (uint)uVar46;
            ppuVar48 = (undefined **)0xd800;
            uVar23 = uVar46 & 0xfc00;
            ppuVar49 = (undefined **)(ulong)uVar23;
            if (uVar23 == 0xd800) {
              ppuVar48 = (undefined **)((long)ppuVar40 + 4);
              uVar44 = *(ushort *)((long)ppuVar40 + 2);
              ppuVar58[10] = (undefined *)ppuVar48;
              uVar39 = ((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000;
            }
            uVar23 = (uint)uVar31;
            if (uVar39 != uVar23) {
              if (uVar22 == 0x20) {
                if (uVar23 < 0x80) {
                  uVar23 = (uint)*(byte *)((long)local_50c0 + uVar31);
                }
                else {
                  ppuVar48 = (undefined **)0xc;
                  uVar23 = uVar23 + *(int *)(&DAT_0045d434 +
                                            (ulong)*(ushort *)
                                                    (&DAT_00448430 +
                                                    (long)(int)((uVar23 & 0x7f) +
                                                               (uint)(ushort)(&DAT_00459030)
                                                                             [uVar31 >> 7] * 0x80) *
                                                    2) * 0xc);
                }
                if (uVar39 == uVar23) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
              }
              goto LAB_0034ead4;
            }
            ppuVar57 = (undefined **)0x0;
          }
          else if (local_50a0 == 0) {
            ppuVar57 = (undefined **)0x0;
          }
          else {
            if (local_5070 < ppuVar40) {
              local_50d4 = 1;
              if (local_50a0 < 2) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              goto LAB_0034ee28;
            }
            ppuVar57 = (undefined **)0x0;
          }
          goto LAB_0034ebd0;
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
          *ppuVar58 = (undefined *)((long)ppuVar33 + 2);
          iVar19 = 0x2e;
          if (uVar39 < 0x2e) {
            iVar19 = 0x21;
          }
          uVar31 = (ulong)((uint)*(ushort *)ppuVar33 - iVar19);
          *(uint *)(ppuVar58 + 7) = *(uint *)(&DAT_004473e8 + uVar31 * 4);
          ppuVar55 = (undefined **)(ulong)*(uint *)(&DAT_00447440 + uVar31 * 4);
          *(uint *)((long)ppuVar58 + 0x3c) = *(uint *)(&DAT_00447414 + uVar31 * 4);
          goto LAB_0034f380;
        case 0x27:
        case 0x34:
          uVar46 = *(ushort *)((long)ppuVar33 + 2);
          ppuVar55 = (undefined **)0x1;
          *ppuVar58 = (undefined *)((long)ppuVar33 + 4);
          *(uint *)(ppuVar58 + 7) = 0;
          *(uint *)((long)ppuVar58 + 0x3c) = (uint)uVar46;
          goto LAB_0034f380;
        case 0x28:
        case 0x35:
          uVar46 = *(ushort *)((long)ppuVar33 + 2);
          ppuVar55 = (undefined **)0x0;
          *ppuVar58 = (undefined *)((long)ppuVar33 + 4);
          *(uint *)(ppuVar58 + 7) = 0;
          *(uint *)((long)ppuVar58 + 0x3c) = (uint)uVar46;
          goto LAB_0034f380;
        case 0x29:
        case 0x36:
          uVar46 = *(ushort *)((long)ppuVar33 + 2);
          *ppuVar58 = (undefined *)((long)ppuVar33 + 4);
          *(uint *)(ppuVar58 + 7) = (uint)uVar46;
          *(uint *)((long)ppuVar58 + 0x3c) = (uint)uVar46;
          goto LAB_0034f380;
        case 0x2a:
        case 0x37:
          puVar27 = (undefined *)0xffffffff00000000;
          goto LAB_0034f498;
        case 0x2b:
        case 0x38:
          puVar27 = (undefined *)0xffffffff00000001;
          goto LAB_0034f498;
        case 0x2c:
        case 0x39:
          puVar27 = (undefined *)0x100000000;
LAB_0034f498:
          puVar41 = (uint *)((long)ppuVar33 + 2);
          ppuVar58[7] = puVar27;
LAB_0034f458:
          ppuVar55 = (undefined **)0x2;
          *ppuVar58 = (undefined *)puVar41;
LAB_0034f380:
          puVar42 = (ushort *)*ppuVar58;
          iVar19 = (int)ppuVar55;
          if (uVar20 == 0) {
            uVar46 = *puVar42;
            *ppuVar58 = (undefined *)(puVar42 + 1);
            *(uint *)(ppuVar58 + 8) = (uint)uVar46;
          }
          else {
            uVar46 = *puVar42;
            uVar31 = (ulong)uVar46;
            ppuVar58[2] = (undefined *)puVar42;
            ppuVar58[3] = (undefined *)0x1;
            if ((uVar46 & 0xfc00) == 0xd800) {
              uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 | puVar42[1] & 0x3ff) + 0x10000);
              ppuVar58[3] = (undefined *)0x2;
            }
            *ppuVar58 = (undefined *)(puVar42 + (long)ppuVar58[3]);
            uVar39 = (uint)uVar31;
            if ((undefined *)0x1 < ppuVar58[3]) {
              if ((*(byte *)((long)ppuVar58 + 0x49) < 0x2e) ||
                 (uVar39 == uVar39 + *(int *)(&DAT_0045d434 +
                                             (ulong)*(ushort *)
                                                     (&DAT_00448430 +
                                                     (long)(int)((uVar39 & 0x7f) +
                                                                (uint)(ushort)(&DAT_00459030)
                                                                              [uVar31 >> 7] * 0x80)
                                                     * 2) * 0xc))) {
                ppuVar58[5] = (undefined *)0x0;
              }
              else {
                uVar31 = FUN_003588f0(uVar39 + *(int *)(&DAT_0045d434 +
                                                       (ulong)*(ushort *)
                                                               (&DAT_00448430 +
                                                               (long)(int)((uVar39 & 0x7f) +
                                                                          (uint)(ushort)(&
                                                  DAT_00459030)[uVar31 >> 7] * 0x80) * 2) * 0xc),
                                      (long)ppuVar58 + 0x4a);
                ppuVar58[5] = (undefined *)(uVar31 & 0xffffffff);
                ppuVar51 = extraout_x8_06;
                ppuVar36 = extraout_x9_06;
              }
              ppuVar57 = local_5080;
              local_5270 = (undefined *)((long)ppuVar58 + 0x4a);
              uVar39 = *(uint *)(ppuVar58 + 7);
              ppuVar30 = (undefined **)(ulong)uVar39;
              for (unaff_x27 = (undefined **)0x1; (uint)unaff_x27 <= uVar39;
                  unaff_x27 = (undefined **)(ulong)((uint)unaff_x27 + 1)) {
                ppuVar48 = (undefined **)ppuVar58[10];
                local_5298 = (undefined **)((long)ppuVar58[3] * 2);
                if ((undefined **)((long)ppuVar57 + (long)ppuVar58[3] * -2) < ppuVar48) {
LAB_0034f57c:
                  puVar27 = ppuVar58[5];
                  if ((puVar27 != (undefined *)0x0) &&
                     (local_5298 = (undefined **)((long)puVar27 * 2),
                     ppuVar48 <= (undefined **)((long)ppuVar57 + (long)puVar27 * -2))) {
                    iVar21 = memcmp(ppuVar48,local_5270,(size_t)local_5298);
                    ppuVar51 = extraout_x8_08;
                    ppuVar36 = extraout_x9_08;
                    if (iVar21 == 0) goto LAB_0034f538;
                  }
                  ppuVar50 = param_8;
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar48 < ppuVar57) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar48 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                iVar21 = memcmp(ppuVar48,ppuVar58[2],(size_t)local_5298);
                ppuVar51 = extraout_x8_07;
                ppuVar36 = extraout_x9_07;
                if (iVar21 != 0) goto LAB_0034f57c;
LAB_0034f538:
                ppuVar58[10] = (undefined *)((long)ppuVar48 + (long)local_5298);
              }
              uVar22 = *(uint *)((long)ppuVar58 + 0x3c);
              uVar31 = (ulong)local_5270 >> 0x20;
              local_5270 = (undefined *)CONCAT44((int)uVar31,uVar22);
              if (uVar39 != uVar22) {
                if (iVar19 == 0) {
LAB_0034f568:
                  ppuVar57 = (undefined **)*ppuVar58;
                  uVar15 = 0xca;
                  goto LAB_0034f570;
                }
                ppuVar58[1] = ppuVar58[10];
                for (; (uint)ppuVar30 < uVar22; ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1)
                    ) {
                  unaff_x27 = (undefined **)ppuVar58[10];
                  local_5298 = (undefined **)((long)ppuVar58[3] * 2);
                  if ((undefined **)((long)ppuVar57 + (long)ppuVar58[3] * -2) < unaff_x27) {
LAB_0034f700:
                    puVar27 = ppuVar58[5];
                    ppuVar48 = (undefined **)0x0;
                    if (puVar27 != (undefined *)0x0) {
                      local_5298 = (undefined **)((long)puVar27 * 2);
                      ppuVar48 = local_5298;
                      if (unaff_x27 <= (undefined **)((long)ppuVar57 + (long)puVar27 * -2)) {
                        iVar21 = memcmp(unaff_x27,(void *)((long)ppuVar58 + 0x4a),(size_t)local_5298
                                       );
                        ppuVar51 = extraout_x8_12;
                        ppuVar36 = extraout_x9_12;
                        if (iVar21 == 0) goto LAB_0034f6ec;
                      }
                    }
                    if ((((local_50a0 != 0) && (ppuVar57 <= unaff_x27)) && (local_5070 < unaff_x27))
                       && (local_50d4 = 1, 1 < local_50a0)) goto LAB_0034ee28;
                    break;
                  }
                  iVar21 = memcmp(unaff_x27,ppuVar58[2],(size_t)local_5298);
                  ppuVar51 = extraout_x8_11;
                  ppuVar36 = extraout_x9_11;
                  if (iVar21 != 0) goto LAB_0034f700;
LAB_0034f6ec:
                  ppuVar58[10] = (undefined *)((long)unaff_x27 + (long)local_5298);
                  ppuVar48 = local_5298;
                }
                if (iVar19 != 2) {
LAB_0034f740:
                  if (ppuVar58[1] < ppuVar58[10]) {
                    uVar15 = 0xcb;
                    ppuVar57 = (undefined **)*ppuVar58;
                    goto LAB_0034f570;
                  }
                }
              }
              goto LAB_0034ead4;
            }
            *(uint *)(ppuVar58 + 8) = uVar39;
          }
          if (*(byte *)((long)ppuVar58 + 0x49) < 0x2e) {
            uVar22 = *(uint *)(ppuVar58 + 7);
            for (uVar39 = 1; uVar39 <= uVar22; uVar39 = uVar39 + 1) {
              ppuVar33 = (undefined **)ppuVar58[10];
              if (local_5080 <= ppuVar33) {
                if (local_50a0 == 0) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                if (ppuVar33 <= local_5070) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                local_50d4 = 1;
                if (1 < local_50a0) goto LAB_0034ee28;
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              ppuVar49 = (undefined **)((long)ppuVar33 + 2);
              ppuVar48 = (undefined **)(ulong)*(uint *)(ppuVar58 + 8);
              uVar46 = *(ushort *)ppuVar33;
              ppuVar58[10] = (undefined *)ppuVar49;
              if (*(uint *)(ppuVar58 + 8) != (uint)uVar46) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
            }
            if (uVar22 != *(uint *)((long)ppuVar58 + 0x3c)) {
              if (iVar19 == 0) {
LAB_0034f7e8:
                uVar15 = 0x1b;
                ppuVar57 = (undefined **)*ppuVar58;
                goto LAB_0034f570;
              }
              ppuVar58[1] = ppuVar58[10];
              for (; uVar22 < *(uint *)((long)ppuVar58 + 0x3c); uVar22 = uVar22 + 1) {
                ppuVar33 = (undefined **)ppuVar58[10];
                if (local_5080 <= ppuVar33) {
                  if (((local_50a0 != 0) && (local_5070 < ppuVar33)) &&
                     (local_50d4 = 1, 1 < local_50a0)) goto LAB_0034ee28;
                  break;
                }
                ppuVar48 = (undefined **)(ulong)*(ushort *)ppuVar33;
                ppuVar49 = (undefined **)(ulong)*(uint *)(ppuVar58 + 8);
                if (*(uint *)(ppuVar58 + 8) != (uint)*(ushort *)ppuVar33) break;
                ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
              }
              if (iVar19 != 2) {
LAB_0034fb14:
                if (ppuVar58[1] < ppuVar58[10]) {
                  uVar15 = 0x1c;
                  ppuVar57 = (undefined **)*ppuVar58;
                  goto LAB_0034f570;
                }
              }
            }
          }
          else {
            uVar39 = *(uint *)(ppuVar58 + 8);
            if ((uVar20 == 0) || (uVar39 < 0x80)) {
              if (uVar39 < 0x100) {
                uVar39 = (uint)*(byte *)((long)local_50c0 + (ulong)uVar39);
              }
            }
            else {
              uVar22 = uVar39 & 0x7f;
              if (-1 < (int)-uVar39) {
                uVar22 = -(-uVar39 & 0x7f);
              }
              uVar39 = *(int *)(&DAT_0045d434 +
                               (ulong)*(ushort *)
                                       (&DAT_00448430 +
                                       (long)(int)(uVar22 + (uint)(ushort)(&DAT_00459030)
                                                                          [(int)uVar39 / 0x80] *
                                                            0x80) * 2) * 0xc) + uVar39;
            }
            uVar22 = *(uint *)(ppuVar58 + 7);
            *(uint *)((long)ppuVar58 + 0x44) = uVar39;
            for (uVar39 = 1; uVar39 <= uVar22; uVar39 = uVar39 + 1) {
              ppuVar33 = (undefined **)ppuVar58[10];
              if (local_5080 <= ppuVar33) {
                if (local_50a0 == 0) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                if (ppuVar33 <= local_5070) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                local_50d4 = 1;
                if (1 < local_50a0) goto LAB_0034ee28;
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              uVar46 = *(ushort *)ppuVar33;
              ppuVar48 = (undefined **)(ulong)uVar46;
              ppuVar49 = (undefined **)(ulong)*(uint *)(ppuVar58 + 8);
              if (((uint)uVar46 != *(uint *)(ppuVar58 + 8)) &&
                 (ppuVar49 = (undefined **)(ulong)*(uint *)((long)ppuVar58 + 0x44),
                 (uint)uVar46 != *(uint *)((long)ppuVar58 + 0x44))) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
            }
            if (uVar22 != *(uint *)((long)ppuVar58 + 0x3c)) {
              if (iVar19 == 0) {
LAB_0034f88c:
                uVar15 = 0x19;
                ppuVar57 = (undefined **)*ppuVar58;
                goto LAB_0034f570;
              }
              ppuVar58[1] = ppuVar58[10];
              for (; uVar22 < *(uint *)((long)ppuVar58 + 0x3c); uVar22 = uVar22 + 1) {
                ppuVar33 = (undefined **)ppuVar58[10];
                if (local_5080 <= ppuVar33) {
                  if (((local_50a0 != 0) && (local_5070 < ppuVar33)) &&
                     (local_50d4 = 1, 1 < local_50a0)) goto LAB_0034ee28;
                  break;
                }
                uVar46 = *(ushort *)ppuVar33;
                ppuVar48 = (undefined **)(ulong)uVar46;
                ppuVar49 = (undefined **)(ulong)*(uint *)(ppuVar58 + 8);
                if (((uint)uVar46 != *(uint *)(ppuVar58 + 8)) &&
                   (ppuVar49 = (undefined **)(ulong)*(uint *)((long)ppuVar58 + 0x44),
                   (uint)uVar46 != *(uint *)((long)ppuVar58 + 0x44))) break;
                ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
              }
              if (iVar19 != 2) {
LAB_0034f9b8:
                if (ppuVar58[10] != ppuVar58[1]) {
                  uVar15 = 0x1a;
                  ppuVar57 = (undefined **)*ppuVar58;
                  goto LAB_0034f570;
                }
              }
            }
          }
          goto LAB_0034ead4;
        case 0x2d:
        case 0x3a:
          uVar46 = *(ushort *)((long)ppuVar33 + 2);
          puVar41 = (uint *)((long)ppuVar33 + 4);
          *(uint *)(ppuVar58 + 7) = 0;
          *(uint *)((long)ppuVar58 + 0x3c) = (uint)uVar46;
          goto LAB_0034f458;
        case 0x3b:
        case 0x3c:
        case 0x3d:
        case 0x3e:
        case 0x3f:
        case 0x40:
        case 0x48:
        case 0x49:
        case 0x4a:
        case 0x4b:
        case 0x4c:
        case 0x4d:
          *ppuVar58 = (undefined *)((long)ppuVar33 + 2);
          iVar19 = 0x3b;
          if (0x47 < uVar22) {
            iVar19 = 0x48;
          }
          uVar31 = (ulong)((uint)*(ushort *)ppuVar33 - iVar19);
          *(uint *)(ppuVar58 + 7) = *(uint *)(&DAT_004473e8 + uVar31 * 4);
          ppuVar55 = (undefined **)(ulong)*(uint *)(&DAT_00447440 + uVar31 * 4);
          *(uint *)((long)ppuVar58 + 0x3c) = *(uint *)(&DAT_00447414 + uVar31 * 4);
          goto LAB_0034fb94;
        case 0x41:
        case 0x4e:
          uVar46 = *(ushort *)((long)ppuVar33 + 2);
          ppuVar55 = (undefined **)0x1;
          *ppuVar58 = (undefined *)((long)ppuVar33 + 4);
          *(uint *)(ppuVar58 + 7) = 0;
          *(uint *)((long)ppuVar58 + 0x3c) = (uint)uVar46;
          goto LAB_0034fb94;
        case 0x42:
        case 0x4f:
          uVar46 = *(ushort *)((long)ppuVar33 + 2);
          ppuVar55 = (undefined **)0x0;
          *ppuVar58 = (undefined *)((long)ppuVar33 + 4);
          *(uint *)(ppuVar58 + 7) = 0;
          *(uint *)((long)ppuVar58 + 0x3c) = (uint)uVar46;
          goto LAB_0034fb94;
        case 0x43:
        case 0x50:
          uVar46 = *(ushort *)((long)ppuVar33 + 2);
          *ppuVar58 = (undefined *)((long)ppuVar33 + 4);
          *(uint *)(ppuVar58 + 7) = (uint)uVar46;
          *(uint *)((long)ppuVar58 + 0x3c) = (uint)uVar46;
          goto LAB_0034fb94;
        case 0x44:
        case 0x51:
          puVar27 = (undefined *)0xffffffff00000000;
          goto LAB_0034fc90;
        case 0x45:
        case 0x52:
          puVar27 = (undefined *)0xffffffff00000001;
          goto LAB_0034fc90;
        case 0x46:
        case 0x53:
          puVar27 = (undefined *)0x100000000;
LAB_0034fc90:
          puVar41 = (uint *)((long)ppuVar33 + 2);
          ppuVar58[7] = puVar27;
LAB_0034fc98:
          ppuVar55 = (undefined **)0x2;
          *ppuVar58 = (undefined *)puVar41;
LAB_0034fb94:
          puVar42 = (ushort *)*ppuVar58;
          *ppuVar58 = (undefined *)(puVar42 + 1);
          uVar46 = *puVar42;
          *(uint *)(ppuVar58 + 8) = (uint)uVar46;
          if ((uVar20 != 0) && ((uVar46 & 0xfc00) == 0xd800)) {
            uVar44 = puVar42[1];
            *ppuVar58 = (undefined *)(puVar42 + 2);
            *(uint *)(ppuVar58 + 8) = ((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000;
          }
          iVar19 = (int)ppuVar55;
          if (*(byte *)((long)ppuVar58 + 0x49) < 0x48) {
            if (uVar20 == 0) {
              for (uVar39 = 1; uVar39 <= *(uint *)(ppuVar58 + 7); uVar39 = uVar39 + 1) {
                ppuVar48 = (undefined **)ppuVar58[10];
                if (local_5080 <= ppuVar48) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar48 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  ppuVar48 = local_5080;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar49 = (undefined **)((long)ppuVar48 + 2);
                uVar46 = *(ushort *)ppuVar48;
                ppuVar58[10] = (undefined *)ppuVar49;
                if (*(uint *)(ppuVar58 + 8) == (uint)uVar46) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar48 = local_5080;
                  goto LAB_0034ebd0;
                }
              }
            }
            else {
              ppuVar49 = (undefined **)0xd800;
              for (uVar39 = 1; uVar39 <= *(uint *)(ppuVar58 + 7); uVar39 = uVar39 + 1) {
                ppuVar48 = (undefined **)ppuVar58[10];
                if (local_5080 <= ppuVar48) {
                  ppuVar50 = param_8;
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar48 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  ppuVar48 = local_5080;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar48 + 2);
                uVar46 = *(ushort *)ppuVar48;
                uVar22 = (uint)uVar46;
                uVar23 = uVar46 & 0xfc00;
                param_8 = (undefined **)(ulong)uVar23;
                if (uVar23 == 0xd800) {
                  param_8 = (undefined **)((long)ppuVar48 + 4);
                  uVar44 = *(ushort *)((long)ppuVar48 + 2);
                  ppuVar58[10] = (undefined *)param_8;
                  uVar22 = ((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000;
                }
                if (*(uint *)(ppuVar58 + 8) == uVar22) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar48 = local_5080;
                  ppuVar50 = param_8;
                  goto LAB_0034ebd0;
                }
              }
            }
            ppuVar40 = (undefined **)(ulong)*(uint *)(ppuVar58 + 7);
            uVar39 = *(uint *)((long)ppuVar58 + 0x3c);
            ppuVar48 = (undefined **)(ulong)uVar39;
            if (*(uint *)(ppuVar58 + 7) != uVar39) {
              if (iVar19 == 0) {
                if (uVar20 == 0) {
                  ppuVar55 = ppuVar53;
LAB_00350270:
                  uVar15 = 0x1f;
                  ppuVar57 = (undefined **)*ppuVar58;
                }
                else {
LAB_00350178:
                  uVar15 = 0xce;
                  ppuVar57 = (undefined **)*ppuVar58;
                }
                goto LAB_0034f570;
              }
              ppuVar58[1] = ppuVar58[10];
              if (uVar20 == 0) {
                for (; (uint)ppuVar40 < uVar39; ppuVar40 = (undefined **)(ulong)((uint)ppuVar40 + 1)
                    ) {
                  ppuVar49 = (undefined **)ppuVar58[10];
                  if (local_5080 <= ppuVar49) {
                    if ((local_50a0 != 0) && (local_5070 < ppuVar49)) {
                      local_50d4 = 1;
                      ppuVar49 = local_5080;
                      if (1 < local_50a0) goto LAB_0034ee28;
                    }
                    break;
                  }
                  if (*(uint *)(ppuVar58 + 8) == (uint)*(ushort *)ppuVar49) break;
                  ppuVar58[10] = (undefined *)((long)ppuVar49 + 2);
                }
                ppuVar49 = local_5080;
                if (iVar19 != 2) {
LAB_0035043c:
                  if (ppuVar58[10] != ppuVar58[1]) {
                    ppuVar33 = (undefined **)0x20;
                    ppuVar57 = (undefined **)*ppuVar58;
switchD_0034eafc_caseD_c0:
                    uVar15 = SUB81(ppuVar33,0);
                    goto LAB_0034f570;
                  }
                }
              }
              else {
                param_8 = (undefined **)0xd800;
                ppuVar49 = local_5080;
                while ((uint)ppuVar40 < (uint)ppuVar48) {
                  ppuVar33 = (undefined **)ppuVar58[10];
                  if (ppuVar49 <= ppuVar33) {
                    if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                      local_50d4 = 1;
                      if (1 < local_50a0) goto LAB_0034ee28;
                    }
                    break;
                  }
                  uVar46 = *(ushort *)ppuVar33;
                  uVar39 = (uint)uVar46;
                  if ((uVar46 & 0xfc00) == (uint)param_8) {
                    iVar19 = 2;
                    uVar39 = ((uVar46 & 0x3ff) << 10 | *(ushort *)((long)ppuVar33 + 2) & 0x3ff) +
                             0x10000;
                  }
                  else {
                    iVar19 = 1;
                  }
                  ppuVar51 = (undefined **)(ulong)*(uint *)(ppuVar58 + 8);
                  if (*(uint *)(ppuVar58 + 8) == uVar39) break;
                  ppuVar40 = (undefined **)(ulong)((uint)ppuVar40 + 1);
                  ppuVar58[10] = (undefined *)((long)ppuVar33 + (long)iVar19 * 2);
switchD_0034eafc_caseD_bf:
                }
                if ((int)ppuVar55 != 2) {
LAB_00350324:
                  if (ppuVar58[1] < ppuVar58[10]) {
                    uVar15 = 0xcf;
                    ppuVar57 = (undefined **)*ppuVar58;
                    goto LAB_0034f570;
                  }
                }
              }
            }
          }
          else {
            uVar39 = *(uint *)(ppuVar58 + 8);
            if ((uVar20 == 0) || (uVar39 < 0x80)) {
              if (uVar39 < 0x100) {
                uVar22 = (uint)*(byte *)((long)local_50c0 + (ulong)uVar39);
              }
              else {
                uVar22 = uVar39;
              }
              *(uint *)((long)ppuVar58 + 0x44) = uVar22;
              if (uVar20 != 0) goto LAB_0034fc48;
              ppuVar49 = (undefined **)(ulong)*(uint *)(ppuVar58 + 7);
              for (uVar23 = 1; param_8 = local_5080, uVar23 <= *(uint *)(ppuVar58 + 7);
                  uVar23 = uVar23 + 1) {
                ppuVar33 = (undefined **)ppuVar58[10];
                if (local_5080 <= ppuVar33) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar50 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar33 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar50 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  ppuVar50 = local_5080;
                  goto LAB_0034ebd0;
                }
                uVar46 = *(ushort *)ppuVar33;
                ppuVar48 = (undefined **)(ulong)uVar46;
                if (uVar39 == uVar46) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar50 = local_5080;
                  goto LAB_0034ebd0;
                }
                if (uVar22 == uVar46) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar50 = local_5080;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
              }
            }
            else {
              uVar22 = uVar39 & 0x7f;
              if (-1 < (int)-uVar39) {
                uVar22 = -(-uVar39 & 0x7f);
              }
              *(uint *)((long)ppuVar58 + 0x44) =
                   *(int *)(&DAT_0045d434 +
                           (ulong)*(ushort *)
                                   (&DAT_00448430 +
                                   (long)(int)(uVar22 + (uint)(ushort)(&DAT_00459030)
                                                                      [(int)uVar39 / 0x80] * 0x80) *
                                   2) * 0xc) + uVar39;
LAB_0034fc48:
              ppuVar49 = (undefined **)0xd800;
              for (uVar39 = 1; uVar39 <= *(uint *)(ppuVar58 + 7); uVar39 = uVar39 + 1) {
                ppuVar48 = (undefined **)ppuVar58[10];
                if (local_5080 <= ppuVar48) {
                  ppuVar50 = param_8;
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar48 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  ppuVar48 = local_5080;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar48 + 2);
                uVar46 = *(ushort *)ppuVar48;
                uVar22 = (uint)uVar46;
                uVar23 = uVar46 & 0xfc00;
                param_8 = (undefined **)(ulong)uVar23;
                if (uVar23 == 0xd800) {
                  param_8 = (undefined **)((long)ppuVar48 + 4);
                  uVar44 = *(ushort *)((long)ppuVar48 + 2);
                  ppuVar58[10] = (undefined *)param_8;
                  uVar22 = ((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000;
                }
                ppuVar50 = param_8;
                if (*(uint *)(ppuVar58 + 8) == uVar22) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar48 = local_5080;
                  goto LAB_0034ebd0;
                }
                if (uVar22 == *(uint *)((long)ppuVar58 + 0x44)) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar48 = local_5080;
                  goto LAB_0034ebd0;
                }
              }
            }
            uVar39 = *(uint *)(ppuVar58 + 7);
            uVar22 = *(uint *)((long)ppuVar58 + 0x3c);
            ppuVar48 = (undefined **)(ulong)uVar22;
            if (uVar39 != uVar22) {
              if (iVar19 == 0) {
                if (uVar20 == 0) {
                  ppuVar55 = ppuVar53;
LAB_0034fef8:
                  uVar15 = 0x1d;
                  ppuVar57 = (undefined **)*ppuVar58;
                }
                else {
LAB_0034fe1c:
                  uVar15 = 0xcc;
                  ppuVar57 = (undefined **)*ppuVar58;
                }
                goto LAB_0034f570;
              }
              ppuVar58[1] = ppuVar58[10];
              if (uVar20 == 0) {
                for (; uVar39 < uVar22; uVar39 = uVar39 + 1) {
                  ppuVar49 = (undefined **)ppuVar58[10];
                  if (local_5080 <= ppuVar49) {
                    if ((local_50a0 != 0) && (local_5070 < ppuVar49)) {
                      local_50d4 = 1;
                      ppuVar49 = local_5080;
                      if (1 < local_50a0) goto LAB_0034ee28;
                    }
                    break;
                  }
                  if ((*(uint *)(ppuVar58 + 8) == (uint)*(ushort *)ppuVar49) ||
                     ((uint)*(ushort *)ppuVar49 == *(uint *)((long)ppuVar58 + 0x44))) break;
                  ppuVar58[10] = (undefined *)((long)ppuVar49 + 2);
                }
                ppuVar49 = local_5080;
                if (iVar19 != 2) {
LAB_003500e8:
                  if (ppuVar58[10] != ppuVar58[1]) {
                    uVar15 = 0x1e;
                    ppuVar57 = (undefined **)*ppuVar58;
                    goto LAB_0034f570;
                  }
                }
              }
              else {
                param_8 = (undefined **)0xd800;
                for (; uVar39 < uVar22; uVar39 = uVar39 + 1) {
                  ppuVar49 = (undefined **)ppuVar58[10];
                  if (local_5080 <= ppuVar49) {
                    if ((local_50a0 != 0) && (local_5070 < ppuVar49)) {
                      local_50d4 = 1;
                      ppuVar49 = local_5080;
                      if (1 < local_50a0) goto LAB_0034ee28;
                    }
                    break;
                  }
                  uVar46 = *(ushort *)ppuVar49;
                  uVar23 = (uint)uVar46;
                  if ((uVar46 & 0xfc00) == 0xd800) {
                    iVar21 = 2;
                    uVar23 = ((uVar46 & 0x3ff) << 10 | *(ushort *)((long)ppuVar49 + 2) & 0x3ff) +
                             0x10000;
                  }
                  else {
                    iVar21 = 1;
                  }
                  ppuVar51 = (undefined **)(ulong)*(uint *)(ppuVar58 + 8);
                  if ((*(uint *)(ppuVar58 + 8) == uVar23) ||
                     (ppuVar51 = (undefined **)(ulong)*(uint *)((long)ppuVar58 + 0x44),
                     uVar23 == *(uint *)((long)ppuVar58 + 0x44))) break;
                  ppuVar58[10] = (undefined *)((long)ppuVar49 + (long)iVar21 * 2);
                }
                ppuVar49 = local_5080;
                if (iVar19 != 2) {
LAB_0034ffb8:
                  if (ppuVar58[1] < ppuVar58[10]) {
                    uVar15 = 0xcd;
                    ppuVar57 = (undefined **)*ppuVar58;
                    goto LAB_0034f570;
                  }
                }
              }
            }
          }
          goto LAB_0034ead4;
        case 0x47:
        case 0x54:
          uVar46 = *(ushort *)((long)ppuVar33 + 2);
          puVar41 = (uint *)((long)ppuVar33 + 4);
          *(uint *)(ppuVar58 + 7) = 0;
          *(uint *)((long)ppuVar58 + 0x3c) = (uint)uVar46;
          goto LAB_0034fc98;
        case 0x55:
        case 0x56:
        case 0x57:
        case 0x58:
        case 0x59:
        case 0x5a:
          *ppuVar58 = (undefined *)((long)ppuVar33 + 2);
          uVar31 = (ulong)(*(ushort *)ppuVar33 - 0x55);
          *(uint *)(ppuVar58 + 7) = *(uint *)(&DAT_004473e8 + uVar31 * 4);
          ppuVar55 = (undefined **)(ulong)*(uint *)(&DAT_00447440 + uVar31 * 4);
          *(uint *)((long)ppuVar58 + 0x3c) = *(uint *)(&DAT_00447414 + uVar31 * 4);
          goto LAB_0035173c;
        case 0x5b:
        case 0x5c:
          uVar46 = *(ushort *)((long)ppuVar33 + 2);
          *(uint *)(ppuVar58 + 7) = 0;
          *(uint *)((long)ppuVar58 + 0x3c) = (uint)uVar46;
          ppuVar55 = (undefined **)(ulong)(*(short *)ppuVar33 != 0x5c);
          goto LAB_00351738;
        case 0x5d:
          uVar46 = *(ushort *)((long)ppuVar33 + 2);
          *(uint *)(ppuVar58 + 7) = (uint)uVar46;
          *(uint *)((long)ppuVar58 + 0x3c) = (uint)uVar46;
LAB_00351738:
          *ppuVar58 = (undefined *)((long)ppuVar33 + 4);
          goto LAB_0035173c;
        case 0x5e:
          puVar27 = (undefined *)0xffffffff00000000;
          goto LAB_003517bc;
        case 0x5f:
          puVar27 = (undefined *)0xffffffff00000001;
          goto LAB_003517bc;
        case 0x60:
          puVar27 = (undefined *)0x100000000;
LAB_003517bc:
          puVar41 = (uint *)((long)ppuVar33 + 2);
          ppuVar58[7] = puVar27;
LAB_003517c4:
          ppuVar55 = (undefined **)0x2;
          *ppuVar58 = (undefined *)puVar41;
LAB_0035173c:
          puVar42 = (ushort *)*ppuVar58;
          uVar46 = *puVar42;
          *ppuVar58 = (undefined *)(puVar42 + 1);
          *(uint *)(ppuVar58 + 8) = (uint)uVar46;
          if (uVar46 - 0xf < 2) {
            ppuVar57 = (undefined **)(ulong)puVar42[1];
            uVar44 = puVar42[2];
            *ppuVar58 = (undefined *)(puVar42 + 3);
            *(uint *)((long)ppuVar58 + 0x44) = (uint)uVar44;
          }
          else {
            ppuVar57 = (undefined **)0xffffffff;
          }
          uVar39 = *(uint *)(ppuVar58 + 7);
          uVar31 = (ulong)uVar39;
          uVar22 = (uint)ppuVar57;
          if (uVar39 == 0) goto LAB_00351c08;
          uVar23 = (uint)uVar46;
          if (uVar22 != 0xffffffff) {
            switch(ppuVar57) {
            case (undefined **)0x0:
              if (uVar23 == 0xf) goto LAB_0034ebd0;
              ppuVar49 = (undefined **)0xd800;
              for (uVar23 = 1; ppuVar48 = local_5080, uVar23 <= uVar39; uVar23 = uVar23 + 1) {
                ppuVar30 = (undefined **)ppuVar58[10];
                if (local_5080 <= ppuVar30) {
                  if ((local_50a0 == 0) || (ppuVar30 <= local_5070)) goto LAB_0034ebd0;
                  local_50d4 = 1;
                  if (local_50a0 < 2) goto LAB_0034ebd0;
                  goto LAB_0034ee28;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar30 + 2);
                if ((uVar20 != 0) && (((ulong)*ppuVar30 & 0xfc00) == 0xd800)) {
                  ppuVar58[10] = (undefined *)((long)ppuVar30 + 4);
                }
              }
              break;
            case (undefined **)0x1:
              ppuVar48 = (undefined **)&DAT_00448430;
              ppuVar49 = (undefined **)&DAT_00459030;
              ppuVar36 = (undefined **)0xd800;
              param_8 = (undefined **)&DAT_0045d430;
              uVar38 = 1;
              while( true ) {
                ppuVar51 = local_5080;
                if (uVar39 < uVar38) break;
                ppuVar30 = (undefined **)ppuVar58[10];
                ppuVar50 = param_8;
                if (local_5080 <= ppuVar30) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar30 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar30 + 2);
                uVar46 = *(ushort *)ppuVar30;
                uVar31 = (ulong)uVar46;
                if ((uVar20 != 0) && ((uVar46 & 0xfc00) == 0xd800)) {
                  uVar44 = *(ushort *)((long)ppuVar30 + 2);
                  ppuVar58[10] = (undefined *)((long)ppuVar30 + 4);
                  uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000);
                }
                uVar37 = uVar22;
                if ((&DAT_0045d431)
                    [(ulong)*(ushort *)
                             (&DAT_00448430 +
                             (long)(int)(((uint)uVar31 & 0x7f) +
                                        (uint)(ushort)(&DAT_00459030)[uVar31 >> 7] * 0x80) * 2) *
                     0xc] != '\x05') {
                  uVar37 = (uint)((byte)((&DAT_0045d431)
                                         [(ulong)*(ushort *)
                                                  (&DAT_00448430 +
                                                  (long)(int)(((uint)uVar31 & 0x7f) +
                                                             (uint)(ushort)(&DAT_00459030)
                                                                           [uVar31 >> 7] * 0x80) * 2
                                                  ) * 0xc] - 8) < 2);
                }
                if ((uint)(uVar23 == 0xf) != (uVar37 & 1 ^ 1)) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                uVar38 = uVar38 + 1;
              }
              break;
            case (undefined **)0x2:
              ppuVar49 = (undefined **)&DAT_00448258;
              param_8 = (undefined **)&DAT_00448430;
              ppuVar36 = (undefined **)&DAT_0045d430;
              ppuVar48 = (undefined **)0x1;
              while( true ) {
                ppuVar51 = (undefined **)&DAT_00459030;
                if (uVar39 < (uint)ppuVar48) break;
                ppuVar30 = (undefined **)ppuVar58[10];
                ppuVar50 = param_8;
                if (local_5080 <= ppuVar30) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar30 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar30 + 2);
                uVar44 = *(ushort *)ppuVar30;
                uVar31 = (ulong)uVar44;
                if ((uVar20 != 0) && ((uVar44 & 0xfc00) == 0xd800)) {
                  uVar8 = *(ushort *)((long)ppuVar30 + 2);
                  ppuVar58[10] = (undefined *)((long)ppuVar30 + 4);
                  uVar31 = (ulong)(((uVar44 & 0x3ff) << 10 | uVar8 & 0x3ff) + 0x10000);
                }
                if ((*(uint *)(&DAT_00448258 +
                              (ulong)(byte)(&DAT_0045d431)
                                           [(ulong)*(ushort *)
                                                    (&DAT_00448430 +
                                                    (long)(int)(((uint)uVar31 & 0x7f) +
                                                               (uint)(ushort)(&DAT_00459030)
                                                                             [uVar31 >> 7] * 0x80) *
                                                    2) * 0xc] * 4) !=
                    *(uint *)((long)ppuVar58 + 0x44)) != (uVar46 == 0xf)) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar48 = (undefined **)(ulong)((uint)ppuVar48 + 1);
              }
              break;
            case (undefined **)0x3:
              ppuVar49 = (undefined **)&DAT_00448430;
              param_8 = (undefined **)&DAT_00459030;
              ppuVar48 = (undefined **)0x1;
              while( true ) {
                ppuVar51 = (undefined **)&DAT_0045d430;
                ppuVar36 = local_5080;
                if (uVar39 < (uint)ppuVar48) break;
                ppuVar30 = (undefined **)ppuVar58[10];
                ppuVar50 = param_8;
                if (local_5080 <= ppuVar30) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar30 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar30 + 2);
                uVar44 = *(ushort *)ppuVar30;
                uVar31 = (ulong)uVar44;
                if ((uVar20 != 0) && ((uVar44 & 0xfc00) == 0xd800)) {
                  uVar8 = *(ushort *)((long)ppuVar30 + 2);
                  ppuVar58[10] = (undefined *)((long)ppuVar30 + 4);
                  uVar31 = (ulong)(((uVar44 & 0x3ff) << 10 | uVar8 & 0x3ff) + 0x10000);
                }
                if (((uint)(byte)(&DAT_0045d431)
                                 [(ulong)*(ushort *)
                                          (&DAT_00448430 +
                                          (long)(int)(((uint)uVar31 & 0x7f) +
                                                     (uint)(ushort)(&DAT_00459030)[uVar31 >> 7] *
                                                     0x80) * 2) * 0xc] !=
                    *(uint *)((long)ppuVar58 + 0x44)) != (uVar46 == 0xf)) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar48 = (undefined **)(ulong)((uint)ppuVar48 + 1);
              }
              break;
            case (undefined **)0x4:
              ppuVar49 = (undefined **)&DAT_00448430;
              param_8 = (undefined **)&DAT_00459030;
              ppuVar48 = (undefined **)0x1;
              while( true ) {
                ppuVar51 = (undefined **)&DAT_0045d430;
                ppuVar36 = local_5080;
                if (uVar39 < (uint)ppuVar48) break;
                ppuVar30 = (undefined **)ppuVar58[10];
                ppuVar50 = param_8;
                if (local_5080 <= ppuVar30) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar30 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar30 + 2);
                uVar44 = *(ushort *)ppuVar30;
                uVar31 = (ulong)uVar44;
                if ((uVar20 != 0) && ((uVar44 & 0xfc00) == 0xd800)) {
                  uVar8 = *(ushort *)((long)ppuVar30 + 2);
                  ppuVar58[10] = (undefined *)((long)ppuVar30 + 4);
                  uVar31 = (ulong)(((uVar44 & 0x3ff) << 10 | uVar8 & 0x3ff) + 0x10000);
                }
                if (((uint)(byte)(&DAT_0045d430)
                                 [(ulong)*(ushort *)
                                          (&DAT_00448430 +
                                          (long)(int)(((uint)uVar31 & 0x7f) +
                                                     (uint)(ushort)(&DAT_00459030)[uVar31 >> 7] *
                                                     0x80) * 2) * 0xc] !=
                    *(uint *)((long)ppuVar58 + 0x44)) != (uVar46 == 0xf)) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar48 = (undefined **)(ulong)((uint)ppuVar48 + 1);
              }
              break;
            case (undefined **)0x5:
              ppuVar49 = (undefined **)&DAT_00448258;
              param_8 = (undefined **)&DAT_00448430;
              ppuVar48 = (undefined **)0x1;
              while( true ) {
                ppuVar51 = (undefined **)&DAT_00459030;
                ppuVar36 = (undefined **)&DAT_0045d430;
                if (uVar39 < (uint)ppuVar48) break;
                ppuVar30 = (undefined **)ppuVar58[10];
                ppuVar50 = param_8;
                if (local_5080 <= ppuVar30) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar30 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar30 + 2);
                uVar44 = *(ushort *)ppuVar30;
                uVar31 = (ulong)uVar44;
                if ((uVar20 != 0) && ((uVar44 & 0xfc00) == 0xd800)) {
                  uVar8 = *(ushort *)((long)ppuVar30 + 2);
                  ppuVar58[10] = (undefined *)((long)ppuVar30 + 4);
                  uVar31 = (ulong)(((uVar44 & 0x3ff) << 10 | uVar8 & 0x3ff) + 0x10000);
                }
                if (((*(uint *)(&DAT_00448258 +
                               (ulong)(byte)(&DAT_0045d431)
                                            [(ulong)*(ushort *)
                                                     (&DAT_00448430 +
                                                     (long)(int)(((uint)uVar31 & 0x7f) +
                                                                (uint)(ushort)(&DAT_00459030)
                                                                              [uVar31 >> 7] * 0x80)
                                                     * 2) * 0xc] * 4) & 0xfffffffd) != 1) !=
                    (uVar46 == 0xf)) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar48 = (undefined **)(ulong)((uint)ppuVar48 + 1);
              }
              break;
            case (undefined **)0x6:
            case (undefined **)0x7:
              ppuVar49 = (undefined **)&DAT_00448258;
              param_8 = (undefined **)&DAT_00448430;
              ppuVar48 = (undefined **)0x1;
              while( true ) {
                ppuVar51 = (undefined **)&DAT_00459030;
                ppuVar36 = (undefined **)&DAT_0045d430;
                if (uVar39 < (uint)ppuVar48) break;
                ppuVar30 = (undefined **)ppuVar58[10];
                ppuVar50 = param_8;
                if (local_5080 <= ppuVar30) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar30 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar30 + 2);
                uVar44 = *(ushort *)ppuVar30;
                uVar31 = (ulong)uVar44;
                if ((uVar20 == 0) || ((uVar44 & 0xfc00) != 0xd800)) {
                  if (uVar44 != 0x180e) {
                    uVar23 = (uint)uVar44;
                    if (uVar44 < 0x180f) {
                      if (uVar23 != 0x20) {
                        uVar38 = (uint)uVar44;
                        if (uVar23 < 0x21) {
                          bVar13 = 3 < uVar38 - 9;
                          bVar14 = uVar38 - 9 == 4;
                          goto LAB_00351fb4;
                        }
                        if ((uVar23 != 0xa0) && (uVar38 != 0x1680)) {
                          bVar14 = uVar38 == 0x85;
                          goto LAB_00351fdc;
                        }
                      }
                    }
                    else if (uVar44 < 0x202a) {
                      if (uVar23 < 0x2028) {
                        bVar13 = 9 < uVar23 - 0x2000;
                        bVar14 = uVar23 - 0x2000 == 10;
LAB_00351fb4:
                        if (bVar13 && !bVar14) goto LAB_00351f54;
                      }
                    }
                    else if ((uVar23 != 0x205f) && (uVar23 != 0x3000)) {
                      bVar14 = uVar23 == 0x202f;
LAB_00351fdc:
                      if (!bVar14) goto LAB_00351f54;
                    }
                  }
                  if (uVar46 == 0xf) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                }
                else {
                  uVar8 = *(ushort *)((long)ppuVar30 + 2);
                  ppuVar58[10] = (undefined *)((long)ppuVar30 + 4);
                  uVar31 = (ulong)(((uVar44 & 0x3ff) << 10 | uVar8 & 0x3ff) + 0x10000);
LAB_00351f54:
                  if ((*(int *)(&DAT_00448258 +
                               (ulong)(byte)(&DAT_0045d431)
                                            [(ulong)*(ushort *)
                                                     (&DAT_00448430 +
                                                     (long)(int)(((uint)uVar31 & 0x7f) +
                                                                (uint)(ushort)(&DAT_00459030)
                                                                              [uVar31 >> 7] * 0x80)
                                                     * 2) * 0xc] * 4) != 6) != (uVar46 == 0xf)) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                }
                ppuVar48 = (undefined **)(ulong)((uint)ppuVar48 + 1);
              }
              break;
            case (undefined **)0x8:
              ppuVar48 = (undefined **)&DAT_00448258;
              ppuVar49 = (undefined **)&DAT_00448430;
              param_8 = (undefined **)&DAT_00459030;
              uVar23 = 1;
              while( true ) {
                ppuVar51 = (undefined **)&DAT_0045d430;
                ppuVar36 = local_5080;
                if (uVar39 < uVar23) break;
                ppuVar30 = (undefined **)ppuVar58[10];
                ppuVar50 = param_8;
                if (local_5080 <= ppuVar30) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar30 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar30 + 2);
                uVar44 = *(ushort *)ppuVar30;
                uVar31 = (ulong)uVar44;
                if ((uVar20 != 0) && ((uVar44 & 0xfc00) == 0xd800)) {
                  uVar8 = *(ushort *)((long)ppuVar30 + 2);
                  ppuVar58[10] = (undefined *)((long)ppuVar30 + 4);
                  uVar31 = (ulong)(((uVar44 & 0x3ff) << 10 | uVar8 & 0x3ff) + 0x10000);
                }
                if ((uVar46 == 0xf) !=
                    ((*(uint *)(&DAT_00448258 +
                               (ulong)(byte)(&DAT_0045d431)
                                            [(ulong)*(ushort *)
                                                     (&DAT_00448430 +
                                                     (long)(int)(((uint)uVar31 & 0x7f) +
                                                                (uint)(ushort)(&DAT_00459030)
                                                                              [uVar31 >> 7] * 0x80)
                                                     * 2) * 0xc] * 4) & 0xfffffffd) != 1 &&
                    (uint)uVar31 != 0x5f)) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                uVar23 = uVar23 + 1;
              }
              break;
            case (undefined **)0x9:
              ppuVar51 = (undefined **)0xd800;
              ppuVar48 = (undefined **)&DAT_004601a4;
              ppuVar49 = (undefined **)0x1;
              while( true ) {
                param_8 = local_5080;
                if (uVar39 < (uint)ppuVar49) break;
                ppuVar30 = (undefined **)ppuVar58[10];
                if (local_5080 <= ppuVar30) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar50 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar30 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar50 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  ppuVar50 = local_5080;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar30 + 2);
                uVar44 = *(ushort *)ppuVar30;
                uVar38 = (uint)uVar44;
                if ((uVar20 != 0) && ((uVar44 & 0xfc00) == 0xd800)) {
                  uVar8 = *(ushort *)((long)ppuVar30 + 2);
                  ppuVar58[10] = (undefined *)((long)ppuVar30 + 4);
                  uVar38 = ((uVar44 & 0x3ff) << 10 | uVar8 & 0x3ff) + 0x10000;
                }
                puVar41 = (uint *)(&DAT_004601a4 + (ulong)*(uint *)((long)ppuVar58 + 0x44) * 4);
                do {
                  uVar37 = *puVar41;
                  ppuVar36 = (undefined **)(ulong)uVar37;
                  if (uVar38 < uVar37) {
                    if (uVar46 == 0xf) goto LAB_0035210c;
                    ppuVar57 = (undefined **)0x0;
                    ppuVar50 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  puVar41 = puVar41 + 1;
                } while (uVar37 != uVar38);
                if (uVar23 == 0xf) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar50 = local_5080;
                  goto LAB_0034ebd0;
                }
LAB_0035210c:
                ppuVar49 = (undefined **)(ulong)((uint)ppuVar49 + 1);
              }
              break;
            case (undefined **)0xa:
              param_8 = (undefined **)0xd800;
              ppuVar51 = (undefined **)0x24;
              ppuVar36 = (undefined **)0xd75f;
              ppuVar48 = (undefined **)0x1;
              while( true ) {
                ppuVar49 = local_5080;
                if (uVar39 < (uint)ppuVar48) break;
                ppuVar49 = (undefined **)ppuVar58[10];
                ppuVar50 = param_8;
                if (local_5080 <= ppuVar49) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar49 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar49 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar49 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  ppuVar49 = local_5080;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar49 + 2);
                uVar46 = *(ushort *)ppuVar49;
                uVar38 = (uint)uVar46;
                if ((uVar20 != 0) && ((uVar46 & 0xfc00) == 0xd800)) {
                  uVar44 = *(ushort *)((long)ppuVar49 + 2);
                  ppuVar58[10] = (undefined *)((long)ppuVar49 + 4);
                  uVar38 = ((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000;
                }
                if (((uVar38 & 0xffffffdf) == 0x40 || uVar38 == 0x24) || (uVar38 - 0xa0 < 0xd760)) {
                  bVar14 = true;
                }
                else {
                  bVar14 = 0xdfff < uVar38;
                }
                if ((uVar23 == 0xf) != (bool)(bVar14 ^ 1U)) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_5080;
                  goto LAB_0034ebd0;
                }
                ppuVar48 = (undefined **)(ulong)((uint)ppuVar48 + 1);
              }
              break;
            default:
              goto switchD_0034eafc_caseD_62;
            }
            goto LAB_00351c08;
          }
          if (uVar23 == 0x16) {
            unaff_x27 = (undefined **)0xd800;
            uVar39 = 1;
            while( true ) {
              if (*(uint *)(ppuVar58 + 7) < uVar39) break;
              ppuVar30 = (undefined **)ppuVar58[10];
              if (local_5080 <= ppuVar30) {
                ppuVar50 = param_8;
                if (local_50a0 == 0) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                if (ppuVar30 <= local_5070) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                local_50d4 = 1;
                if (1 < local_50a0) goto LAB_0034ee28;
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              ppuVar58[10] = (undefined *)((long)ppuVar30 + 2);
              uVar46 = *(ushort *)ppuVar30;
              uVar23 = (uint)uVar46;
              if ((uVar20 != 0) && ((uVar46 & 0xfc00) == 0xd800)) {
                uVar44 = *(ushort *)((long)ppuVar30 + 2);
                ppuVar58[10] = (undefined *)((long)ppuVar30 + 4);
                uVar23 = ((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000;
              }
              ppuVar49 = (undefined **)0x0;
              ppuVar48 = ppuVar34;
              ppuVar30 = (undefined **)FUN_0035bff8(uVar23,ppuVar58[10],local_5088);
              ppuVar58[10] = (undefined *)ppuVar30;
              ppuVar51 = extraout_x8_17;
              ppuVar36 = extraout_x9_17;
              if (((local_50a0 != 0) && (local_5080 <= ppuVar30)) && (local_5070 < ppuVar30)) {
                local_50d4 = 1;
                if (1 < local_50a0) goto LAB_0034ee28;
              }
              uVar39 = uVar39 + 1;
            }
            goto LAB_00351c08;
          }
          if (uVar20 != 0) {
            switch(uVar23 - 6) {
            case 0:
              param_8 = (undefined **)0xd800;
              uVar23 = 1;
              while( true ) {
                ppuVar48 = local_5080;
                ppuVar49 = local_50b8;
                if (uVar39 < uVar23) break;
                ppuVar49 = (undefined **)ppuVar58[10];
                ppuVar50 = param_8;
                if (local_5080 <= ppuVar49) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar49 = local_50b8;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar49 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar49 = local_50b8;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  ppuVar49 = local_50b8;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar49 + 2);
                uVar46 = *(ushort *)ppuVar49;
                uVar38 = uVar46 & 0xfc00;
                ppuVar51 = (undefined **)(ulong)uVar38;
                if (uVar38 == 0xd800) {
                  ppuVar58[10] = (undefined *)((long)ppuVar49 + 4);
                }
                else if ((uVar46 < 0x80) &&
                        ((*(byte *)((long)local_50b8 + (ulong)uVar46) >> 3 & 1) != 0)) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                uVar23 = uVar23 + 1;
              }
              break;
            case 1:
              uVar23 = 1;
              while( true ) {
                ppuVar48 = local_5080;
                ppuVar49 = local_50b8;
                if (uVar39 < uVar23) break;
                ppuVar49 = (undefined **)ppuVar58[10];
                if (local_5080 <= ppuVar49) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar49 = local_50b8;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar49 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar49 = local_50b8;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  ppuVar49 = local_50b8;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                if (0x7f < *(ushort *)ppuVar49) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                if ((*(byte *)((long)local_50b8 + (ulong)*(ushort *)ppuVar49) >> 3 & 1) == 0) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar49 + 2);
                uVar23 = uVar23 + 1;
              }
              break;
            case 2:
              param_8 = (undefined **)0xdc00;
              uVar23 = 1;
              while( true ) {
                ppuVar48 = local_5080;
                ppuVar49 = local_50b8;
                if (uVar39 < uVar23) break;
                ppuVar49 = (undefined **)ppuVar58[10];
                ppuVar50 = param_8;
                if (local_5080 <= ppuVar49) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar49 = local_50b8;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar49 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar49 = local_50b8;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  ppuVar49 = local_50b8;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                if ((*(ushort *)ppuVar49 < 0x80) &&
                   ((*(byte *)((long)local_50b8 + (ulong)*(ushort *)ppuVar49) & 1) != 0)) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar49 + 2);
                if (((undefined **)((long)ppuVar49 + 2) < local_5080) &&
                   (((ulong)*ppuVar49 & 0xfc000000) == 0xdc000000)) {
                  ppuVar58[10] = (undefined *)((long)ppuVar49 + 4);
                }
                uVar23 = uVar23 + 1;
              }
              break;
            case 3:
              uVar23 = 1;
              while( true ) {
                ppuVar48 = local_5080;
                ppuVar49 = local_50b8;
                if (uVar39 < uVar23) break;
                ppuVar49 = (undefined **)ppuVar58[10];
                if (local_5080 <= ppuVar49) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar49 = local_50b8;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar49 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar49 = local_50b8;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  ppuVar49 = local_50b8;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                if (0x7f < *(ushort *)ppuVar49) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                if ((*(byte *)((long)local_50b8 + (ulong)*(ushort *)ppuVar49) & 1) == 0) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar49 + 2);
                uVar23 = uVar23 + 1;
              }
              break;
            case 4:
              param_8 = (undefined **)0xdc00;
              uVar23 = 1;
              while( true ) {
                ppuVar48 = local_5080;
                ppuVar49 = local_50b8;
                if (uVar39 < uVar23) break;
                ppuVar49 = (undefined **)ppuVar58[10];
                ppuVar50 = param_8;
                if (local_5080 <= ppuVar49) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar49 = local_50b8;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar49 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar49 = local_50b8;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  ppuVar49 = local_50b8;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                if ((*(ushort *)ppuVar49 < 0x80) &&
                   ((*(byte *)((long)local_50b8 + (ulong)*(ushort *)ppuVar49) >> 4 & 1) != 0)) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar49 + 2);
                if (((undefined **)((long)ppuVar49 + 2) < local_5080) &&
                   (((ulong)*ppuVar49 & 0xfc000000) == 0xdc000000)) {
                  ppuVar58[10] = (undefined *)((long)ppuVar49 + 4);
                }
                uVar23 = uVar23 + 1;
              }
              break;
            case 5:
              uVar23 = 1;
              while( true ) {
                ppuVar48 = local_5080;
                ppuVar49 = local_50b8;
                if (uVar39 < uVar23) break;
                ppuVar49 = (undefined **)ppuVar58[10];
                if (local_5080 <= ppuVar49) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar49 = local_50b8;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar49 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar49 = local_50b8;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  ppuVar49 = local_50b8;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                if (0x7f < *(ushort *)ppuVar49) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                if ((*(byte *)((long)local_50b8 + (ulong)*(ushort *)ppuVar49) >> 4 & 1) == 0) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar49 + 2);
                uVar23 = uVar23 + 1;
              }
              break;
            case 6:
              unaff_x27 = (undefined **)0x1;
              uVar39 = 1;
              while( true ) {
                ppuVar49 = (undefined **)0xdc00;
                if (*(uint *)(ppuVar58 + 7) < uVar39) break;
                ppuVar30 = (undefined **)ppuVar58[10];
                if (local_5080 <= ppuVar30) {
                  ppuVar50 = param_8;
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar30 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                if (iStack_502c == 0) {
                  if (((undefined **)((long)local_5080 + (local_5028 & 0xffffffff) * -2) < ppuVar30)
                     || (*(short *)ppuVar30 != local_5028._4_2_)) {
                    bVar14 = false;
                  }
                  else if ((int)local_5028 == 1) {
                    bVar14 = true;
                  }
                  else {
                    bVar14 = *(short *)((long)ppuVar30 + 2) == local_5028._6_2_;
                  }
                }
                else {
                  ppuVar48 = (undefined **)0x1;
                  iVar19 = FUN_00358734();
                  bVar14 = iVar19 != 0;
                  ppuVar51 = extraout_x8_18;
                  ppuVar36 = extraout_x9_18;
                }
                ppuVar49 = (undefined **)0xdc00;
                if (bVar14) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar50 = param_8;
                  goto LAB_0034ebd0;
                }
                if ((((local_50a0 != 0) && (local_5080 <= (undefined **)((long)ppuVar58[10] + 2)))
                    && (iStack_502c == 0)) &&
                   (((int)local_5028 == 2 && (*(short *)ppuVar58[10] == local_5028._4_2_)))) {
                  local_50d4 = 1;
                  if (1 < local_50a0) goto LAB_0034ee28;
                }
                puVar27 = ppuVar58[10];
                ppuVar58[10] = puVar27 + 2;
                if ((puVar27 + 2 < local_5080) && ((*(ushort *)(puVar27 + 2) & 0xfc00) == 0xdc00)) {
                  ppuVar58[10] = puVar27 + 4;
                }
                uVar39 = uVar39 + 1;
              }
              break;
            case 7:
              ppuVar49 = (undefined **)0xdc00;
              for (uVar23 = 1; ppuVar48 = local_5080, uVar23 <= uVar39; uVar23 = uVar23 + 1) {
                ppuVar48 = (undefined **)ppuVar58[10];
                if (local_5080 <= ppuVar48) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar48 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  ppuVar48 = local_5080;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar48 + 2);
                if (((undefined **)((long)ppuVar48 + 2) < local_5080) &&
                   (((ulong)*ppuVar48 & 0xfc000000) == 0xdc000000)) {
                  ppuVar58[10] = (undefined *)((long)ppuVar48 + 4);
                }
              }
              break;
            case 8:
              ppuVar30 = (undefined **)ppuVar58[10];
              if ((undefined **)((long)local_5080 + uVar31 * -2) < ppuVar30) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              goto LAB_00352804;
            default:
              goto switchD_0034eafc_caseD_62;
            case 0xb:
              param_8 = (undefined **)(ulong)local_509e;
              ppuVar51 = (undefined **)0xd800;
              ppuVar36 = (undefined **)0xffffdfd8;
              for (uVar23 = 1; ppuVar48 = local_5080, uVar23 <= uVar39; uVar23 = uVar23 + 1) {
                ppuVar48 = (undefined **)ppuVar58[10];
                ppuVar50 = param_8;
                if (local_5080 <= ppuVar48) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar48 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  ppuVar48 = local_5080;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                uVar46 = *(ushort *)ppuVar48;
                ppuVar49 = (undefined **)((long)ppuVar48 + 2);
                ppuVar58[10] = (undefined *)ppuVar49;
                if ((uVar46 & 0xfc00) == 0xd800) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar58[10] = (undefined *)((long)ppuVar48 + 4);
                  ppuVar48 = local_5080;
                  goto LAB_0034ebd0;
                }
                uVar38 = (uint)uVar46;
                if (uVar38 == 0xd) {
                  if ((ppuVar49 < local_5080) && (*(short *)((long)ppuVar48 + 2) == 10)) {
                    ppuVar58[10] = (undefined *)((long)ppuVar48 + 4);
                  }
                }
                else {
                  if (uVar46 < 0xe) {
                    if (uVar46 == 10) goto LAB_0035289c;
                    if (uVar46 < 10) goto LAB_00352850;
                  }
                  else if ((uVar38 != 0x85) && ((uVar38 < 0x85 || (1 < uVar38 - 0x2028)))) {
LAB_00352850:
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  if (local_509e == 2) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                }
LAB_0035289c:
              }
              break;
            case 0xc:
              ppuVar49 = (undefined **)0xd800;
              param_8 = (undefined **)0x180e;
              ppuVar51 = (undefined **)0x202f;
              ppuVar36 = (undefined **)0x205f;
              for (uVar23 = 1; ppuVar48 = local_5080, uVar23 <= uVar39; uVar23 = uVar23 + 1) {
                ppuVar48 = (undefined **)ppuVar58[10];
                ppuVar50 = param_8;
                if (local_5080 <= ppuVar48) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar48 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  ppuVar48 = local_5080;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar48 + 2);
                uVar46 = *(ushort *)ppuVar48;
                if ((uVar46 & 0xfc00) != 0xd800) {
                  if (uVar46 != 0x180e) {
                    uVar38 = (uint)uVar46;
                    if (uVar46 < 0x180f) {
                      if (uVar38 != 0x20) {
                        if (uVar38 < 0x21) {
                          bVar14 = uVar38 == 9;
                        }
                        else {
                          if (uVar38 == 0xa0) goto LAB_00352918;
                          bVar14 = uVar38 == 0x1680;
                        }
LAB_003528e8:
                        if (!bVar14) goto LAB_003528c4;
                      }
                    }
                    else if (uVar46 != 0x202f) {
                      if (uVar46 < 0x2030) {
                        if (10 < uVar38 - 0x2000) goto LAB_003528c4;
                      }
                      else if (uVar46 != 0x205f) {
                        bVar14 = uVar38 == 0x3000;
                        goto LAB_003528e8;
                      }
                    }
                  }
LAB_00352918:
                  ppuVar57 = (undefined **)0x0;
                  ppuVar48 = local_5080;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar48 + 4);
LAB_003528c4:
              }
              break;
            case 0xd:
              ppuVar49 = (undefined **)0xd800;
              param_8 = (undefined **)0x180e;
              ppuVar51 = (undefined **)0x202f;
              ppuVar36 = (undefined **)0x205f;
              for (uVar23 = 1; ppuVar48 = local_5080, uVar23 <= uVar39; uVar23 = uVar23 + 1) {
                ppuVar48 = (undefined **)ppuVar58[10];
                ppuVar50 = param_8;
                if (local_5080 <= ppuVar48) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar48 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  ppuVar48 = local_5080;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar48 + 2);
                uVar46 = *(ushort *)ppuVar48;
                if ((uVar46 & 0xfc00) == 0xd800) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar58[10] = (undefined *)((long)ppuVar48 + 4);
                  ppuVar48 = local_5080;
                  goto LAB_0034ebd0;
                }
                if (uVar46 != 0x180e) {
                  uVar38 = (uint)uVar46;
                  if (uVar46 < 0x180f) {
                    if (uVar38 != 0x20) {
                      if (uVar38 < 0x21) {
                        bVar14 = uVar38 == 9;
                      }
                      else {
                        if (uVar38 == 0xa0) goto LAB_00352978;
                        bVar14 = uVar38 == 0x1680;
                      }
LAB_00352974:
                      if (!bVar14) {
LAB_003529a8:
                        ppuVar57 = (undefined **)0x0;
                        ppuVar48 = local_5080;
                        goto LAB_0034ebd0;
                      }
                    }
                  }
                  else if (uVar46 != 0x202f) {
                    if (uVar46 < 0x2030) {
                      if (10 < uVar38 - 0x2000) goto LAB_003529a8;
                    }
                    else if (uVar46 != 0x205f) {
                      bVar14 = uVar38 == 0x3000;
                      goto LAB_00352974;
                    }
                  }
                }
LAB_00352978:
              }
              break;
            case 0xe:
              ppuVar49 = (undefined **)0xd800;
              param_8 = (undefined **)0xffffdfd8;
              for (uVar23 = 1; ppuVar48 = local_5080, uVar23 <= uVar39; uVar23 = uVar23 + 1) {
                ppuVar48 = (undefined **)ppuVar58[10];
                ppuVar50 = param_8;
                if (local_5080 <= ppuVar48) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar48 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  ppuVar48 = local_5080;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar48 + 2);
                uVar46 = *(ushort *)ppuVar48;
                uVar38 = uVar46 & 0xfc00;
                ppuVar51 = (undefined **)(ulong)uVar38;
                if (uVar38 != 0xd800) {
                  uVar38 = (uint)uVar46;
                  if (uVar38 != 0x85) {
                    if (uVar46 < 0x86) {
                      bVar13 = 2 < uVar38 - 10;
                      bVar14 = uVar38 - 10 == 3;
                    }
                    else {
                      bVar13 = uVar38 != 0x2028;
                      bVar14 = uVar38 == 0x2029;
                    }
                    if (bVar13 && !bVar14) goto LAB_003529e0;
                  }
                  ppuVar57 = (undefined **)0x0;
                  ppuVar48 = local_5080;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar48 + 4);
LAB_003529e0:
              }
              break;
            case 0xf:
              ppuVar49 = (undefined **)0xd800;
              param_8 = (undefined **)0xffffdfd8;
              for (uVar23 = 1; ppuVar48 = local_5080, uVar23 <= uVar39; uVar23 = uVar23 + 1) {
                ppuVar48 = (undefined **)ppuVar58[10];
                ppuVar50 = param_8;
                if (local_5080 <= ppuVar48) {
                  if (local_50a0 == 0) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  if (ppuVar48 <= local_5070) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                  local_50d4 = 1;
                  ppuVar48 = local_5080;
                  if (1 < local_50a0) goto LAB_0034ee28;
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar48 + 2);
                uVar46 = *(ushort *)ppuVar48;
                uVar38 = uVar46 & 0xfc00;
                ppuVar51 = (undefined **)(ulong)uVar38;
                if (uVar38 == 0xd800) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar58[10] = (undefined *)((long)ppuVar48 + 4);
                  ppuVar48 = local_5080;
                  goto LAB_0034ebd0;
                }
                uVar38 = (uint)uVar46;
                if (uVar38 != 0x85) {
                  if (uVar46 < 0x86) {
                    bVar13 = 2 < uVar38 - 10;
                    bVar14 = uVar38 - 10 == 3;
                  }
                  else {
                    bVar13 = uVar38 != 0x2028;
                    bVar14 = uVar38 == 0x2029;
                  }
                  if (bVar13 && !bVar14) {
                    ppuVar57 = (undefined **)0x0;
                    ppuVar48 = local_5080;
                    goto LAB_0034ebd0;
                  }
                }
              }
            }
            goto LAB_00351c08;
          }
          switch(uVar23 - 6) {
          case 0:
            uVar23 = 1;
            while( true ) {
              ppuVar48 = local_5080;
              ppuVar49 = local_50b8;
              if (uVar39 < uVar23) break;
              ppuVar49 = (undefined **)ppuVar58[10];
              if (local_5080 <= ppuVar49) {
                if (local_50a0 == 0) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                if (ppuVar49 <= local_5070) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                local_50d4 = 1;
                ppuVar49 = local_50b8;
                if (1 < local_50a0) goto LAB_0034ee28;
                ppuVar57 = (undefined **)0x0;
                ppuVar49 = local_50b8;
                goto LAB_0034ebd0;
              }
              if ((*(ushort *)ppuVar49 < 0x100) &&
                 ((*(byte *)((long)local_50b8 + (ulong)*(ushort *)ppuVar49) >> 3 & 1) != 0)) {
                ppuVar57 = (undefined **)0x0;
                ppuVar49 = local_50b8;
                goto LAB_0034ebd0;
              }
              ppuVar58[10] = (undefined *)((long)ppuVar49 + 2);
              uVar23 = uVar23 + 1;
            }
            break;
          case 1:
            uVar23 = 1;
            while( true ) {
              ppuVar48 = local_5080;
              ppuVar49 = local_50b8;
              if (uVar39 < uVar23) break;
              ppuVar49 = (undefined **)ppuVar58[10];
              if (local_5080 <= ppuVar49) {
                if (local_50a0 == 0) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                if (ppuVar49 <= local_5070) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                local_50d4 = 1;
                ppuVar49 = local_50b8;
                if (1 < local_50a0) goto LAB_0034ee28;
                ppuVar57 = (undefined **)0x0;
                ppuVar49 = local_50b8;
                goto LAB_0034ebd0;
              }
              if (0xff < *(ushort *)ppuVar49) {
                ppuVar57 = (undefined **)0x0;
                ppuVar49 = local_50b8;
                goto LAB_0034ebd0;
              }
              if ((*(byte *)((long)local_50b8 + (ulong)*(ushort *)ppuVar49) >> 3 & 1) == 0) {
                ppuVar57 = (undefined **)0x0;
                ppuVar49 = local_50b8;
                goto LAB_0034ebd0;
              }
              ppuVar58[10] = (undefined *)((long)ppuVar49 + 2);
              uVar23 = uVar23 + 1;
            }
            break;
          case 2:
            uVar23 = 1;
            while( true ) {
              ppuVar48 = local_5080;
              ppuVar49 = local_50b8;
              if (uVar39 < uVar23) break;
              ppuVar49 = (undefined **)ppuVar58[10];
              if (local_5080 <= ppuVar49) {
                if (local_50a0 == 0) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                if (ppuVar49 <= local_5070) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                local_50d4 = 1;
                ppuVar49 = local_50b8;
                if (1 < local_50a0) goto LAB_0034ee28;
                ppuVar57 = (undefined **)0x0;
                ppuVar49 = local_50b8;
                goto LAB_0034ebd0;
              }
              if ((*(ushort *)ppuVar49 < 0x100) &&
                 ((*(byte *)((long)local_50b8 + (ulong)*(ushort *)ppuVar49) & 1) != 0)) {
                ppuVar57 = (undefined **)0x0;
                ppuVar49 = local_50b8;
                goto LAB_0034ebd0;
              }
              ppuVar58[10] = (undefined *)((long)ppuVar49 + 2);
              uVar23 = uVar23 + 1;
            }
            break;
          case 3:
            uVar23 = 1;
            while( true ) {
              ppuVar48 = local_5080;
              ppuVar49 = local_50b8;
              if (uVar39 < uVar23) break;
              ppuVar49 = (undefined **)ppuVar58[10];
              if (local_5080 <= ppuVar49) {
                if (local_50a0 == 0) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                if (ppuVar49 <= local_5070) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                local_50d4 = 1;
                ppuVar49 = local_50b8;
                if (1 < local_50a0) goto LAB_0034ee28;
                ppuVar57 = (undefined **)0x0;
                ppuVar49 = local_50b8;
                goto LAB_0034ebd0;
              }
              if (0xff < *(ushort *)ppuVar49) {
                ppuVar57 = (undefined **)0x0;
                ppuVar49 = local_50b8;
                goto LAB_0034ebd0;
              }
              if ((*(byte *)((long)local_50b8 + (ulong)*(ushort *)ppuVar49) & 1) == 0) {
                ppuVar57 = (undefined **)0x0;
                ppuVar49 = local_50b8;
                goto LAB_0034ebd0;
              }
              ppuVar58[10] = (undefined *)((long)ppuVar49 + 2);
              uVar23 = uVar23 + 1;
            }
            break;
          case 4:
            uVar23 = 1;
            while( true ) {
              ppuVar48 = local_5080;
              ppuVar49 = local_50b8;
              if (uVar39 < uVar23) break;
              ppuVar49 = (undefined **)ppuVar58[10];
              if (local_5080 <= ppuVar49) {
                if (local_50a0 == 0) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                if (ppuVar49 <= local_5070) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                local_50d4 = 1;
                ppuVar49 = local_50b8;
                if (1 < local_50a0) goto LAB_0034ee28;
                ppuVar57 = (undefined **)0x0;
                ppuVar49 = local_50b8;
                goto LAB_0034ebd0;
              }
              if ((*(ushort *)ppuVar49 < 0x100) &&
                 ((*(byte *)((long)local_50b8 + (ulong)*(ushort *)ppuVar49) >> 4 & 1) != 0)) {
                ppuVar57 = (undefined **)0x0;
                ppuVar49 = local_50b8;
                goto LAB_0034ebd0;
              }
              ppuVar58[10] = (undefined *)((long)ppuVar49 + 2);
              uVar23 = uVar23 + 1;
            }
            break;
          case 5:
            uVar23 = 1;
            while( true ) {
              ppuVar48 = local_5080;
              ppuVar49 = local_50b8;
              if (uVar39 < uVar23) break;
              ppuVar49 = (undefined **)ppuVar58[10];
              if (local_5080 <= ppuVar49) {
                if (local_50a0 == 0) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                if (ppuVar49 <= local_5070) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar49 = local_50b8;
                  goto LAB_0034ebd0;
                }
                local_50d4 = 1;
                ppuVar49 = local_50b8;
                if (1 < local_50a0) goto LAB_0034ee28;
                ppuVar57 = (undefined **)0x0;
                ppuVar49 = local_50b8;
                goto LAB_0034ebd0;
              }
              if (0xff < *(ushort *)ppuVar49) {
                ppuVar57 = (undefined **)0x0;
                ppuVar49 = local_50b8;
                goto LAB_0034ebd0;
              }
              if ((*(byte *)((long)local_50b8 + (ulong)*(ushort *)ppuVar49) >> 4 & 1) == 0) {
                ppuVar57 = (undefined **)0x0;
                ppuVar49 = local_50b8;
                goto LAB_0034ebd0;
              }
              ppuVar58[10] = (undefined *)((long)ppuVar49 + 2);
              uVar23 = uVar23 + 1;
            }
            break;
          case 6:
            unaff_x27 = (undefined **)0x1;
            for (uVar39 = 1; uVar39 <= *(uint *)(ppuVar58 + 7); uVar39 = uVar39 + 1) {
              ppuVar30 = (undefined **)ppuVar58[10];
              if (local_5080 <= ppuVar30) {
                ppuVar50 = param_8;
                if (local_50a0 == 0) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                if (ppuVar30 <= local_5070) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                local_50d4 = 1;
                if (1 < local_50a0) goto LAB_0034ee28;
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              if (iStack_502c == 0) {
                if (((undefined **)((long)local_5080 + (local_5028 & 0xffffffff) * -2) < ppuVar30)
                   || (*(short *)ppuVar30 != local_5028._4_2_)) {
                  bVar14 = false;
                }
                else if ((int)local_5028 == 1) {
                  bVar14 = true;
                }
                else {
                  bVar14 = *(short *)((long)ppuVar30 + 2) == local_5028._6_2_;
                }
              }
              else {
                ppuVar48 = (undefined **)0x0;
                iVar19 = FUN_00358734();
                bVar14 = iVar19 != 0;
                ppuVar51 = extraout_x8_19;
                ppuVar36 = extraout_x9_19;
              }
              if (bVar14) {
                ppuVar57 = (undefined **)0x0;
                ppuVar50 = param_8;
                goto LAB_0034ebd0;
              }
              if ((((local_50a0 != 0) && (local_5080 <= (undefined **)((long)ppuVar58[10] + 2))) &&
                  (iStack_502c == 0)) &&
                 (((int)local_5028 == 2 && (*(short *)ppuVar58[10] == local_5028._4_2_)))) {
                local_50d4 = 1;
                if (1 < local_50a0) goto LAB_0034ee28;
              }
              ppuVar58[10] = ppuVar58[10] + 2;
            }
            break;
          case 7:
            ppuVar30 = (undefined **)ppuVar58[10];
            if ((undefined **)((long)local_5080 + uVar31 * -2) < ppuVar30) {
              if (local_50a0 == 0) {
                ppuVar57 = (undefined **)0x0;
              }
              else {
                if (local_5070 < ppuVar30) {
                  local_50d4 = 1;
                  if (local_50a0 < 2) {
                    ppuVar57 = (undefined **)0x0;
                    goto LAB_0034ebd0;
                  }
                  goto LAB_0034ee28;
                }
                ppuVar57 = (undefined **)0x0;
              }
              goto LAB_0034ebd0;
            }
LAB_00352804:
            ppuVar58[10] = (undefined *)((long)ppuVar30 + uVar31 * 2);
            break;
          default:
            goto switchD_0034eafc_caseD_62;
          case 0xb:
            param_8 = (undefined **)(ulong)local_509e;
            ppuVar51 = (undefined **)0xffffdfd8;
            for (uVar23 = 1; ppuVar48 = local_5080, uVar23 <= uVar39; uVar23 = uVar23 + 1) {
              ppuVar48 = (undefined **)ppuVar58[10];
              ppuVar50 = param_8;
              if (local_5080 <= ppuVar48) {
                if (local_50a0 == 0) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar48 = local_5080;
                  goto LAB_0034ebd0;
                }
                if (ppuVar48 <= local_5070) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar48 = local_5080;
                  goto LAB_0034ebd0;
                }
                local_50d4 = 1;
                ppuVar48 = local_5080;
                if (1 < local_50a0) goto LAB_0034ee28;
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              uVar46 = *(ushort *)ppuVar48;
              ppuVar49 = (undefined **)((long)ppuVar48 + 2);
              ppuVar58[10] = (undefined *)ppuVar49;
              if (uVar46 == 0xd) {
                if ((ppuVar49 < local_5080) && (*(short *)((long)ppuVar48 + 2) == 10)) {
                  ppuVar58[10] = (undefined *)((long)ppuVar48 + 4);
                }
              }
              else {
                if (uVar46 < 0xe) {
                  if (uVar46 == 10) goto LAB_00353104;
                  if (uVar46 < 10) goto LAB_003530b8;
                }
                else if ((uVar46 != 0x85) && ((uVar46 < 0x85 || (1 < uVar46 - 0x2028)))) {
LAB_003530b8:
                  ppuVar57 = (undefined **)0x0;
                  ppuVar48 = local_5080;
                  goto LAB_0034ebd0;
                }
                if (local_509e == 2) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar48 = local_5080;
                  goto LAB_0034ebd0;
                }
              }
LAB_00353104:
            }
            break;
          case 0xc:
            ppuVar48 = (undefined **)0x180e;
            ppuVar49 = (undefined **)0x202f;
            param_8 = (undefined **)0x205f;
            ppuVar51 = (undefined **)0x1680;
            for (uVar23 = 1; uVar23 <= uVar39; uVar23 = uVar23 + 1) {
              ppuVar30 = (undefined **)ppuVar58[10];
              ppuVar50 = param_8;
              if (local_5080 <= ppuVar30) {
                ppuVar33 = (undefined **)(ulong)local_50a0;
                if (local_50a0 == 0) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                if (local_5070 < ppuVar30) {
                  ppuVar40 = (undefined **)0x1;
                  goto switchD_0034eafc_caseD_f3;
                }
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              ppuVar36 = (undefined **)((long)ppuVar30 + 2);
              uVar46 = *(ushort *)ppuVar30;
              ppuVar58[10] = (undefined *)ppuVar36;
              if (uVar46 == 0x180e) {
LAB_00353168:
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              uVar38 = (uint)uVar46;
              if (0x180e < uVar46) {
                if (uVar46 != 0x202f) {
                  if (uVar46 < 0x2030) {
                    if (10 < uVar38 - 0x2000) goto LAB_00353138;
                  }
                  else if (uVar46 != 0x205f) {
                    bVar14 = uVar46 == 0x3000;
                    goto LAB_00353134;
                  }
                }
                goto LAB_00353168;
              }
              if (uVar38 == 0x20) goto LAB_00353168;
              if (uVar38 < 0x21) {
                bVar14 = uVar38 == 9;
              }
              else {
                if (uVar38 == 0xa0) goto LAB_00353168;
                bVar14 = uVar38 == 0x1680;
              }
LAB_00353134:
              if (bVar14) goto LAB_00353168;
LAB_00353138:
            }
            break;
          case 0xd:
            ppuVar48 = (undefined **)0x180e;
            ppuVar49 = (undefined **)0x202f;
            param_8 = (undefined **)0x205f;
            ppuVar51 = (undefined **)0x1680;
            for (uVar23 = 1; uVar23 <= uVar39; uVar23 = uVar23 + 1) {
              ppuVar30 = (undefined **)ppuVar58[10];
              ppuVar50 = param_8;
              if (local_5080 <= ppuVar30) {
                if (local_50a0 == 0) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                if (ppuVar30 <= local_5070) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                local_50d4 = 1;
                if (1 < local_50a0) goto LAB_0034ee28;
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              ppuVar36 = (undefined **)((long)ppuVar30 + 2);
              uVar46 = *(ushort *)ppuVar30;
              ppuVar58[10] = (undefined *)ppuVar36;
              if (uVar46 != 0x180e) {
                uVar38 = (uint)uVar46;
                if (uVar46 < 0x180f) {
                  if (uVar38 != 0x20) {
                    if (uVar38 < 0x21) {
                      bVar14 = uVar38 == 9;
                    }
                    else {
                      if (uVar38 == 0xa0) goto LAB_003531ac;
                      bVar14 = uVar38 == 0x1680;
                    }
LAB_003531a8:
                    if (!bVar14) {
LAB_003531dc:
                      ppuVar57 = (undefined **)0x0;
                      goto LAB_0034ebd0;
                    }
                  }
                }
                else if (uVar46 != 0x202f) {
                  if (uVar46 < 0x2030) {
                    if (10 < uVar38 - 0x2000) goto LAB_003531dc;
                  }
                  else if (uVar46 != 0x205f) {
                    bVar14 = uVar46 == 0x3000;
                    goto LAB_003531a8;
                  }
                }
              }
LAB_003531ac:
            }
            break;
          case 0xe:
            ppuVar48 = (undefined **)0xffffdfd8;
            for (uVar23 = 1; uVar23 <= uVar39; uVar23 = uVar23 + 1) {
              ppuVar30 = (undefined **)ppuVar58[10];
              if (local_5080 <= ppuVar30) {
                if (local_50a0 == 0) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                if (ppuVar30 <= local_5070) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                local_50d4 = 1;
                if (1 < local_50a0) goto LAB_0034ee28;
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              ppuVar49 = (undefined **)((long)ppuVar30 + 2);
              uVar46 = *(ushort *)ppuVar30;
              ppuVar58[10] = (undefined *)ppuVar49;
              if (uVar46 == 0x85) {
LAB_003574f0:
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              uVar38 = (uint)uVar46;
              if (uVar46 < 0x86) {
                bVar13 = 2 < uVar38 - 10;
                bVar14 = uVar38 - 10 == 3;
              }
              else {
                bVar13 = uVar38 != 0x2028;
                bVar14 = uVar38 == 0x2029;
              }
              if (!bVar13 || bVar14) goto LAB_003574f0;
            }
            break;
          case 0xf:
            ppuVar48 = (undefined **)0xffffdfd8;
            for (uVar23 = 1; uVar23 <= uVar39; uVar23 = uVar23 + 1) {
              ppuVar30 = (undefined **)ppuVar58[10];
              if (local_5080 <= ppuVar30) {
                if (local_50a0 == 0) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                if (ppuVar30 <= local_5070) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                local_50d4 = 1;
                if (1 < local_50a0) goto LAB_0034ee28;
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              ppuVar49 = (undefined **)((long)ppuVar30 + 2);
              uVar46 = *(ushort *)ppuVar30;
              ppuVar58[10] = (undefined *)ppuVar49;
              if (uVar46 != 0x85) {
                uVar38 = (uint)uVar46;
                if (uVar46 < 0x86) {
                  bVar13 = 2 < uVar38 - 10;
                  bVar14 = uVar38 - 10 == 3;
                }
                else {
                  bVar13 = uVar38 != 0x2028;
                  bVar14 = uVar38 == 0x2029;
                }
                if (bVar13 && !bVar14) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
              }
            }
          }
LAB_00351c08:
          uVar39 = *(uint *)(ppuVar58 + 7);
          ppuVar30 = (undefined **)(ulong)uVar39;
          uVar23 = *(uint *)((long)ppuVar58 + 0x3c);
          ppuVar33 = (undefined **)(ulong)uVar23;
          if (uVar39 != uVar23) {
            iVar19 = (int)ppuVar55;
            if (iVar19 == 0) {
              if (uVar22 != 0xffffffff) {
                switch(ppuVar57) {
                case (undefined **)0x0:
switchD_00351c3c_caseD_0:
                  uVar15 = 0xd0;
                  ppuVar57 = (undefined **)*ppuVar58;
                  goto LAB_0034f570;
                case (undefined **)0x1:
switchD_00351c3c_caseD_1:
                  uVar15 = 0xd1;
                  ppuVar57 = (undefined **)*ppuVar58;
                  goto LAB_0034f570;
                case (undefined **)0x2:
switchD_00351c3c_caseD_2:
                  uVar15 = 0xd2;
                  ppuVar57 = (undefined **)*ppuVar58;
                  goto LAB_0034f570;
                case (undefined **)0x3:
switchD_00351c3c_caseD_3:
                  uVar15 = 0xd3;
                  ppuVar57 = (undefined **)*ppuVar58;
                  goto LAB_0034f570;
                case (undefined **)0x4:
switchD_00351c3c_caseD_4:
                  uVar15 = 0xd4;
                  ppuVar57 = (undefined **)*ppuVar58;
                  goto LAB_0034f570;
                case (undefined **)0x5:
switchD_00351c3c_caseD_5:
                  uVar15 = 0xd5;
                  ppuVar57 = (undefined **)*ppuVar58;
                  goto LAB_0034f570;
                case (undefined **)0x6:
                case (undefined **)0x7:
switchD_00351c3c_caseD_6:
                  uVar15 = 0xd6;
                  ppuVar57 = (undefined **)*ppuVar58;
                  goto LAB_0034f570;
                case (undefined **)0x8:
switchD_00351c3c_caseD_8:
                  uVar15 = 0xd7;
                  ppuVar57 = (undefined **)*ppuVar58;
                  goto LAB_0034f570;
                case (undefined **)0x9:
switchD_00351c3c_caseD_9:
                  uVar15 = 0xd8;
                  ppuVar57 = (undefined **)*ppuVar58;
                  goto LAB_0034f570;
                case (undefined **)0xa:
switchD_00351c3c_caseD_a:
                  uVar15 = 0xd9;
                  ppuVar57 = (undefined **)*ppuVar58;
                  goto LAB_0034f570;
                default:
switchD_0034eafc_caseD_62:
                  ppuVar57 = (undefined **)0xffffffd4;
                }
                goto LAB_0034eca0;
              }
              if (*(uint *)(ppuVar58 + 8) == 0x16) {
LAB_00353cac:
                uVar15 = 0xda;
                ppuVar57 = (undefined **)*ppuVar58;
              }
              else if (uVar20 == 0) {
                ppuVar55 = ppuVar53;
switchD_00354148_caseD_d:
                uVar15 = 0x21;
                ppuVar57 = (undefined **)*ppuVar58;
              }
              else {
switchD_00353e10_caseD_d:
                uVar15 = 0xdb;
                ppuVar57 = (undefined **)*ppuVar58;
              }
              goto LAB_0034f570;
            }
            puVar27 = ppuVar58[10];
            ppuVar58[1] = puVar27;
            if (uVar22 == 0xffffffff) {
              uVar22 = *(uint *)(ppuVar58 + 8);
              if (uVar22 == 0x16) {
                ppuVar57 = (undefined **)0xd800;
                unaff_x27 = (undefined **)0x1;
                for (; (uint)ppuVar30 < *(uint *)((long)ppuVar58 + 0x3c);
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1)) {
                  ppuVar33 = (undefined **)ppuVar58[10];
                  if (local_5080 <= ppuVar33) {
                    if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                      local_50d4 = 1;
                      if (1 < local_50a0) goto LAB_0034ee28;
                    }
                    break;
                  }
                  ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                  uVar46 = *(ushort *)ppuVar33;
                  uVar39 = (uint)uVar46;
                  if ((uVar20 != 0) && ((uVar46 & 0xfc00) == 0xd800)) {
                    uVar44 = *(ushort *)((long)ppuVar33 + 2);
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
                    uVar39 = ((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000;
                  }
                  ppuVar49 = (undefined **)0x0;
                  ppuVar48 = ppuVar34;
                  ppuVar33 = (undefined **)FUN_0035bff8(uVar39,ppuVar58[10],local_5088);
                  ppuVar58[10] = (undefined *)ppuVar33;
                  ppuVar51 = extraout_x8_23;
                  ppuVar36 = extraout_x9_23;
                  if (((local_50a0 != 0) && (local_5080 <= ppuVar33)) && (local_5070 < ppuVar33)) {
                    local_50d4 = 1;
                    if (1 < local_50a0) goto LAB_0034ee28;
                  }
                }
                if (iVar19 != 2) {
LAB_00354de4:
                  if (ppuVar58[1] < ppuVar58[10]) {
                    uVar15 = 0xdc;
                    ppuVar57 = (undefined **)*ppuVar58;
                    goto LAB_0034f570;
                  }
                }
              }
              else if (uVar20 == 0) {
                switch(uVar22 - 6) {
                case 0:
                  while( true ) {
                    ppuVar48 = local_50b8;
                    if (uVar23 <= (uint)ppuVar30) break;
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                        local_50d4 = 1;
                        goto joined_r0x00355a68;
                      }
                      break;
                    }
                    if ((*(ushort *)ppuVar33 < 0x100) &&
                       ((*(byte *)((long)local_50b8 + (ulong)*(ushort *)ppuVar33) >> 3 & 1) != 0))
                    break;
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                  }
                  break;
                case 1:
LAB_00355b88:
                  ppuVar48 = local_50b8;
                  if ((uint)ppuVar30 < uVar23) {
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (ppuVar33 < local_5080) {
                      if ((*(ushort *)ppuVar33 < 0x100) &&
                         ((*(byte *)((long)local_50b8 + (ulong)*(ushort *)ppuVar33) >> 3 & 1) != 0))
                      goto code_r0x00355f24;
                    }
                    else if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                      local_50d4 = 1;
joined_r0x0035593c:
                      local_50d4 = 1;
                      if (local_50a0 < 2) break;
                      goto LAB_0034ee28;
                    }
                  }
                  break;
                case 2:
                  while( true ) {
                    ppuVar48 = local_50b8;
                    if (uVar23 <= (uint)ppuVar30) break;
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                        local_50d4 = 1;
                        goto joined_r0x0035593c;
                      }
                      break;
                    }
                    if ((*(ushort *)ppuVar33 < 0x100) &&
                       ((*(byte *)((long)local_50b8 + (ulong)*(ushort *)ppuVar33) & 1) != 0)) break;
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                  }
                  break;
                case 3:
                  while( true ) {
                    ppuVar48 = local_50b8;
                    if (uVar23 <= (uint)ppuVar30) break;
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                        local_50d4 = 1;
                        goto joined_r0x0035593c;
                      }
                      break;
                    }
                    if ((0xff < *(ushort *)ppuVar33) ||
                       ((*(byte *)((long)local_50b8 + (ulong)*(ushort *)ppuVar33) & 1) == 0)) break;
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                  }
                  break;
                case 4:
                  while( true ) {
                    ppuVar48 = local_50b8;
                    if (uVar23 <= (uint)ppuVar30) break;
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                        local_50d4 = 1;
                        goto joined_r0x0035593c;
                      }
                      break;
                    }
                    if ((*(ushort *)ppuVar33 < 0x100) &&
                       ((*(byte *)((long)local_50b8 + (ulong)*(ushort *)ppuVar33) >> 4 & 1) != 0))
                    break;
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                  }
                  break;
                case 5:
                  while( true ) {
                    ppuVar48 = local_50b8;
                    if (uVar23 <= (uint)ppuVar30) break;
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                        local_50d4 = 1;
                        goto joined_r0x0035593c;
                      }
                      break;
                    }
                    if ((0xff < *(ushort *)ppuVar33) ||
                       ((*(byte *)((long)local_50b8 + (ulong)*(ushort *)ppuVar33) >> 4 & 1) == 0))
                    break;
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                  }
                  break;
                case 6:
                  ppuVar57 = (undefined **)0x1;
                  for (; (uint)ppuVar30 < *(uint *)((long)ppuVar58 + 0x3c);
                      ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1)) {
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                        local_50d4 = 1;
                        goto joined_r0x0035593c;
                      }
                      break;
                    }
                    if (iStack_502c == 0) {
                      if (((undefined **)((long)local_5080 + (local_5028 & 0xffffffff) * -2) <
                           ppuVar33) || (*(short *)ppuVar33 != local_5028._4_2_)) {
                        bVar14 = false;
                      }
                      else if ((int)local_5028 == 1) {
                        bVar14 = true;
                      }
                      else {
                        bVar14 = *(short *)((long)ppuVar33 + 2) == local_5028._6_2_;
                      }
                    }
                    else {
                      ppuVar48 = (undefined **)0x0;
                      iVar21 = FUN_00358734();
                      bVar14 = iVar21 != 0;
                      ppuVar51 = extraout_x8_25;
                      ppuVar36 = extraout_x9_25;
                    }
                    if (bVar14) break;
                    if ((((local_50a0 != 0) &&
                         (local_5080 <= (undefined **)((long)ppuVar58[10] + 2))) &&
                        (iStack_502c == 0)) &&
                       (((int)local_5028 == 2 && (*(short *)ppuVar58[10] == local_5028._4_2_)))) {
                      local_50d4 = 1;
                      if (1 < local_50a0) goto LAB_0034ee28;
                    }
                    ppuVar58[10] = ppuVar58[10] + 2;
                  }
                  break;
                case 7:
                case 8:
                  ppuVar30 = (undefined **)(ulong)(uVar23 - uVar39);
                  if ((uint)((long)local_5080 - (long)puVar27 >> 1) < uVar23 - uVar39) {
                    ppuVar58[10] = (undefined *)local_5080;
                    if ((local_50a0 != 0) && (local_5070 < local_5080)) {
                      local_50d4 = 1;
joined_r0x00355a68:
                      local_50d4 = 1;
                      if (1 < local_50a0) goto LAB_0034ee28;
                    }
                  }
                  else {
                    ppuVar30 = (undefined **)(puVar27 + (long)ppuVar30 * 2);
                    ppuVar58[10] = (undefined *)ppuVar30;
                  }
                  break;
                default:
                  goto switchD_0034eafc_caseD_62;
                case 0xb:
                  ppuVar49 = (undefined **)(ulong)local_509e;
                  param_8 = (undefined **)0xffffdfd8;
                  while( true ) {
                    ppuVar48 = local_5080;
                    if (uVar23 <= (uint)ppuVar30) break;
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                        local_50d4 = 1;
                        goto joined_r0x00355a68;
                      }
                      break;
                    }
                    uVar46 = *(ushort *)ppuVar33;
                    if (uVar46 == 0xd) {
                      ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                      if (local_5080 <= (undefined **)((long)ppuVar33 + 2)) break;
                      if (*(short *)((long)ppuVar33 + 2) == 10) {
                        puVar41 = (uint *)((long)ppuVar33 + 4);
                        goto LAB_00355d54;
                      }
                    }
                    else {
                      if ((uVar46 != 10) &&
                         ((local_509e == 2 ||
                          ((uVar39 = (uint)uVar46,
                           uVar39 != 0x85 && (uVar39 != 0xb && uVar39 != 0xc) &&
                           (1 < uVar39 - 0x2028)))))) break;
                      puVar41 = (uint *)((long)ppuVar33 + 2);
LAB_00355d54:
                      ppuVar58[10] = (undefined *)puVar41;
                    }
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                  }
                  break;
                case 0xc:
                  ppuVar48 = (undefined **)0x180e;
                  ppuVar49 = (undefined **)0x202f;
                  param_8 = (undefined **)0x205f;
                  ppuVar51 = (undefined **)0x1680;
                  while( true ) {
                    if (uVar23 <= (uint)ppuVar30) break;
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                        local_50d4 = 1;
joined_r0x003559d0:
                        ppuVar51 = (undefined **)0x1680;
                        param_8 = (undefined **)0x205f;
                        ppuVar49 = (undefined **)0x202f;
                        ppuVar48 = (undefined **)0x180e;
                        goto joined_r0x0035593c;
                      }
                      break;
                    }
                    uVar46 = *(ushort *)ppuVar33;
                    if (uVar46 == 0x180e) break;
                    uVar39 = (uint)uVar46;
                    if (0x180e < uVar46) {
                      if (uVar46 != 0x202f) {
                        if (uVar46 < 0x2030) {
                          if (10 < uVar39 - 0x2000) goto LAB_00355de4;
                        }
                        else if (uVar46 != 0x205f) {
                          bVar14 = uVar46 == 0x3000;
                          goto LAB_00355db4;
                        }
                      }
                      break;
                    }
                    if (uVar39 == 0x20) break;
                    if (uVar39 < 0x21) {
                      bVar14 = uVar39 == 9;
                    }
                    else {
                      if (uVar39 == 0xa0) break;
                      bVar14 = uVar39 == 0x1680;
                    }
LAB_00355db4:
                    if (bVar14) break;
LAB_00355de4:
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                  }
                  break;
                case 0xd:
                  ppuVar48 = (undefined **)0x180e;
                  ppuVar49 = (undefined **)0x202f;
                  param_8 = (undefined **)0x205f;
                  ppuVar51 = (undefined **)0x1680;
                  while( true ) {
                    if (uVar23 <= (uint)ppuVar30) break;
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                        local_50d4 = 1;
                        goto joined_r0x003559d0;
                      }
                      break;
                    }
                    uVar46 = *(ushort *)ppuVar33;
                    if (uVar46 != 0x180e) {
                      uVar39 = (uint)uVar46;
                      if (uVar46 < 0x180f) {
                        if (uVar39 != 0x20) {
                          if (uVar39 < 0x21) {
                            bVar14 = uVar39 == 9;
                          }
                          else {
                            if (uVar39 == 0xa0) goto LAB_00355e54;
                            bVar14 = uVar39 == 0x1680;
                          }
LAB_00355e24:
                          if (!bVar14) break;
                        }
                      }
                      else if (uVar46 != 0x202f) {
                        if (uVar46 < 0x2030) {
                          if (10 < uVar39 - 0x2000) break;
                        }
                        else if (uVar46 != 0x205f) {
                          bVar14 = uVar46 == 0x3000;
                          goto LAB_00355e24;
                        }
                      }
                    }
LAB_00355e54:
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                  }
                  break;
                case 0xe:
                  ppuVar48 = (undefined **)0xffffdfd8;
LAB_0035594c:
                  if ((uint)ppuVar30 < uVar23) {
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (ppuVar33 < local_5080) {
                      uVar46 = *(ushort *)ppuVar33;
                      if (uVar46 != 0x85) {
                        uVar39 = (uint)uVar46;
                        if (uVar46 < 0x86) {
                          bVar13 = 2 < uVar39 - 10;
                          bVar14 = uVar39 - 10 == 3;
                        }
                        else {
                          bVar13 = uVar39 != 0x2028;
                          bVar14 = uVar39 == 0x2029;
                        }
                        if (bVar13 && !bVar14) goto code_r0x00355e90;
                      }
                    }
                    else if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                      local_50d4 = 1;
joined_r0x0035593c:
                      ppuVar48 = (undefined **)0xffffdfd8;
                      goto joined_r0x0035593c;
                    }
                  }
                  break;
                case 0xf:
                  ppuVar48 = (undefined **)0xffffdfd8;
                  while( true ) {
                    if (uVar23 <= (uint)ppuVar30) break;
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                        local_50d4 = 1;
                        goto joined_r0x0035593c;
                      }
                      break;
                    }
                    uVar46 = *(ushort *)ppuVar33;
                    if (uVar46 != 0x85) {
                      uVar39 = (uint)uVar46;
                      if (uVar46 < 0x86) {
                        bVar13 = 2 < uVar39 - 10;
                        bVar14 = uVar39 - 10 == 3;
                      }
                      else {
                        bVar13 = uVar39 != 0x2028;
                        bVar14 = uVar39 == 0x2029;
                      }
                      if (bVar13 && !bVar14) break;
                    }
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                  }
                }
                if (iVar19 != 2) {
LAB_003558e4:
                  if (ppuVar58[10] != ppuVar58[1]) {
                    uVar15 = 0x22;
                    ppuVar57 = (undefined **)*ppuVar58;
                    goto LAB_0034f570;
                  }
                }
              }
              else {
                ppuVar48 = (undefined **)0x355014;
                switch(uVar22 - 6) {
                case 0:
                  param_8 = (undefined **)0xd800;
                  while( true ) {
                    ppuVar48 = local_5080;
                    ppuVar49 = local_50b8;
                    if (uVar23 <= (uint)ppuVar30) break;
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      ppuVar49 = local_50b8;
                      if (local_50a0 != 0) {
                        ppuVar49 = local_50b8;
                        if (local_5070 < ppuVar33) {
                          local_50d4 = 1;
                          ppuVar49 = local_50b8;
                          goto joined_r0x00355160;
                        }
                      }
                      break;
                    }
                    uVar46 = *(ushort *)ppuVar33;
                    if ((uVar46 & 0xfc00) == 0xd800) {
                      iVar21 = 2;
                    }
                    else {
                      if (uVar46 < 0x100) {
                        ppuVar49 = local_50b8;
                        if ((*(byte *)((long)local_50b8 + (ulong)uVar46) >> 3 & 1) != 0) break;
                      }
                      iVar21 = 1;
                    }
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + (long)iVar21 * 2);
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                  }
                  break;
                case 1:
                  ppuVar49 = (undefined **)0xd800;
LAB_00355294:
                  ppuVar48 = local_50b8;
                  if ((uint)ppuVar30 < uVar23) {
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (ppuVar33 < local_5080) {
                      uVar46 = *(ushort *)ppuVar33;
                      uVar39 = uVar46 & 0xfc00;
                      param_8 = (undefined **)(ulong)uVar39;
                      if (uVar39 != 0xd800) {
                        if (uVar46 < 0x100) {
                          if ((*(byte *)((long)local_50b8 + (ulong)uVar46) >> 3 & 1) != 0)
                          goto code_r0x00355718;
                        }
                      }
                    }
                    else if (local_50a0 != 0) {
                      if (local_5070 < ppuVar33) {
                        local_50d4 = 1;
joined_r0x003550c0:
                        local_50d4 = 1;
                        if (local_50a0 < 2) break;
                        goto LAB_0034ee28;
                      }
                    }
                  }
                  break;
                case 2:
                  param_8 = (undefined **)0xd800;
                  while( true ) {
                    ppuVar48 = local_5080;
                    ppuVar49 = local_50b8;
                    if (uVar23 <= (uint)ppuVar30) break;
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      ppuVar48 = local_5080;
                      ppuVar49 = local_50b8;
                      if (local_50a0 != 0) {
                        ppuVar48 = local_5080;
                        ppuVar49 = local_50b8;
                        if (local_5070 < ppuVar33) {
                          local_50d4 = 1;
                          ppuVar49 = local_50b8;
                          ppuVar48 = local_5080;
                          goto joined_r0x003550c0;
                        }
                      }
                      break;
                    }
                    uVar46 = *(ushort *)ppuVar33;
                    if ((uVar46 & 0xfc00) == 0xd800) {
                      iVar21 = 2;
                    }
                    else {
                      if (uVar46 < 0x100) {
                        ppuVar48 = local_5080;
                        ppuVar49 = local_50b8;
                        if ((*(byte *)((long)local_50b8 + (ulong)uVar46) & 1) != 0) break;
                      }
                      iVar21 = 1;
                    }
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + (long)iVar21 * 2);
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                  }
                  break;
                case 3:
                  ppuVar49 = (undefined **)0xd800;
                  while( true ) {
                    ppuVar48 = local_50b8;
                    if (uVar23 <= (uint)ppuVar30) break;
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      if (local_50a0 != 0) {
                        if (local_5070 < ppuVar33) {
                          local_50d4 = 1;
                          goto joined_r0x003550c0;
                        }
                      }
                      break;
                    }
                    uVar46 = *(ushort *)ppuVar33;
                    uVar39 = uVar46 & 0xfc00;
                    param_8 = (undefined **)(ulong)uVar39;
                    if (uVar39 == 0xd800) break;
                    if (0xff < uVar46) break;
                    if ((*(byte *)((long)local_50b8 + (ulong)uVar46) & 1) == 0) break;
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                  }
                  break;
                case 4:
                  param_8 = (undefined **)0xd800;
                  while( true ) {
                    ppuVar48 = local_5080;
                    ppuVar49 = local_50b8;
                    if (uVar23 <= (uint)ppuVar30) break;
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      ppuVar48 = local_5080;
                      ppuVar49 = local_50b8;
                      if (local_50a0 != 0) {
                        ppuVar48 = local_5080;
                        ppuVar49 = local_50b8;
                        if (local_5070 < ppuVar33) {
                          local_50d4 = 1;
                          ppuVar49 = local_50b8;
                          ppuVar48 = local_5080;
                          goto joined_r0x003550c0;
                        }
                      }
                      break;
                    }
                    uVar46 = *(ushort *)ppuVar33;
                    if ((uVar46 & 0xfc00) == 0xd800) {
                      iVar21 = 2;
                    }
                    else {
                      if (uVar46 < 0x100) {
                        ppuVar48 = local_5080;
                        ppuVar49 = local_50b8;
                        if ((*(byte *)((long)local_50b8 + (ulong)uVar46) >> 4 & 1) != 0) break;
                      }
                      iVar21 = 1;
                    }
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + (long)iVar21 * 2);
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                  }
                  break;
                case 5:
                  ppuVar49 = (undefined **)0xd800;
                  while( true ) {
                    ppuVar48 = local_50b8;
                    if (uVar23 <= (uint)ppuVar30) break;
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      if (local_50a0 != 0) {
                        if (local_5070 < ppuVar33) {
                          local_50d4 = 1;
                          goto joined_r0x003550c0;
                        }
                      }
                      break;
                    }
                    uVar46 = *(ushort *)ppuVar33;
                    uVar39 = uVar46 & 0xfc00;
                    param_8 = (undefined **)(ulong)uVar39;
                    if (uVar39 == 0xd800) break;
                    if (0xff < uVar46) break;
                    if ((*(byte *)((long)local_50b8 + (ulong)uVar46) >> 4 & 1) == 0) break;
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                  }
                  break;
                case 6:
                  ppuVar57 = (undefined **)0x1;
                  unaff_x27 = (undefined **)0xdc00;
                  while( true ) {
                    if (*(uint *)((long)ppuVar58 + 0x3c) <= (uint)ppuVar30) break;
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      if (local_50a0 != 0) {
                        if (local_5070 < ppuVar33) {
                          local_50d4 = 1;
                          goto joined_r0x003550c0;
                        }
                      }
                      break;
                    }
                    if (iStack_502c == 0) {
                      if (((undefined **)((long)local_5080 + (local_5028 & 0xffffffff) * -2) <
                           ppuVar33) || (*(short *)ppuVar33 != local_5028._4_2_)) {
                        bVar14 = false;
                      }
                      else if ((int)local_5028 == 1) {
                        bVar14 = true;
                      }
                      else {
                        bVar14 = *(short *)((long)ppuVar33 + 2) == local_5028._6_2_;
                      }
                    }
                    else {
                      ppuVar48 = (undefined **)0x1;
                      iVar21 = FUN_00358734();
                      bVar14 = iVar21 != 0;
                      ppuVar51 = extraout_x8_24;
                      ppuVar36 = extraout_x9_24;
                    }
                    if (bVar14) break;
                    if ((((local_50a0 != 0) &&
                         (local_5080 <= (undefined **)((long)ppuVar58[10] + 2))) &&
                        (iStack_502c == 0)) &&
                       (((int)local_5028 == 2 && (*(short *)ppuVar58[10] == local_5028._4_2_)))) {
                      local_50d4 = 1;
                      if (1 < local_50a0) goto LAB_0034ee28;
                    }
                    puVar27 = ppuVar58[10];
                    ppuVar58[10] = puVar27 + 2;
                    if ((puVar27 + 2 < local_5080) &&
                       ((*(ushort *)(puVar27 + 2) & 0xfc00) == 0xdc00)) {
                      ppuVar58[10] = puVar27 + 4;
                    }
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                  }
                  break;
                case 7:
                  if (uVar23 == 0xffffffff) {
                    ppuVar58[10] = (undefined *)local_5080;
                    if (local_50a0 != 0) {
                      if (local_5070 < local_5080) {
                        local_50d4 = 1;
joined_r0x00355160:
                        local_50d4 = 1;
                        if (1 < local_50a0) goto LAB_0034ee28;
                      }
                    }
                  }
                  else {
                    ppuVar48 = (undefined **)0xdc00;
                    while( true ) {
                      if (uVar23 <= (uint)ppuVar30) break;
                      ppuVar33 = (undefined **)ppuVar58[10];
                      if (local_5080 <= ppuVar33) {
                        if (local_50a0 != 0) {
                          if (local_5070 < ppuVar33) {
                            local_50d4 = 1;
                            goto joined_r0x00355160;
                          }
                        }
                        break;
                      }
                      ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                      if (((undefined **)((long)ppuVar33 + 2) < local_5080) &&
                         (((ulong)*ppuVar33 & 0xfc000000) == 0xdc000000)) {
                        ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
                      }
                      ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                    }
                  }
                  break;
                case 8:
                  ppuVar30 = (undefined **)(ulong)(uVar23 - uVar39);
                  if ((uint)((long)local_5080 - (long)puVar27 >> 1) < uVar23 - uVar39) {
                    ppuVar58[10] = (undefined *)local_5080;
                    if (local_50a0 != 0) {
                      if (local_5070 < local_5080) {
                        local_50d4 = 1;
                        goto joined_r0x00355160;
                      }
                    }
                  }
                  else {
                    ppuVar30 = (undefined **)(puVar27 + (long)ppuVar30 * 2);
                    ppuVar58[10] = (undefined *)ppuVar30;
                  }
                  break;
                default:
                  goto switchD_0034eafc_caseD_62;
                case 0xb:
                  param_8 = (undefined **)(ulong)local_509e;
                  ppuVar51 = (undefined **)0xd800;
                  ppuVar36 = (undefined **)0xffffdfd8;
                  while( true ) {
                    ppuVar49 = local_5080;
                    if (uVar23 <= (uint)ppuVar30) break;
                    ppuVar48 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar48) {
                      if (local_50a0 != 0) {
                        if (local_5070 < ppuVar48) {
                          local_50d4 = 1;
                          goto joined_r0x00355160;
                        }
                      }
                      break;
                    }
                    uVar46 = *(ushort *)ppuVar48;
                    uVar39 = (uint)uVar46;
                    if ((uVar46 & 0xfc00) == 0xd800) {
                      iVar21 = 2;
                      uVar39 = ((uVar46 & 0x3ff) << 10 | *(ushort *)((long)ppuVar48 + 2) & 0x3ff) +
                               0x10000;
LAB_00355530:
                      if ((local_509e == 2) ||
                         ((uVar39 != 0x85 && (uVar39 != 0xb && uVar39 != 0xc) &&
                          (1 < uVar39 - 0x2028)))) break;
LAB_00355598:
                      puVar41 = (uint *)((long)ppuVar48 + (long)iVar21 * 2);
LAB_00355580:
                      ppuVar58[10] = (undefined *)puVar41;
                    }
                    else {
                      if (uVar46 != 0xd) {
                        iVar21 = 1;
                        if (uVar46 != 10) goto LAB_00355530;
                        goto LAB_00355598;
                      }
                      ppuVar58[10] = (undefined *)((long)ppuVar48 + 2);
                      if (local_5080 <= (undefined **)((long)ppuVar48 + 2)) break;
                      if (*(short *)((long)ppuVar48 + 2) == 10) {
                        puVar41 = (uint *)((long)ppuVar48 + 4);
                        goto LAB_00355580;
                      }
                    }
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                  }
                  break;
                case 0xc:
                case 0xd:
                  param_8 = (undefined **)0xd800;
                  ppuVar51 = (undefined **)0x180e;
                  ppuVar36 = (undefined **)0x202f;
LAB_003550e0:
                  ppuVar49 = local_5080;
                  if ((uint)ppuVar30 < uVar23) {
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (ppuVar33 < local_5080) {
                      uVar46 = *(ushort *)ppuVar33;
                      if ((uVar46 & 0xfc00) == 0xd800) {
                        iVar21 = 2;
LAB_0035563c:
                        ppuVar48 = (undefined **)0x0;
                      }
                      else {
                        if (uVar46 != 0x180e) {
                          uVar39 = (uint)uVar46;
                          if (uVar46 < 0x180f) {
                            if (uVar39 != 0x20) {
                              if (uVar39 < 0x21) {
                                bVar14 = uVar39 == 9;
                              }
                              else {
                                if (uVar39 == 0xa0) goto LAB_003555d0;
                                bVar14 = uVar39 == 0x1680;
                              }
LAB_003555cc:
                              if (!bVar14) {
LAB_00355620:
                                iVar21 = 1;
                                goto LAB_0035563c;
                              }
                            }
                          }
                          else if (uVar46 != 0x202f) {
                            if (uVar46 < 0x2030) {
                              if (10 < uVar39 - 0x2000) goto LAB_00355620;
                            }
                            else if (uVar46 != 0x205f) {
                              bVar14 = uVar39 == 0x3000;
                              goto LAB_003555cc;
                            }
                          }
                        }
LAB_003555d0:
                        iVar21 = 1;
                        ppuVar48 = (undefined **)0x1;
                      }
                      if ((uint)(uVar22 == 0x12) != (uint)ppuVar48) goto code_r0x003555e8;
                    }
                    else if (local_50a0 != 0) {
                      if (local_5070 < ppuVar33) {
                        local_50d4 = 1;
joined_r0x003550c0:
                        param_8 = (undefined **)0xd800;
                        ppuVar49 = local_5080;
                        goto joined_r0x003550c0;
                      }
                    }
                  }
                  break;
                case 0xe:
                case 0xf:
                  param_8 = (undefined **)0xd800;
                  ppuVar51 = (undefined **)0xffffdfd8;
                  while( true ) {
                    ppuVar49 = local_5080;
                    if (uVar23 <= (uint)ppuVar30) break;
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      if (local_50a0 != 0) {
                        if (local_5070 < ppuVar33) {
                          local_50d4 = 1;
                          goto joined_r0x003550c0;
                        }
                      }
                      break;
                    }
                    uVar46 = *(ushort *)ppuVar33;
                    if ((uVar46 & 0xfc00) == 0xd800) {
                      iVar21 = 2;
LAB_003556a4:
                      ppuVar48 = (undefined **)0x0;
                    }
                    else {
                      uVar39 = (uint)uVar46;
                      if (uVar39 != 0x85) {
                        if (uVar46 < 0x86) {
                          bVar13 = 2 < uVar39 - 10;
                          bVar14 = uVar39 - 10 == 3;
                        }
                        else {
                          bVar13 = uVar39 != 0x2028;
                          bVar14 = uVar39 == 0x2029;
                        }
                        if (bVar13 && !bVar14) {
                          iVar21 = 1;
                          goto LAB_003556a4;
                        }
                      }
                      iVar21 = 1;
                      ppuVar48 = (undefined **)0x1;
                    }
                    ppuVar36 = (undefined **)(ulong)(uVar22 == 0x14);
                    if ((uint)(uVar22 == 0x14) == (uint)ppuVar48) break;
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + (long)iVar21 * 2);
                    ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
                  }
                }
                if (iVar19 != 2) {
LAB_00355064:
                  if (ppuVar58[1] < ppuVar58[10]) {
                    uVar15 = 0xdd;
                    ppuVar57 = (undefined **)*ppuVar58;
                    goto LAB_0034f570;
                  }
                }
              }
            }
            else {
              switch(ppuVar57) {
              case (undefined **)0x0:
                ppuVar48 = (undefined **)0xd800;
LAB_003547c8:
                if ((uint)ppuVar30 < uVar23) {
                  ppuVar33 = (undefined **)ppuVar58[10];
                  if (ppuVar33 < local_5080) {
                    if (uVar20 == 0) {
                      iVar19 = 1;
                    }
                    else {
                      iVar19 = (((ulong)*ppuVar33 & 0xfc00) == 0xd800) + 1;
                    }
                    ppuVar49 = (undefined **)(ulong)*(uint *)(ppuVar58 + 8);
                    if (*(uint *)(ppuVar58 + 8) != 0xf) goto code_r0x0035484c;
                  }
                  else if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                    local_50d4 = 1;
joined_r0x003545e0:
                    local_50d4 = 1;
                    if (local_50a0 < 2) break;
                    goto LAB_0034ee28;
                  }
                }
                break;
              case (undefined **)0x1:
                ppuVar51 = (undefined **)0xd800;
                ppuVar48 = (undefined **)&DAT_00448430;
                ppuVar36 = (undefined **)0xc;
                ppuVar49 = (undefined **)&DAT_00459030;
                param_8 = (undefined **)&DAT_0045d430;
                ppuVar45 = local_5080;
                for (; (uint)ppuVar30 < (uint)ppuVar33;
                    ppuVar30 = (undefined **)(ulong)((int)ppuVar30 + 1)) {
                  ppuVar47 = (undefined **)ppuVar58[10];
                  if (ppuVar45 <= ppuVar47) {
                    if ((local_50a0 != 0) && (local_5070 < ppuVar47)) {
                      local_50d4 = 1;
                      goto joined_r0x003545e0;
                    }
                    break;
                  }
                  ppuVar40 = (undefined **)(ulong)*(ushort *)ppuVar47;
                  if ((uVar20 == 0) || ((*(ushort *)ppuVar47 & 0xfc00) != (uint)ppuVar51)) {
                    iVar19 = (int)ppuVar57;
                  }
                  else {
switchD_0034eafc_caseD_d3:
                    iVar19 = 2;
                    ppuVar40 = (undefined **)
                               (ulong)((((uint)ppuVar40 & 0x3ff) << 10 |
                                       *(ushort *)((long)ppuVar47 + 2) & 0x3ff) + 0x10000);
                  }
                  cVar4 = *(char *)((long)param_8 +
                                   (ulong)*(ushort *)
                                           ((long)ppuVar48 +
                                           (long)(int)(((uint)ppuVar40 & 0x7f) +
                                                      (uint)*(ushort *)
                                                             ((long)ppuVar49 +
                                                             ((ulong)ppuVar40 >> 7) * 2) * 0x80) * 2
                                           ) * ((ulong)ppuVar36 & 0xffffffff) + 1);
                  if (cVar4 == '\x05') {
                    uVar39 = (uint)ppuVar57;
                  }
                  else {
                    uVar39 = (uint)((byte)(cVar4 - 8U) < 2);
                  }
                  if ((uint)(*(uint *)(ppuVar58 + 8) == 0xf) != (uVar39 & 1 ^ 1)) break;
                  ppuVar58[10] = (undefined *)((long)ppuVar47 + (long)iVar19 * 2);
                }
                break;
              case (undefined **)0x2:
                ppuVar48 = (undefined **)&DAT_00448258;
                ppuVar49 = (undefined **)&DAT_00448430;
                param_8 = (undefined **)&DAT_00459030;
                ppuVar51 = (undefined **)&DAT_0045d430;
                for (; (uint)ppuVar30 < uVar23; ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1)
                    ) {
                  ppuVar33 = (undefined **)ppuVar58[10];
                  if (local_5080 <= ppuVar33) {
                    if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                      local_50d4 = 1;
                      goto joined_r0x003545e0;
                    }
                    break;
                  }
                  uVar46 = *(ushort *)ppuVar33;
                  uVar31 = (ulong)uVar46;
                  if ((uVar20 == 0) || ((uVar46 & 0xfc00) != 0xd800)) {
                    ppuVar40 = (undefined **)0x1;
                  }
                  else {
                    uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 |
                                     *(ushort *)((long)ppuVar33 + 2) & 0x3ff) + 0x10000);
                    ppuVar40 = ppuVar57;
                  }
                  bVar14 = *(uint *)(&DAT_00448258 +
                                    (ulong)(byte)(&DAT_0045d431)
                                                 [(ulong)*(ushort *)
                                                          (&DAT_00448430 +
                                                          (long)(int)(((uint)uVar31 & 0x7f) +
                                                                     (uint)(ushort)(&DAT_00459030)
                                                                                   [uVar31 >> 7] *
                                                                     0x80) * 2) * 0xc] * 4) !=
                           *(uint *)((long)ppuVar58 + 0x44);
                  ppuVar36 = (undefined **)(ulong)bVar14;
                  if (bVar14 != (*(uint *)(ppuVar58 + 8) == 0xf)) break;
                  ppuVar58[10] = (undefined *)((long)ppuVar33 + (long)(int)ppuVar40 * 2);
                }
                break;
              case (undefined **)0x3:
                ppuVar51 = (undefined **)0xd800;
                ppuVar48 = (undefined **)&DAT_00448430;
                ppuVar36 = (undefined **)0xc;
                ppuVar49 = (undefined **)&DAT_00459030;
                param_8 = (undefined **)&DAT_0045d430;
LAB_003546c8:
                if ((uint)ppuVar30 < uVar23) {
                  ppuVar33 = (undefined **)ppuVar58[10];
                  if (ppuVar33 < local_5080) {
                    uVar46 = *(ushort *)ppuVar33;
                    uVar31 = (ulong)uVar46;
                    if ((uVar20 == 0) || ((uVar46 & 0xfc00) != 0xd800)) {
                      iVar19 = 1;
                    }
                    else {
                      iVar19 = 2;
                      uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 |
                                       *(ushort *)((long)ppuVar33 + 2) & 0x3ff) + 0x10000);
                    }
                    if (((uint)(byte)(&DAT_0045d431)
                                     [(ulong)*(ushort *)
                                              (&DAT_00448430 +
                                              (long)(int)(((uint)uVar31 & 0x7f) +
                                                         (uint)(ushort)(&DAT_00459030)[uVar31 >> 7]
                                                         * 0x80) * 2) * 0xc] !=
                        *(uint *)((long)ppuVar58 + 0x44)) == (*(uint *)(ppuVar58 + 8) == 0xf))
                    goto code_r0x003549f0;
                  }
                  else if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                    local_50d4 = 1;
joined_r0x003546a0:
                    param_8 = (undefined **)&DAT_0045d430;
                    ppuVar49 = (undefined **)&DAT_00459030;
                    ppuVar36 = (undefined **)0xc;
                    ppuVar48 = (undefined **)&DAT_00448430;
                    ppuVar51 = (undefined **)0xd800;
                    goto joined_r0x003545e0;
                  }
                }
                break;
              case (undefined **)0x4:
                ppuVar51 = (undefined **)0xd800;
                ppuVar48 = (undefined **)&DAT_00448430;
                ppuVar36 = (undefined **)0xc;
                ppuVar49 = (undefined **)&DAT_00459030;
                param_8 = (undefined **)&DAT_0045d430;
                for (; (uint)ppuVar30 < uVar23; ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1)
                    ) {
                  ppuVar33 = (undefined **)ppuVar58[10];
                  if (local_5080 <= ppuVar33) {
                    if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                      local_50d4 = 1;
                      goto joined_r0x003546a0;
                    }
                    break;
                  }
                  uVar46 = *(ushort *)ppuVar33;
                  uVar31 = (ulong)uVar46;
                  if ((uVar20 == 0) || ((uVar46 & 0xfc00) != 0xd800)) {
                    iVar19 = 1;
                  }
                  else {
                    iVar19 = 2;
                    uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 |
                                     *(ushort *)((long)ppuVar33 + 2) & 0x3ff) + 0x10000);
                  }
                  if (((uint)(byte)(&DAT_0045d430)
                                   [(ulong)*(ushort *)
                                            (&DAT_00448430 +
                                            (long)(int)(((uint)uVar31 & 0x7f) +
                                                       (uint)(ushort)(&DAT_00459030)[uVar31 >> 7] *
                                                       0x80) * 2) * 0xc] !=
                      *(uint *)((long)ppuVar58 + 0x44)) != (*(uint *)(ppuVar58 + 8) == 0xf)) break;
                  ppuVar58[10] = (undefined *)((long)ppuVar33 + (long)iVar19 * 2);
                }
                break;
              case (undefined **)0x5:
                ppuVar48 = (undefined **)&DAT_00448258;
                ppuVar49 = (undefined **)&DAT_00448430;
                param_8 = (undefined **)&DAT_00459030;
                ppuVar51 = (undefined **)&DAT_0045d430;
                for (; (uint)ppuVar30 < uVar23; ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1)
                    ) {
                  ppuVar33 = (undefined **)ppuVar58[10];
                  if (local_5080 <= ppuVar33) {
                    if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                      local_50d4 = 1;
                      goto joined_r0x003545e0;
                    }
                    break;
                  }
                  uVar46 = *(ushort *)ppuVar33;
                  uVar31 = (ulong)uVar46;
                  if ((uVar20 == 0) || ((uVar46 & 0xfc00) != 0xd800)) {
                    iVar19 = 1;
                  }
                  else {
                    iVar19 = 2;
                    uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 |
                                     *(ushort *)((long)ppuVar33 + 2) & 0x3ff) + 0x10000);
                  }
                  bVar14 = (*(uint *)(&DAT_00448258 +
                                     (ulong)(byte)(&DAT_0045d431)
                                                  [(ulong)*(ushort *)
                                                           (&DAT_00448430 +
                                                           (long)(int)(((uint)uVar31 & 0x7f) +
                                                                      (uint)(ushort)(&DAT_00459030)
                                                                                    [uVar31 >> 7] *
                                                                      0x80) * 2) * 0xc] * 4) &
                           0xfffffffd) != 1;
                  ppuVar36 = (undefined **)(ulong)bVar14;
                  if (bVar14 != (*(uint *)(ppuVar58 + 8) == 0xf)) break;
                  ppuVar58[10] = (undefined *)((long)ppuVar33 + (long)iVar19 * 2);
                }
                break;
              case (undefined **)0x6:
              case (undefined **)0x7:
                ppuVar49 = (undefined **)&DAT_00448258;
                param_8 = (undefined **)&DAT_00448430;
                ppuVar51 = (undefined **)&DAT_00459030;
                ppuVar36 = (undefined **)&DAT_0045d430;
                for (; (uint)ppuVar30 < uVar23; ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1)
                    ) {
                  ppuVar48 = (undefined **)ppuVar58[10];
                  if (local_5080 <= ppuVar48) {
                    if ((local_50a0 != 0) && (local_5070 < ppuVar48)) {
                      local_50d4 = 1;
                      goto joined_r0x003545e0;
                    }
                    break;
                  }
                  uVar46 = *(ushort *)ppuVar48;
                  uVar31 = (ulong)uVar46;
                  if ((uVar20 == 0) || ((uVar46 & 0xfc00) != 0xd800)) {
                    if (uVar46 != 0x180e) {
                      uVar39 = (uint)uVar46;
                      if (uVar46 < 0x180f) {
                        if (uVar39 != 0x20) {
                          uVar22 = (uint)uVar46;
                          if (uVar39 < 0x21) {
                            bVar13 = 3 < uVar22 - 9;
                            bVar14 = uVar22 - 9 == 4;
                            goto LAB_00354b98;
                          }
                          if ((uVar39 != 0xa0) && (uVar22 != 0x1680)) {
                            bVar14 = uVar22 == 0x85;
                            goto LAB_00354bd0;
                          }
                        }
                      }
                      else if (uVar46 < 0x202a) {
                        if (uVar39 < 0x2028) {
                          bVar13 = 9 < uVar39 - 0x2000;
                          bVar14 = uVar39 - 0x2000 == 10;
LAB_00354b98:
                          if (bVar13 && !bVar14) goto LAB_00354bd4;
                        }
                      }
                      else if ((uVar39 != 0x205f) && (uVar39 != 0x3000)) {
                        bVar14 = uVar39 == 0x202f;
LAB_00354bd0:
                        if (!bVar14) {
LAB_00354bd4:
                          iVar19 = 1;
                          goto LAB_00354b38;
                        }
                      }
                    }
                    if (*(uint *)(ppuVar58 + 8) == 0xf) break;
                    iVar19 = 1;
                  }
                  else {
                    iVar19 = 2;
                    uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 |
                                     *(ushort *)((long)ppuVar48 + 2) & 0x3ff) + 0x10000);
LAB_00354b38:
                    if ((*(int *)(&DAT_00448258 +
                                 (ulong)(byte)(&DAT_0045d431)
                                              [(ulong)*(ushort *)
                                                       (&DAT_00448430 +
                                                       (long)(int)(((uint)uVar31 & 0x7f) +
                                                                  (uint)(ushort)(&DAT_00459030)
                                                                                [uVar31 >> 7] * 0x80
                                                                  ) * 2) * 0xc] * 4) != 6) !=
                        (*(uint *)(ppuVar58 + 8) == 0xf)) break;
                  }
                  ppuVar58[10] = (undefined *)((long)ppuVar48 + (long)iVar19 * 2);
                }
                break;
              case (undefined **)0x8:
                ppuVar48 = (undefined **)&DAT_00448258;
                ppuVar36 = (undefined **)0xd800;
                ppuVar49 = (undefined **)&DAT_00448430;
                param_8 = (undefined **)&DAT_00459030;
                ppuVar51 = (undefined **)&DAT_0045d430;
                for (; (uint)ppuVar30 < uVar23; ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1)
                    ) {
                  ppuVar33 = (undefined **)ppuVar58[10];
                  if (local_5080 <= ppuVar33) {
                    if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                      local_50d4 = 1;
                      goto joined_r0x003545e0;
                    }
                    break;
                  }
                  uVar46 = *(ushort *)ppuVar33;
                  uVar31 = (ulong)uVar46;
                  if ((uVar20 == 0) || ((uVar46 & 0xfc00) != 0xd800)) {
                    iVar19 = 1;
                  }
                  else {
                    iVar19 = 2;
                    uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 |
                                     *(ushort *)((long)ppuVar33 + 2) & 0x3ff) + 0x10000);
                  }
                  if ((*(uint *)(ppuVar58 + 8) == 0xf) !=
                      ((*(uint *)(&DAT_00448258 +
                                 (ulong)(byte)(&DAT_0045d431)
                                              [(ulong)*(ushort *)
                                                       (&DAT_00448430 +
                                                       (long)(int)(((uint)uVar31 & 0x7f) +
                                                                  (uint)(ushort)(&DAT_00459030)
                                                                                [uVar31 >> 7] * 0x80
                                                                  ) * 2) * 0xc] * 4) & 0xfffffffd)
                       != 1 && (uint)uVar31 != 0x5f)) break;
                  ppuVar58[10] = (undefined *)((long)ppuVar33 + (long)iVar19 * 2);
                }
                break;
              case (undefined **)0x9:
                ppuVar51 = (undefined **)0xd800;
                ppuVar49 = (undefined **)&DAT_004601a4;
                for (; (uint)ppuVar30 < uVar23; ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1)
                    ) {
                  param_8 = (undefined **)ppuVar58[10];
                  if (local_5080 <= param_8) {
                    if ((local_50a0 != 0) && (local_5070 < param_8)) {
                      local_50d4 = 1;
                      goto joined_r0x003545e0;
                    }
                    break;
                  }
                  uVar46 = *(ushort *)param_8;
                  uVar39 = (uint)uVar46;
                  if ((uVar20 == 0) || ((uVar46 & 0xfc00) != 0xd800)) {
                    iVar19 = 1;
                  }
                  else {
                    iVar19 = 2;
                    uVar39 = ((uVar46 & 0x3ff) << 10 | *(ushort *)((long)param_8 + 2) & 0x3ff) +
                             0x10000;
                  }
                  ppuVar48 = (undefined **)
                             (&DAT_004601a4 + (ulong)*(uint *)((long)ppuVar58 + 0x44) * 4);
                  do {
                    uVar22 = *(uint *)ppuVar48;
                    ppuVar36 = (undefined **)(ulong)uVar22;
                    if (uVar39 < uVar22) {
                      if (*(uint *)(ppuVar58 + 8) == 0xf) goto LAB_00354cec;
                      goto LAB_003547e4;
                    }
                    ppuVar48 = (undefined **)((long)ppuVar48 + 4);
                  } while (uVar22 != uVar39);
                  if (*(uint *)(ppuVar58 + 8) == 0xf) break;
LAB_00354cec:
                  ppuVar58[10] = (undefined *)((long)param_8 + (long)iVar19 * 2);
                }
                break;
              case (undefined **)0xa:
                param_8 = (undefined **)0xd800;
                ppuVar51 = (undefined **)0x24;
                ppuVar36 = (undefined **)0xd75f;
                for (; (uint)ppuVar30 < uVar23; ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1)
                    ) {
                  ppuVar49 = (undefined **)ppuVar58[10];
                  if (local_5080 <= ppuVar49) {
                    if ((local_50a0 != 0) && (local_5070 < ppuVar49)) {
                      local_50d4 = 1;
                      goto joined_r0x003545e0;
                    }
                    break;
                  }
                  uVar46 = *(ushort *)ppuVar49;
                  uVar39 = (uint)uVar46;
                  if ((uVar20 == 0) || ((uVar46 & 0xfc00) != 0xd800)) {
                    iVar19 = 1;
                  }
                  else {
                    iVar19 = 2;
                    uVar39 = ((uVar46 & 0x3ff) << 10 | *(ushort *)((long)ppuVar49 + 2) & 0x3ff) +
                             0x10000;
                  }
                  if (((uVar39 & 0xffffffdf) == 0x40 || uVar39 == 0x24) || (uVar39 - 0xa0 < 0xd760))
                  {
                    bVar14 = true;
                  }
                  else {
                    bVar14 = 0xdfff < uVar39;
                  }
                  ppuVar48 = (undefined **)(ulong)(*(uint *)(ppuVar58 + 8) == 0xf);
                  if ((*(uint *)(ppuVar58 + 8) == 0xf) != (bool)(bVar14 ^ 1U)) break;
                  ppuVar58[10] = (undefined *)((long)ppuVar49 + (long)iVar19 * 2);
                }
                break;
              default:
                goto switchD_0034eafc_caseD_62;
              }
LAB_003547e4:
              if ((int)ppuVar55 != 2) {
LAB_003547ec:
                if (ppuVar58[1] < ppuVar58[10]) {
                  uVar15 = 0xde;
                  ppuVar57 = (undefined **)*ppuVar58;
                  goto LAB_0034f570;
                }
              }
            }
          }
          goto LAB_0034ead4;
        case 0x61:
          uVar46 = *(ushort *)((long)ppuVar33 + 2);
          puVar41 = (uint *)((long)ppuVar33 + 4);
          *(uint *)(ppuVar58 + 7) = 0;
          *(uint *)((long)ppuVar58 + 0x3c) = (uint)uVar46;
          goto LAB_003517c4;
        default:
          goto switchD_0034eafc_caseD_62;
        case 0x6e:
        case 0x6f:
          ppuVar58[2] = (undefined *)((long)ppuVar33 + 2);
          *ppuVar58 = (undefined *)((long)ppuVar33 + 0x22);
          uVar39 = *(ushort *)((long)ppuVar33 + 0x22) - 0x62;
          ppuVar40 = (undefined **)(ulong)uVar39;
          uVar39 = uVar39 & 0xffff;
          if (uVar39 < 0xc) {
            uVar31 = 1L << ((ulong)uVar39 & 0x3f);
            if ((uVar31 & 0x8c0) != 0) {
              *(uint *)(ppuVar58 + 7) = (uint)*(ushort *)((long)ppuVar33 + 0x24);
              uVar46 = *(ushort *)((long)ppuVar33 + 0x26);
              *ppuVar58 = (undefined *)(ppuVar33 + 5);
              uVar39 = (uint)uVar46;
              if (uVar39 == 0) {
                uVar39 = 0xffffffff;
              }
              ppuVar45 = (undefined **)(ulong)uVar39;
              goto switchD_0034eafc_caseD_c1;
            }
            if ((uVar31 & 0x73f) == 0) goto LAB_00350560;
            *ppuVar58 = (undefined *)((long)ppuVar33 + 0x24);
            *(uint *)(ppuVar58 + 7) = *(uint *)(&DAT_004473e8 + (long)ppuVar40 * 4);
            ppuVar55 = (undefined **)(ulong)*(uint *)(&DAT_00447440 + (long)ppuVar40 * 4);
            *(uint *)((long)ppuVar58 + 0x3c) = *(uint *)(&DAT_00447414 + (long)ppuVar40 * 4);
          }
          else {
LAB_00350560:
            ppuVar58[7] = (undefined *)0x100000001;
          }
          goto LAB_003504dc;
        case 0x70:
          uVar46 = *(ushort *)((long)ppuVar33 + 2);
          ppuVar58[2] = (undefined *)((long)ppuVar33 + 4);
          lVar35 = (ulong)uVar46 * 2;
          puVar27 = (undefined *)((long)ppuVar33 + lVar35);
          uVar46 = *(ushort *)((long)ppuVar33 + lVar35);
          *ppuVar58 = puVar27;
          uVar39 = uVar46 - 0x62;
          ppuVar33 = (undefined **)(ulong)uVar39;
          if ((uVar39 & 0xffff) < 0xc) {
            uVar31 = 1L << ((ulong)(uVar39 & 0xffff) & 0x3f);
            if ((uVar31 & 0x8c0) != 0) {
              *(uint *)(ppuVar58 + 7) = (uint)*(ushort *)(puVar27 + 2);
              uVar46 = *(ushort *)(puVar27 + 4);
              *ppuVar58 = puVar27 + 6;
              uVar22 = (uint)uVar46;
              if (uVar22 == 0) {
                uVar22 = 0xffffffff;
              }
              *(uint *)((long)ppuVar58 + 0x3c) = uVar22;
              ppuVar55 = (undefined **)(ulong)*(uint *)(&DAT_00447440 + (long)(int)uVar39 * 4);
              goto LAB_003509a4;
            }
            if ((uVar31 & 0x73f) != 0) {
              *ppuVar58 = puVar27 + 2;
              ppuVar40 = (undefined **)&DAT_004473e8;
              *(uint *)(ppuVar58 + 7) = *(uint *)(&DAT_004473e8 + (long)ppuVar33 * 4);
              goto switchD_0034eafc_caseD_c6;
            }
          }
          ppuVar58[7] = (undefined *)0x100000001;
          goto LAB_003509a4;
        case 0x71:
        case 0x72:
          *(uint *)(ppuVar58 + 8) = (uint)(uVar22 == 0x72);
          uVar46 = *(ushort *)((long)ppuVar33 + 2);
          *ppuVar58 = (undefined *)((long)ppuVar33 + 4);
          ppuVar58[5] = (undefined *)(long)(int)((uint)uVar46 * 2 + -2);
          goto LAB_0035605c;
        case 0x73:
        case 0x74:
          uVar39 = (uint)*(ushort *)((long)ppuVar33 + 4);
          *(uint *)(ppuVar58 + 8) = (uint)(uVar22 == 0x74);
          uVar46 = *(ushort *)((long)ppuVar33 + 2);
          *ppuVar58 = (undefined *)((long)ppuVar33 + 6);
          puVar42 = (ushort *)((long)local_5098 + (long)(int)((uint)uVar46 * (uint)local_509a) * 2);
          ppuVar48 = local_5098;
          while (uVar39 = uVar39 - 1, uVar39 != 0xffffffff) {
            ppuVar48 = (undefined **)ppuVar58[0xf];
            ppuVar33 = (undefined **)(long)(int)((uint)*puVar42 * 2 + -2);
            ppuVar58[5] = (undefined *)ppuVar33;
            if ((ppuVar33 < ppuVar48) &&
               (ppuVar58[(long)(ppuVar33 + 2)] != (undefined *)0xffffffffffffffff)) break;
            puVar42 = puVar42 + local_509a;
          }
LAB_0035605c:
          puVar42 = (ushort *)*ppuVar58;
          uVar46 = *puVar42;
          uVar31 = (ulong)(uVar46 - 0x62);
          switch(uVar31) {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
            *ppuVar58 = (undefined *)(puVar42 + 1);
            *(uint *)(ppuVar58 + 7) = *(uint *)(&DAT_004473e8 + uVar31 * 4);
            uVar39 = *(uint *)(&DAT_00447440 + uVar31 * 4);
            *(uint *)((long)ppuVar58 + 0x3c) = *(uint *)(&DAT_00447414 + uVar31 * 4);
            break;
          case 6:
          case 7:
            uVar44 = puVar42[2];
            *(uint *)(ppuVar58 + 7) = (uint)puVar42[1];
            *(uint *)((long)ppuVar58 + 0x3c) = (uint)uVar44;
            uVar39 = *(uint *)(&DAT_00447440 + (long)(int)(uVar46 - 0x62) * 4);
            if (uVar44 == 0) {
              *(uint *)((long)ppuVar58 + 0x3c) = 0xffffffff;
            }
            *ppuVar58 = (undefined *)(puVar42 + 3);
            break;
          default:
            ppuVar48 = &local_51a0;
            iVar19 = FUN_0034db8c(ppuVar58[5],*(uint *)(ppuVar58 + 8),ppuVar58,&local_5120);
            if (iVar19 == 0) {
              ppuVar58[10] = ppuVar58[10] + (long)local_51a0 * 2;
              ppuVar51 = extraout_x8_26;
              ppuVar36 = extraout_x9_26;
              goto LAB_0034ead4;
            }
            if (0 < iVar19) {
              ppuVar58[10] = (undefined *)local_5080;
            }
            ppuVar50 = param_8;
            if (local_50a0 == 0) {
              ppuVar57 = (undefined **)0x0;
              ppuVar51 = extraout_x8_26;
              ppuVar36 = extraout_x9_26;
            }
            else if (ppuVar58[10] < local_5080) {
              ppuVar57 = (undefined **)0x0;
              ppuVar51 = extraout_x8_26;
              ppuVar36 = extraout_x9_26;
            }
            else {
              if (local_5070 < ppuVar58[10]) {
                local_50d4 = 1;
                ppuVar51 = extraout_x8_26;
                ppuVar36 = extraout_x9_26;
                if (local_50a0 < 2) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar51 = extraout_x8_26;
                  ppuVar36 = extraout_x9_26;
                  goto LAB_0034ebd0;
                }
                goto LAB_0034ee28;
              }
              ppuVar57 = (undefined **)0x0;
              ppuVar51 = extraout_x8_26;
              ppuVar36 = extraout_x9_26;
            }
            goto LAB_0034ebd0;
          }
          ppuVar55 = (undefined **)(ulong)uVar39;
          puVar27 = ppuVar58[5];
          if ((puVar27 < ppuVar58[0xf]) &&
             (ppuVar58[(long)(puVar27 + 0x10)] != (undefined *)0xffffffffffffffff)) {
            if (ppuVar58[(long)(puVar27 + 0x10)] != ppuVar58[(long)(puVar27 + 0x11)])
            goto LAB_00356144;
            goto LAB_0034ead4;
          }
          if ((*(uint *)(ppuVar58 + 7) == 0) || ((local_5038 >> 9 & 1) != 0)) goto LAB_0034ead4;
LAB_00356144:
          ppuVar57 = (undefined **)0x1;
          while( true ) {
            uVar22 = *(uint *)(ppuVar58 + 7);
            ppuVar30 = (undefined **)(ulong)uVar22;
            if (uVar22 < (uint)ppuVar57) break;
            ppuVar48 = &local_5198;
            iVar19 = FUN_0034db8c(ppuVar58[5],*(uint *)(ppuVar58 + 8),ppuVar58,&local_5120);
            if (iVar19 != 0) {
              if (0 < iVar19) {
                ppuVar58[10] = (undefined *)local_5080;
              }
              if (((local_50a0 != 0) && (local_5080 <= ppuVar58[10])) && (local_5070 < ppuVar58[10])
                 ) {
                local_50d4 = 1;
                ppuVar51 = extraout_x8_27;
                ppuVar36 = extraout_x9_27;
                if (1 < local_50a0) goto LAB_0034ee28;
              }
              ppuVar57 = (undefined **)0x0;
              ppuVar50 = param_8;
              ppuVar51 = extraout_x8_27;
              ppuVar36 = extraout_x9_27;
              goto LAB_0034ebd0;
            }
            ppuVar57 = (undefined **)(ulong)((uint)ppuVar57 + 1);
            ppuVar58[10] = ppuVar58[10] + (long)local_5198 * 2;
            ppuVar51 = extraout_x8_27;
            ppuVar36 = extraout_x9_27;
          }
          if (uVar22 == *(uint *)((long)ppuVar58 + 0x3c)) goto LAB_0034ead4;
          if (uVar39 == 0) {
LAB_00356164:
            uVar15 = 0x14;
            ppuVar57 = (undefined **)*ppuVar58;
          }
          else {
            bVar14 = true;
            ppuVar58[1] = ppuVar58[10];
            ppuVar58[3] = ppuVar58[(long)(ppuVar58[5] + 0x11)] +
                          -(long)ppuVar58[(long)(ppuVar58[5] + 0x10)];
            while (uVar39 = (uint)ppuVar30, uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
              ppuVar48 = &local_5198;
              iVar19 = FUN_0034db8c(ppuVar58[5],*(uint *)(ppuVar58 + 8),ppuVar58,&local_5120);
              ppuVar51 = extraout_x8_29;
              ppuVar36 = extraout_x9_29;
              if (iVar19 != 0) {
                if (((0 < iVar19) && (local_50a0 != 0)) && (local_5070 < local_5080)) {
                  local_50d4 = 1;
                  if (1 < local_50a0) goto LAB_0034ee28;
                }
                break;
              }
              ppuVar30 = (undefined **)(ulong)(uVar39 + 1);
              if (ppuVar58[3] != local_5198) {
                bVar14 = false;
              }
              ppuVar58[10] = ppuVar58[10] + (long)local_5198 * 2;
            }
            if (bVar14) goto LAB_00356410;
            *(uint *)((long)ppuVar58 + 0x3c) = uVar39;
LAB_003563cc:
            uVar15 = 0x16;
            ppuVar57 = (undefined **)*ppuVar58;
          }
LAB_0034f570:
          *(undefined1 *)(ppuVar58 + 9) = uVar15;
          ppuVar30 = (undefined **)0x0;
          goto LAB_00356508;
        case 0x75:
          ppuVar30 = (undefined **)((long)local_5090 + (ulong)*(ushort *)((long)ppuVar33 + 2) * 2);
          if (local_5090 == ppuVar30) {
            uVar39 = 0;
          }
          else {
            uVar39 = (uint)*(ushort *)((long)ppuVar30 + 4);
          }
          if (*(uint *)(ppuVar58 + 0xd) == 0xffffffff) goto LAB_0035680c;
          puVar27 = ppuVar58[0xe];
          ppuVar49 = (undefined **)(ulong)(uVar39 | 0x40000);
          goto LAB_00356804;
        case 0x76:
        case 0x77:
          uVar39 = FUN_0034da84(ppuVar58,&local_5120,&local_51a0);
          ppuVar57 = (undefined **)(ulong)uVar39;
          ppuVar50 = param_8;
          if (0 < (int)uVar39) {
            ppuVar57 = (undefined **)0x0;
            ppuVar51 = extraout_x8_33;
            ppuVar36 = extraout_x9_33;
            goto LAB_0034ebd0;
          }
          ppuVar51 = extraout_x8_33;
          ppuVar36 = extraout_x9_33;
          if (uVar39 != 0) goto LAB_0034ebd0;
          ppuVar33 = (undefined **)(*ppuVar58 + (long)local_51a0 * 2);
          ppuVar51 = extraout_x8_33;
          ppuVar36 = extraout_x9_33;
          goto switchD_0034eafc_caseD_aa;
        case 0x78:
          do {
            ppuVar33 = (undefined **)((long)ppuVar33 + (ulong)*(ushort *)((long)ppuVar33 + 2) * 2);
          } while (*(short *)ppuVar33 == 0x78);
          goto switchD_0034eafc_caseD_aa;
        case 0x79:
        case 0x7a:
        case 0x7b:
        case 0x7c:
          ppuVar57 = (undefined **)((long)ppuVar33 + (ulong)*(ushort *)((long)ppuVar33 + 2) * -2);
          sVar9 = *(short *)ppuVar57;
          if (sVar9 == 0x84 || sVar9 == 0x88) {
            ppuVar30 = (undefined **)0x0;
          }
          else {
            local_51b8 = (undefined **)((long)local_5100 + (long)ppuVar58[0xe]);
            ppuVar30 = (undefined **)((long)local_51b8 - (long)ppuVar28);
            ppuVar58[0xe] = ppuVar30[0xe];
            if ((*(uint *)((long)local_51b8 + 0x34) & 0xffff0000) == 0x30000) {
              ppuVar57 = (undefined **)0x1;
              memcpy(ppuVar30 + 0x10,ppuVar58 + 0x10,(long)ppuVar58[0xf] << 3);
              ppuVar30[0xf] = ppuVar58[0xf];
              ppuVar58[4] = (undefined *)((long)ppuVar58 - (long)ppuVar30);
              ppuVar50 = param_8;
              ppuVar51 = extraout_x8_36;
              ppuVar36 = extraout_x9_36;
              goto LAB_0034ebd0;
            }
          }
          switch(sVar9) {
          case 0x7e:
          case 0x80:
            if (local_5068 < ppuVar58[10]) {
              local_5068 = (undefined **)ppuVar58[10];
            }
            ppuVar58[10] = ppuVar30[10];
          case 0x82:
            ppuVar58[4] = (undefined *)((long)ppuVar58 - (long)ppuVar30);
            while( true ) {
              puVar27 = *ppuVar30;
              if (*(short *)(puVar27 + (ulong)*(ushort *)(puVar27 + 2) * 2) != 0x78) break;
              *ppuVar30 = puVar27 + (ulong)*(ushort *)(puVar27 + 2) * 2;
            }
            break;
          case 0x7f:
          case 0x81:
            ppuVar57 = (undefined **)0x1;
            goto LAB_0034ebd0;
          case 0x83:
            iVar19 = FUN_00358d48(ppuVar30[10],ppuVar58[10],ppuVar34);
            ppuVar51 = extraout_x8_37;
            ppuVar36 = extraout_x9_37;
            if (iVar19 == 0) {
              ppuVar57 = (undefined **)0x0;
              ppuVar50 = param_8;
              ppuVar51 = extraout_x8_37;
              ppuVar36 = extraout_x9_37;
              goto LAB_0034ebd0;
            }
            break;
          case 0x86:
          case 0x87:
          case 0x8b:
          case 0x8c:
            uVar46 = *(ushort *)((long)ppuVar57 + 4);
            if ((uint)uVar46 == *(uint *)(ppuVar58 + 0xd)) {
              ppuVar57 = (undefined **)((long)local_51b8 - (long)ppuVar28);
              memcpy(ppuVar58 + 0x10,ppuVar57 + 0x10,(long)ppuVar57[0xf] << 3);
              ppuVar58[0xf] = ppuVar57[0xf];
              *(uint *)((long)ppuVar58 + 0x6c) = *(uint *)((long)ppuVar57 + 0x6c);
              *(uint *)(ppuVar58 + 0xd) = *(uint *)(ppuVar57 + 0xd);
              ppuVar33 = (undefined **)*ppuVar57;
              ppuVar51 = extraout_x8_38;
              ppuVar36 = extraout_x9_38;
              goto LAB_0034f050;
            }
            puVar27 = (undefined *)(ulong)((uint)uVar46 * 2 - 2);
            puVar56 = ppuVar30[10];
            *(uint *)((long)ppuVar58 + 0x6c) = (uint)uVar46;
            ppuVar58[(long)(puVar27 + 0x10)] = (undefined *)((long)puVar56 - (long)local_5088 >> 1);
            ppuVar58[(long)(puVar27 + 0x11)] =
                 (undefined *)((long)ppuVar58[10] - (long)local_5088 >> 1);
            ppuVar48 = local_5088;
            if (ppuVar58[0xf] <= puVar27) {
              ppuVar58[0xf] = puVar27 + 2;
            }
          }
          if (*(short *)*ppuVar58 == 0x7c) {
            ppuVar57 = (undefined **)0xfffffc1a;
            memcpy(ppuVar30 + 10,ppuVar58 + 10,sVar52);
            ppuVar50 = param_8;
            ppuVar51 = extraout_x8_39;
            ppuVar36 = extraout_x9_39;
            goto LAB_0034ebd0;
          }
          if ((*(char *)((long)ppuVar58 + 0x49) == 'y') ||
             ((ppuVar30 != (undefined **)0x0 && (ppuVar58[10] == ppuVar30[10])))) {
LAB_00356644:
            ppuVar33 = (undefined **)*ppuVar58;
            goto LAB_0034f050;
          }
          if (*(char *)((long)ppuVar58 + 0x49) == '{') {
            ppuVar57 = (undefined **)((long)*ppuVar58 + 4);
            uVar15 = 6;
          }
          else {
            uVar15 = 7;
          }
          goto LAB_0034f570;
        case 0x7d:
          uVar46 = *(ushort *)((long)ppuVar33 + 2);
          uVar39 = (uint)uVar46;
          if (uVar20 == 0) {
            if ((long)ppuVar58[10] - (long)local_5088 >> 1 < (long)(ulong)uVar46) {
              ppuVar57 = (undefined **)0x0;
              goto LAB_0034ebd0;
            }
            ppuVar58[10] = ppuVar58[10] + (ulong)uVar46 * -2;
          }
          else {
            ppuVar48 = (undefined **)0xdc00;
            for (; uVar39 != 0; uVar39 = uVar39 - 1) {
              ppuVar33 = (undefined **)ppuVar58[10];
              if (ppuVar33 <= local_5088) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              ppuVar58[10] = (undefined *)((long)ppuVar33 + -2);
              if ((*(ushort *)((long)ppuVar33 + -2) & 0xfc00) == 0xdc00) {
                ppuVar58[10] = (undefined *)((long)ppuVar33 + -4);
              }
            }
          }
          if (ppuVar58[10] < local_5070) {
            local_5070 = (undefined **)ppuVar58[10];
          }
          goto LAB_00356644;
        case 0x7e:
        case 0x80:
          *(uint *)(ppuVar58 + 7) = uVar22 | 0x20000;
LAB_003568fc:
          ppuVar30 = (undefined **)(ulong)*(uint *)(ppuVar58 + 7);
          ppuVar57 = (undefined **)
                     ((long)*ppuVar58 + (ulong)(byte)(&DAT_00448388)[*(ushort *)*ppuVar58] * 2);
          uVar15 = 3;
          goto LAB_00356504;
        case 0x7f:
        case 0x81:
          *(uint *)(ppuVar58 + 7) = uVar22 | 0x20000;
LAB_003569b0:
          ppuVar30 = (undefined **)(ulong)*(uint *)(ppuVar58 + 7);
          ppuVar57 = (undefined **)
                     ((long)*ppuVar58 + (ulong)(byte)(&DAT_00448388)[*(ushort *)*ppuVar58] * 2);
          uVar15 = 4;
          goto LAB_00356504;
        case 0x82:
        case 0x83:
        case 0x89:
          *(uint *)(ppuVar58 + 7) = uVar22 | 0x20000;
          goto LAB_003566d4;
        case 0x84:
          if ((local_50d0 != 0) || (*(uint *)(ppuVar58 + 6) == 0)) {
            *(uint *)(ppuVar58 + 7) = 0;
            goto LAB_003566d4;
          }
LAB_00356704:
          puVar42 = (ushort *)*ppuVar58;
          uVar46 = puVar42[puVar42[1]];
          ppuVar58[1] = (undefined *)(puVar42 + puVar42[1]);
          if (uVar46 == 0x78) {
            ppuVar57 = (undefined **)(puVar42 + (byte)(&DAT_00448388)[(int)(uint)*puVar42]);
            uVar15 = 1;
            goto LAB_0034f570;
          }
          ppuVar57 = (undefined **)(puVar42 + (byte)(&DAT_00448388)[(int)(uint)*puVar42]);
          *ppuVar58 = (undefined *)ppuVar57;
          goto LAB_0034ead4;
        case 0x85:
        case 0x8a:
          *(uint *)(ppuVar58 + 8) = 0;
          goto LAB_003564cc;
        case 0x86:
        case 0x8b:
          *(uint *)(ppuVar58 + 7) = *(ushort *)((long)ppuVar33 + 4) | 0x10000;
LAB_003566d4:
          ppuVar30 = (undefined **)(ulong)*(uint *)(ppuVar58 + 7);
          ppuVar57 = (undefined **)
                     ((long)*ppuVar58 + (ulong)(byte)(&DAT_00448388)[*(ushort *)*ppuVar58] * 2);
          uVar15 = 2;
          goto LAB_00356504;
        case 0x87:
        case 0x8c:
          *(uint *)(ppuVar58 + 8) = 0;
LAB_003565e8:
          uVar39 = *(ushort *)(*ppuVar58 + 4) | 0x10000;
          goto LAB_003564d0;
        case 0x88:
        case 0x8d:
          puVar27 = (undefined *)(ulong)*(ushort *)((long)ppuVar33 + 2);
          sVar9 = *(short *)((long)ppuVar33 + (long)puVar27 * 2);
          ppuVar58[3] = puVar27;
          if (sVar9 != 0x78) {
            ppuVar58[3] = puVar27 + -2;
          }
          sVar9 = *(short *)((long)ppuVar33 + 4);
          *ppuVar58 = (undefined *)((long)ppuVar33 + 4);
          if ((ushort)(sVar9 - 0x76U) < 2) {
            uVar39 = FUN_0034da84(ppuVar58,&local_5120,&local_51a0);
            ppuVar57 = (undefined **)(ulong)uVar39;
            ppuVar50 = param_8;
            if (0 < (int)uVar39) {
              ppuVar57 = (undefined **)0x0;
              ppuVar51 = extraout_x8_34;
              ppuVar36 = extraout_x9_34;
              goto LAB_0034ebd0;
            }
            ppuVar51 = extraout_x8_34;
            ppuVar36 = extraout_x9_34;
            if (uVar39 != 0) goto LAB_0034ebd0;
            *ppuVar58 = *ppuVar58 + (long)local_51a0 * 2;
            ppuVar58[3] = ppuVar58[3] + -(long)local_51a0;
            ppuVar51 = extraout_x8_34;
            ppuVar36 = extraout_x9_34;
          }
          psVar43 = (short *)*ppuVar58;
          sVar9 = *psVar43;
          switch(sVar9) {
          case 0x8e:
            puVar27 = (undefined *)(long)(int)((uint)(ushort)psVar43[1] * 2 + -2);
            if (ppuVar58[0xf] <= puVar27) break;
            uVar39 = (uint)(ppuVar58[(long)(puVar27 + 0x10)] != (undefined *)0xffffffffffffffff);
            goto LAB_00356b44;
          case 0x8f:
            uVar39 = (uint)(ushort)psVar43[2];
            puVar42 = (ushort *)
                      ((long)local_5098 +
                      (long)(int)((uint)(ushort)psVar43[1] * (uint)local_509a) * 2);
            while (uVar39 = uVar39 - 1, uVar39 != 0xffffffff) {
              ppuVar48 = (undefined **)ppuVar58[0xf];
              ppuVar33 = (undefined **)(long)(int)((uint)*puVar42 * 2 + -2);
              if ((ppuVar33 < ppuVar48) &&
                 (ppuVar58[(long)(ppuVar33 + 2)] != (undefined *)0xffffffffffffffff))
              goto switchD_00356b1c_caseD_93;
              puVar42 = puVar42 + local_509a;
            }
            break;
          case 0x90:
            if (*(uint *)(ppuVar58 + 0xd) != 0xffffffff) {
              if ((ushort)psVar43[1] != 0xffff) {
                uVar39 = (uint)(*(uint *)(ppuVar58 + 0xd) == (uint)(ushort)psVar43[1]);
                goto LAB_00356b44;
              }
              goto switchD_00356b1c_caseD_93;
            }
            break;
          case 0x91:
            if (*(uint *)(ppuVar58 + 0xd) != 0xffffffff) {
              uVar39 = (uint)(ushort)psVar43[2];
              puVar42 = (ushort *)
                        ((long)local_5098 +
                        (long)(int)((uint)(ushort)psVar43[1] * (uint)local_509a) * 2);
              ppuVar48 = local_5098;
              while (uVar39 = uVar39 - 1, uVar39 != 0xffffffff) {
                ppuVar48 = (undefined **)(ulong)*puVar42;
                if (*(uint *)(ppuVar58 + 0xd) == (uint)*puVar42) goto switchD_00356b1c_caseD_93;
                puVar42 = puVar42 + local_509a;
              }
            }
            break;
          case 0x92:
          case 0xa0:
            break;
          case 0x93:
switchD_00356b1c_caseD_93:
            uVar39 = 1;
            goto LAB_00356b44;
          default:
            ppuVar58[1] = (undefined *)psVar43;
            *(uint *)(ppuVar58 + 7) = (uint)(sVar9 == 0x7e || sVar9 == 0x80);
LAB_00356c7c:
            ppuVar30 = (undefined **)(ulong)(*(ushort *)*ppuVar58 | 0x30000);
            ppuVar57 = (undefined **)
                       ((long)ppuVar58[1] + (ulong)(byte)(&DAT_00448388)[*(ushort *)ppuVar58[1]] * 2
                       );
            uVar15 = 5;
            goto LAB_00356504;
          }
          uVar39 = 0;
LAB_00356b44:
          if (uVar39 == 0) {
            puVar27 = ppuVar58[3];
          }
          else {
            puVar27 = (undefined *)(ulong)(byte)(&DAT_00448388)[*(ushort *)*ppuVar58];
          }
          ppuVar57 = (undefined **)((long)*ppuVar58 + puVar27 * 2);
          *ppuVar58 = (undefined *)ppuVar57;
          if (*(char *)((long)ppuVar58 + 0x49) == -0x73) {
            ppuVar30 = (undefined **)0x2008d;
            *(undefined1 *)(ppuVar58 + 9) = 0x23;
            goto LAB_00356508;
          }
          goto LAB_0034ead4;
        case 0x94:
          ppuVar57 = (undefined **)((long)ppuVar33 + 2);
          uVar15 = 9;
          ppuVar58[1] = (undefined *)ppuVar57;
          goto LAB_0034f570;
        case 0x95:
          psVar43 = (short *)((long)ppuVar33 + 2);
          do {
            psVar43 = psVar43 + (ushort)psVar43[1];
          } while (*psVar43 == 0x78);
          ppuVar57 = (undefined **)(psVar43 + 2);
          ppuVar58[1] = (undefined *)psVar43;
          uVar15 = 10;
          goto LAB_0034f570;
        case 0x96:
          *(uint *)(ppuVar58 + 8) = 1;
          sVar9 = *(short *)((long)ppuVar33 + 2);
          *ppuVar58 = (undefined *)((long)ppuVar33 + 2);
          if (sVar9 == 0x87 || sVar9 == 0x8c) goto LAB_003565e8;
LAB_003564cc:
          uVar39 = 0x20000;
LAB_003564d0:
          *(uint *)(ppuVar58 + 7) = uVar39;
          *(uint *)((long)ppuVar58 + 0x3c) = 0;
          ppuVar58[2] = *ppuVar58;
LAB_003564dc:
          ppuVar58[1] = ppuVar58[10];
          ppuVar30 = (undefined **)(ulong)*(uint *)(ppuVar58 + 7);
          ppuVar57 = (undefined **)
                     ((long)*ppuVar58 + (ulong)(byte)(&DAT_00448388)[*(ushort *)*ppuVar58] * 2);
          uVar15 = 8;
          goto LAB_00356504;
        case 0x97:
          uVar46 = *(ushort *)ppuVar33;
          local_5058 = (uint *)((long)ppuVar33 + 4);
          ppuVar58[0xc] = (undefined *)((long)ppuVar33 + 4);
          ppuVar57 = (undefined **)
                     ((long)ppuVar33 +
                     ((ulong)(byte)(&DAT_00448388)[uVar46] + (ulong)*(ushort *)((long)ppuVar33 + 2))
                     * 2);
          uVar15 = 0xc;
          goto LAB_0034f570;
        case 0x98:
          ppuVar57 = (undefined **)
                     ((long)ppuVar33 + (ulong)(byte)(&DAT_00448388)[*(ushort *)ppuVar33] * 2);
          uVar15 = 0xe;
          goto LAB_0034f570;
        case 0x99:
          uVar46 = *(ushort *)ppuVar33;
          local_5058 = (uint *)((long)ppuVar33 + 4);
          ppuVar58[0xc] = (undefined *)((long)ppuVar33 + 4);
          ppuVar57 = (undefined **)
                     ((long)ppuVar33 +
                     ((ulong)(byte)(&DAT_00448388)[uVar46] + (ulong)*(ushort *)((long)ppuVar33 + 2))
                     * 2);
          uVar15 = 0xf;
          goto LAB_0034f570;
        case 0x9a:
          ppuVar57 = (undefined **)
                     ((long)ppuVar33 + (ulong)(byte)(&DAT_00448388)[*(ushort *)ppuVar33] * 2);
          uVar15 = 0x10;
          goto LAB_0034f570;
        case 0x9b:
          local_5034 = local_5034 + 1;
          if (local_5034 <= local_5030) {
            ppuVar33 = (undefined **)
                       ((long)ppuVar33 +
                       (long)(int)((uint)(byte)(&DAT_00448388)[(int)(uint)*(ushort *)ppuVar33] +
                                  (uint)*(ushort *)((long)ppuVar33 + 2)) * 2);
            goto switchD_0034eafc_caseD_aa;
          }
          ppuVar57 = (undefined **)
                     ((long)ppuVar33 +
                     ((ulong)(byte)(&DAT_00448388)[(int)(uint)*(ushort *)ppuVar33] +
                     (ulong)*(ushort *)((long)ppuVar33 + 2)) * 2);
          uVar15 = 0x11;
          goto LAB_0034f570;
        case 0x9c:
          ppuVar57 = (undefined **)
                     ((long)ppuVar33 + (ulong)(byte)(&DAT_00448388)[*(ushort *)ppuVar33] * 2);
          uVar15 = 0x12;
          goto LAB_0034f570;
        case 0x9d:
          uVar46 = *(ushort *)ppuVar33;
          local_5058 = (uint *)((long)ppuVar33 + 4);
          ppuVar58[0xc] = (undefined *)((long)ppuVar33 + 4);
          ppuVar57 = (undefined **)
                     ((long)ppuVar33 +
                     ((ulong)(byte)(&DAT_00448388)[uVar46] + (ulong)*(ushort *)((long)ppuVar33 + 2))
                     * 2);
          uVar15 = 0x13;
          goto LAB_0034f570;
        case 0x9e:
          ppuVar57 = (undefined **)
                     ((long)ppuVar33 + (ulong)(byte)(&DAT_00448388)[*(ushort *)ppuVar33] * 2);
          uVar15 = 0xd;
          goto LAB_0034f570;
        case 0x9f:
          uVar46 = *(ushort *)ppuVar33;
          local_5058 = (uint *)((long)ppuVar33 + 4);
          ppuVar58[0xc] = (undefined *)((long)ppuVar33 + 4);
          ppuVar57 = (undefined **)
                     ((long)ppuVar33 +
                     ((ulong)(byte)(&DAT_00448388)[uVar46] + (ulong)*(ushort *)((long)ppuVar33 + 2))
                     * 2);
          uVar15 = 0x24;
          goto LAB_0034f570;
        case 0xa0:
          ppuVar57 = (undefined **)0x0;
          goto LAB_0034ebd0;
        case 0xa2:
          ppuVar33 = (undefined **)ppuVar58[10];
        case 0xf5:
          local_5200 = ppuVar58;
          if (local_5068 < ppuVar33) {
            ppuVar57 = (undefined **)0xfffffc19;
            local_5068 = ppuVar33;
          }
          else {
            ppuVar57 = (undefined **)0xfffffc19;
          }
LAB_0034ebd0:
          ppuVar30 = &PTR_typeinfo_004fc000;
          param_8 = ppuVar50;
switchD_0034eafc_caseD_ab:
          local_5270 = ppuVar30[0x1ca];
LAB_00357fb4:
          if (*(uint *)(ppuVar58 + 6) == 0) goto LAB_0034eca0;
          ppuVar58 = (undefined **)((long)ppuVar58 - (long)ppuVar58[4]);
          local_5018[0x1a] = local_5018[0x1a] | 2;
          ppuVar33 = local_5080;
          bVar3 = *(byte *)(ppuVar58 + 9);
          iVar19 = (int)ppuVar57;
          if (bVar3 == 0x1f) {
            if (iVar19 != 0) goto LAB_00357fb4;
            uVar39 = *(uint *)(ppuVar58 + 7);
            *(uint *)(ppuVar58 + 7) = uVar39 + 1;
            if (uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
              ppuVar33 = (undefined **)ppuVar58[10];
switchD_0034eafc_caseD_be:
              if (local_5080 <= ppuVar33) {
                if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                  local_50d4 = 1;
                  goto joined_r0x00353d9c;
                }
                goto LAB_0034f600;
              }
              uVar46 = *(ushort *)ppuVar33;
              ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
              if (*(uint *)(ppuVar58 + 8) != (uint)uVar46) goto LAB_00350270;
            }
          }
          else if (bVar3 < 0x20) {
            if (bVar3 == 0xf) {
LAB_00357ec4:
              if (iVar19 == 0) {
                ppuVar57 = (undefined **)0xfffffc1c;
                local_5040 = *(uint *)(ppuVar58 + 0xd);
              }
              goto LAB_00357fb4;
            }
            if (bVar3 < 0x10) {
              if (bVar3 == 7) {
                if (iVar19 == 0) goto LAB_00356644;
                goto LAB_00357fb4;
              }
              if (bVar3 < 8) {
                if (bVar3 != 3) {
                  if (bVar3 < 4) {
                    if (bVar3 != 1) {
                      if (bVar3 != 2) goto switchD_0034eafc_caseD_62;
                      if (iVar19 == -0x3e1) {
                        psVar43 = (short *)*ppuVar58;
                        if ((psVar43 + (ushort)psVar43[1] <= local_5050) ||
                           ((*psVar43 != 0x78 && (psVar43[(ushort)psVar43[1]] != 0x78))))
                        goto LAB_00357fb4;
                      }
                      else if (iVar19 != 0) goto LAB_00357fb4;
                      puVar27 = *ppuVar58;
                      sVar9 = *(short *)(puVar27 + (ulong)*(ushort *)(puVar27 + 2) * 2);
                      *ppuVar58 = puVar27 + (ulong)*(ushort *)(puVar27 + 2) * 2;
                      if (sVar9 != 0x78) goto LAB_0034f600;
                      goto LAB_003566d4;
                    }
                    if (iVar19 == 0) {
                      *ppuVar58 = ppuVar58[1];
                      goto LAB_00356704;
                    }
                    goto LAB_00357fb4;
                  }
                  if (bVar3 != 5) {
                    if (bVar3 < 6) {
                      if (iVar19 < -0x3e2) {
                        if (-0x3e6 < iVar19) {
                          psVar43 = (short *)*ppuVar58;
                          do {
                            psVar43 = psVar43 + (ushort)psVar43[1];
                          } while (*psVar43 == 0x78);
                          *ppuVar58 = (undefined *)psVar43;
                          goto LAB_00356644;
                        }
                        if (iVar19 == -999) goto LAB_0034f600;
                        goto LAB_00357fb4;
                      }
                      if (iVar19 != 0) {
                        if (iVar19 == 1) goto LAB_0034f600;
                        if (iVar19 != -0x3e1) goto LAB_00357fb4;
                      }
                      puVar27 = *ppuVar58;
                      sVar9 = *(short *)(puVar27 + (ulong)*(ushort *)(puVar27 + 2) * 2);
                      *ppuVar58 = puVar27 + (ulong)*(ushort *)(puVar27 + 2) * 2;
                      if (sVar9 == 0x78) goto LAB_003569b0;
                      goto LAB_00356644;
                    }
                    if (iVar19 == 0) {
                      ppuVar33 = (undefined **)(*ppuVar58 + (ulong)*(ushort *)(*ppuVar58 + 2) * -2);
                      goto switchD_0034eafc_caseD_aa;
                    }
                    goto LAB_00357fb4;
                  }
                  if (iVar19 < -0x3e2) {
                    if (-0x3e6 < iVar19) goto LAB_00356d40;
                    if (iVar19 != -999) goto LAB_00357fb4;
                    memcpy(ppuVar58 + 0x10,local_5200 + 0x10,(long)local_5200[0xf] << 3);
                    ppuVar58[0xf] = local_5200[0xf];
                    ppuVar51 = extraout_x8_35;
                    ppuVar36 = extraout_x9_35;
LAB_00356ce4:
                    uVar39 = *(uint *)(ppuVar58 + 7);
                  }
                  else {
                    if (iVar19 != 0) {
                      if (iVar19 == 1) goto LAB_00356ce4;
                      if (iVar19 != -0x3e1) goto LAB_00357fb4;
                    }
                    puVar27 = ppuVar58[1];
                    sVar9 = *(short *)(puVar27 + (ulong)*(ushort *)(puVar27 + 2) * 2);
                    ppuVar58[1] = puVar27 + (ulong)*(ushort *)(puVar27 + 2) * 2;
                    if (sVar9 == 0x78) goto LAB_00356c7c;
LAB_00356d40:
                    uVar39 = (uint)(*(uint *)(ppuVar58 + 7) == 0);
                  }
                  if (uVar39 != 0) {
                    psVar43 = (short *)*ppuVar58;
                    do {
                      psVar43 = psVar43 + (ushort)psVar43[1];
                    } while (*psVar43 == 0x78);
                    *ppuVar58 = (undefined *)psVar43;
                  }
                  goto LAB_00356b44;
                }
                if (iVar19 == -999) {
                  memcpy(ppuVar58 + 0x10,local_5200 + 0x10,(long)local_5200[0xf] << 3);
                  ppuVar58[0xf] = local_5200[0xf];
                  ppuVar58[0xc] = local_5200[0xc];
                  ppuVar33 = (undefined **)*ppuVar58;
                  do {
                    ppuVar33 = (undefined **)
                               ((long)ppuVar33 + (ulong)*(ushort *)((long)ppuVar33 + 2) * 2);
                    ppuVar51 = extraout_x8_32;
                    ppuVar36 = extraout_x9_32;
                  } while (*(short *)ppuVar33 == 0x78);
                  goto LAB_0034f050;
                }
                if (iVar19 == 0 || iVar19 == -0x3e1) {
                  puVar27 = *ppuVar58;
                  sVar9 = *(short *)(puVar27 + (ulong)*(ushort *)(puVar27 + 2) * 2);
                  *ppuVar58 = puVar27 + (ulong)*(ushort *)(puVar27 + 2) * 2;
                  if (sVar9 != 0x78) goto LAB_0034f600;
                  goto LAB_003568fc;
                }
                goto LAB_00357fb4;
              }
              if (bVar3 != 0xb) {
                if (bVar3 < 0xc) {
                  if (bVar3 == 9) {
                    if (iVar19 == 0) {
                      ppuVar33 = (undefined **)ppuVar58[1];
                      do {
                        ppuVar33 = (undefined **)
                                   ((long)ppuVar33 + (ulong)*(ushort *)((long)ppuVar33 + 2) * 2);
                      } while (*(short *)ppuVar33 == 0x78);
                      ppuVar58[1] = (undefined *)ppuVar33;
                      goto LAB_0034f050;
                    }
                  }
                  else {
                    if (bVar3 < 10) {
                      if (iVar19 == -0x3e6) {
                        *(uint *)((long)ppuVar58 + 0x3c) = 1;
                        if (ppuVar58[10] != ppuVar58[1]) {
                          *ppuVar58 = ppuVar58[2];
                          goto LAB_003564dc;
                        }
                        psVar43 = (short *)*ppuVar58;
                        do {
                          psVar43 = psVar43 + (ushort)psVar43[1];
                        } while (*psVar43 == 0x78);
                        *ppuVar58 = (undefined *)psVar43;
                      }
                      else {
                        if (iVar19 == -0x3e1) {
                          psVar43 = (short *)*ppuVar58;
                          if ((psVar43 + (ushort)psVar43[1] <= local_5050) ||
                             ((*psVar43 != 0x78 && (psVar43[(ushort)psVar43[1]] != 0x78))))
                          goto LAB_00357fb4;
                        }
                        else if (iVar19 != 0) goto LAB_00357fb4;
                        puVar27 = *ppuVar58;
                        sVar9 = *(short *)(puVar27 + (ulong)*(ushort *)(puVar27 + 2) * 2);
                        *ppuVar58 = puVar27 + (ulong)*(ushort *)(puVar27 + 2) * 2;
                        if (sVar9 == 0x78) goto LAB_003564dc;
                      }
                      if ((*(uint *)((long)ppuVar58 + 0x3c) == 0) && (*(uint *)(ppuVar58 + 8) == 0))
                      goto LAB_0034f600;
                      goto LAB_00356644;
                    }
                    if (iVar19 == 0) goto LAB_0034eeec;
                  }
                }
                else if (bVar3 == 0xd) {
LAB_00357d20:
                  if (iVar19 == 0) {
                    ppuVar57 = (undefined **)0xfffffc1b;
                    local_5040 = *(uint *)(ppuVar58 + 0xd);
                  }
                }
                else {
                  if (0xd < bVar3) goto LAB_00357ec4;
                  if (iVar19 == -0x3e2) {
                    iVar19 = FUN_0035918c(*ppuVar58 + 4,local_5048);
                    ppuVar51 = extraout_x8_43;
                    ppuVar36 = extraout_x9_43;
                    if (iVar19 == 0) {
                      local_5048 = (undefined **)ppuVar58[10];
                      goto LAB_00357ccc;
                    }
                  }
                }
                goto LAB_00357fb4;
              }
              psVar43 = (short *)ppuVar58[1];
              uVar46 = psVar43[1];
              if (iVar19 + 0x3e5U < 5) {
                ppuVar48 = (undefined **)(ulong)local_5040;
                if (local_5040 != (*(uint *)(ppuVar58 + 7) ^ 0x40000)) goto LAB_00357fb4;
                if (((iVar19 != -0x3e1) || (psVar43 + uVar46 <= local_5050)) ||
                   ((*psVar43 != 0x78 && (psVar43[uVar46] != 0x78)))) goto LAB_0034f600;
              }
              else if (iVar19 != 0) goto LAB_00357fb4;
              sVar9 = psVar43[uVar46];
              ppuVar58[1] = (undefined *)(psVar43 + uVar46);
              if (sVar9 == 0x78) goto LAB_00356818;
            }
            else if (bVar3 == 0x17) {
              if (iVar19 != 0) goto LAB_00357fb4;
              uVar39 = *(uint *)(ppuVar58 + 7);
              *(uint *)(ppuVar58 + 7) = uVar39 + 1;
              if (uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
                ppuVar33 = (undefined **)ppuVar58[10];
                if (local_5080 <= ppuVar33) {
                  if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                    local_50d4 = 1;
                    goto joined_r0x00353d9c;
                  }
                  goto LAB_0034f600;
                }
                ppuVar40 = (undefined **)((long)ppuVar33 + 2);
                ppuVar33 = (undefined **)(ulong)*(ushort *)ppuVar33;
switchD_0034eafc_caseD_c3:
                ppuVar58[10] = (undefined *)ppuVar40;
                if ((uint)ppuVar33 < 0x100) {
                  if (((byte)ppuVar58[2][(ulong)ppuVar33 >> 3 & 0x1fff] >>
                       (ulong)((uint)ppuVar33 & 7) & 1) != 0) goto LAB_003506d4;
                }
                else if (*(char *)((long)ppuVar58 + 0x49) != 'n') goto LAB_003506d4;
              }
            }
            else {
              if (bVar3 < 0x18) {
                if (bVar3 == 0x13) {
LAB_00357efc:
                  if (iVar19 == 0) {
                    ppuVar57 = (undefined **)0xfffffc1f;
                    local_5050 = (short *)*ppuVar58;
                    local_5040 = *(uint *)(ppuVar58 + 0xd);
                  }
                  goto LAB_00357fb4;
                }
                if (bVar3 < 0x14) {
                  if (bVar3 == 0x11) {
                    if (iVar19 == 0) {
                      ppuVar57 = (undefined **)0xfffffc1e;
                      local_5048 = (undefined **)(*ppuVar58 + 4);
                      local_5040 = *(uint *)(ppuVar58 + 0xd);
                    }
                  }
                  else {
                    if (0x11 < bVar3) goto LAB_00357efc;
                    if (iVar19 == 0) {
                      local_5048 = (undefined **)ppuVar58[10];
                      local_5040 = *(uint *)(ppuVar58 + 0xd);
LAB_00357ccc:
                      ppuVar57 = (undefined **)0xfffffc1d;
                    }
                  }
                  goto LAB_00357fb4;
                }
                if (bVar3 != 0x15) {
                  if (bVar3 < 0x16) {
                    if ((iVar19 == 0) &&
                       (uVar39 = *(uint *)(ppuVar58 + 7), *(uint *)(ppuVar58 + 7) = uVar39 + 1,
                       uVar39 < *(uint *)((long)ppuVar58 + 0x3c))) {
                      ppuVar48 = &local_5198;
                      iVar19 = FUN_0034db8c(ppuVar58[5],*(uint *)(ppuVar58 + 8),ppuVar58,&local_5120
                                           );
                      ppuVar51 = extraout_x8_28;
                      ppuVar36 = extraout_x9_28;
                      if (iVar19 == 0) {
                        ppuVar58[10] = ppuVar58[10] + (long)local_5198 * 2;
                        goto LAB_00356164;
                      }
                      if (0 < iVar19) {
                        ppuVar58[10] = (undefined *)local_5080;
                      }
                      if ((((local_50a0 != 0) && (local_5080 <= ppuVar58[10])) &&
                          (local_5070 < ppuVar58[10])) && (local_50d4 = 1, 1 < local_50a0))
                      goto LAB_0034ee28;
                    }
                  }
                  else if (iVar19 == 0) {
                    if (ppuVar58[10] != ppuVar58[1]) {
                      ppuVar58[10] = ppuVar58[1];
                      uVar39 = *(uint *)(ppuVar58 + 7);
                      *(uint *)((long)ppuVar58 + 0x3c) = *(uint *)((long)ppuVar58 + 0x3c) - 1;
                      for (; uVar39 < *(uint *)((long)ppuVar58 + 0x3c); uVar39 = uVar39 + 1) {
                        ppuVar48 = &local_5198;
                        FUN_0034db8c(ppuVar58[5],*(uint *)(ppuVar58 + 8),ppuVar58,&local_5120);
                        ppuVar58[10] = ppuVar58[10] + (long)local_5198 * 2;
                        ppuVar51 = extraout_x8_44;
                        ppuVar36 = extraout_x9_44;
                      }
                      goto LAB_003563cc;
                    }
                    goto LAB_00357e70;
                  }
                  goto LAB_00357fb4;
                }
                if (iVar19 != 0) goto LAB_00357fb4;
                ppuVar58[10] = ppuVar58[10] + (long)ppuVar58[3] * -2;
LAB_00356410:
                ppuVar57 = (undefined **)0x0;
                ppuVar50 = param_8;
                if (ppuVar58[1] <= ppuVar58[10]) {
                  uVar15 = 0x15;
                  ppuVar57 = (undefined **)*ppuVar58;
                  goto LAB_0034f570;
                }
                goto LAB_0034ebd0;
              }
              if (bVar3 == 0x1b) {
                if (iVar19 != 0) goto LAB_00357fb4;
                uVar39 = *(uint *)(ppuVar58 + 7);
                *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                if (*(uint *)((long)ppuVar58 + 0x3c) <= uVar39) goto LAB_0034f600;
                ppuVar33 = (undefined **)ppuVar58[10];
                if (ppuVar33 < local_5080) {
                  uVar46 = *(ushort *)ppuVar33;
                  ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                  if (*(uint *)(ppuVar58 + 8) == (uint)uVar46) goto LAB_0034f7e8;
                }
                else if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                  local_50d4 = 1;
                  goto joined_r0x00353d9c;
                }
              }
              else if (bVar3 < 0x1c) {
                if (bVar3 != 0x19) {
                  if (0x19 < bVar3) {
                    ppuVar58[10] = ppuVar58[10] + -2;
                    if (iVar19 == 0) goto LAB_0034f9b8;
                    goto LAB_00357fb4;
                  }
                  if (iVar19 != 0) goto LAB_00357fb4;
                  ppuVar58[10] = ppuVar58[10] + -2;
LAB_003508dc:
                  ppuVar57 = (undefined **)0x0;
                  ppuVar50 = param_8;
                  if (ppuVar58[1] <= ppuVar58[10]) {
                    uVar15 = 0x18;
                    ppuVar57 = (undefined **)*ppuVar58;
                    goto LAB_0034f570;
                  }
                  goto LAB_0034ebd0;
                }
                if (iVar19 != 0) goto LAB_00357fb4;
                uVar39 = *(uint *)(ppuVar58 + 7);
                *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                if (uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
                  ppuVar33 = (undefined **)ppuVar58[10];
                  if (local_5080 <= ppuVar33) {
                    if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                      local_50d4 = 1;
                      goto joined_r0x00353d9c;
                    }
                    goto LAB_0034f600;
                  }
                  if (((uint)*(ushort *)ppuVar33 == *(uint *)(ppuVar58 + 8)) ||
                     ((uint)*(ushort *)ppuVar33 == *(uint *)((long)ppuVar58 + 0x44))) {
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    goto LAB_0034f88c;
                  }
                }
              }
              else {
                if (bVar3 != 0x1d) {
                  if (bVar3 < 0x1e) {
                    ppuVar58[10] = ppuVar58[10] + -2;
                    if (iVar19 == 0) goto LAB_0034fb14;
                  }
                  else if (iVar19 == 0) {
                    ppuVar58[10] = ppuVar58[10] + -2;
                    goto LAB_003500e8;
                  }
                  goto LAB_00357fb4;
                }
                if (iVar19 != 0) goto LAB_00357fb4;
                uVar39 = *(uint *)(ppuVar58 + 7);
                *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                if (*(uint *)((long)ppuVar58 + 0x3c) <= uVar39) goto LAB_0034f600;
                ppuVar33 = (undefined **)ppuVar58[10];
                if (ppuVar33 < local_5080) {
                  if ((*(uint *)(ppuVar58 + 8) != (uint)*(ushort *)ppuVar33) &&
                     ((uint)*(ushort *)ppuVar33 != *(uint *)((long)ppuVar58 + 0x44))) {
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    goto LAB_0034fef8;
                  }
                }
                else if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                  local_50d4 = 1;
                  goto joined_r0x00353d9c;
                }
              }
            }
          }
          else {
            if (bVar3 == 0xcf) {
              if (iVar19 == 0) {
                puVar27 = ppuVar58[10];
                ppuVar58[10] = puVar27 + -2;
                if ((*(ushort *)(puVar27 + -2) & 0xfc00) == 0xdc00) {
                  ppuVar58[10] = puVar27 + -4;
                }
                goto LAB_00350324;
              }
              goto LAB_00357fb4;
            }
            if (bVar3 < 0xd0) {
              if (bVar3 == 0x65) {
                if (iVar19 == 0) {
                  puVar27 = ppuVar58[10];
                  ppuVar58[10] = puVar27 + -2;
                  if (puVar27 <= ppuVar58[1]) goto LAB_0034f600;
                  if ((uVar20 != 0) && ((*(ushort *)(puVar27 + -2) & 0xfc00) == 0xdc00)) {
                    ppuVar58[10] = puVar27 + -4;
                  }
                  goto LAB_00350b28;
                }
                goto LAB_00357fb4;
              }
              if (bVar3 < 0x66) {
                if (bVar3 == 0x22) {
                  if (iVar19 == 0) {
                    puVar27 = ppuVar58[10];
                    ppuVar58[10] = puVar27 + -2;
                    if ((((*(uint *)(ppuVar58 + 8) == 0x11) && (ppuVar58[1] < puVar27 + -2)) &&
                        (*(short *)(puVar27 + -2) == 10)) && (*(short *)(puVar27 + -4) == 0xd)) {
                      ppuVar58[10] = puVar27 + -4;
                    }
                    goto LAB_003558e4;
                  }
                  goto LAB_00357fb4;
                }
                if (bVar3 < 0x23) {
                  if (bVar3 == 0x20) {
                    if (iVar19 == 0) {
                      ppuVar58[10] = ppuVar58[10] + -2;
                      goto LAB_0035043c;
                    }
                    goto LAB_00357fb4;
                  }
                  if (bVar3 != 0x21) goto switchD_0034eafc_caseD_62;
                  if (iVar19 != 0) goto LAB_00357fb4;
                  uVar39 = *(uint *)(ppuVar58 + 7);
                  *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                  if (*(uint *)((long)ppuVar58 + 0x3c) <= uVar39) goto LAB_0034f600;
                  ppuVar33 = (undefined **)ppuVar58[10];
                  if (local_5080 <= ppuVar33) {
                    if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                      local_50d4 = 1;
                      goto joined_r0x00353d9c;
                    }
                    goto LAB_0034f600;
                  }
                  if (*(uint *)(ppuVar58 + 8) == 0xc) {
                    if (iStack_502c == 0) {
                      if ((ppuVar33 <=
                           (undefined **)((long)local_5080 + (local_5028 & 0xffffffff) * -2)) &&
                         (*(short *)ppuVar33 == local_5028._4_2_)) {
                        if ((int)local_5028 == 1) {
                          ppuVar57 = (undefined **)0x1;
                        }
                        else {
                          ppuVar57 = (undefined **)
                                     (ulong)(*(short *)((long)ppuVar33 + 2) == local_5028._6_2_);
                        }
                      }
                      uVar39 = (uint)ppuVar57 & 1;
                    }
                    else {
                      ppuVar48 = ppuVar34;
                      iVar19 = FUN_00358734();
                      uVar39 = (uint)(iVar19 != 0);
                      ppuVar51 = extraout_x8_22;
                      ppuVar36 = extraout_x9_22;
                    }
                    if (uVar39 != 0) goto LAB_0034f600;
                  }
                  puVar42 = (ushort *)ppuVar58[10];
                  ppuVar33 = (undefined **)(puVar42 + 1);
                  uVar46 = *puVar42;
                  uVar31 = (ulong)uVar46;
                  ppuVar58[10] = (undefined *)ppuVar33;
                  if (0xf < *(uint *)(ppuVar58 + 8) - 6) goto switchD_0034eafc_caseD_62;
                  ppuVar48 = (undefined **)0x35414c;
                  uVar22 = (uint)uVar46;
                  uVar39 = (uint)uVar46;
                  switch(*(uint *)(ppuVar58 + 8)) {
                  case 6:
                    if ((uVar39 < 0x100) && ((*(byte *)((long)local_50b8 + uVar31) >> 3 & 1) != 0))
                    break;
                    goto switchD_00354148_caseD_d;
                  case 7:
                    if (uVar39 < 0x100) {
                      bVar3 = *(byte *)((long)local_50b8 + uVar31) >> 3;
joined_r0x00354438:
                      if ((bVar3 & 1) != 0) goto switchD_00354148_caseD_d;
                    }
                    break;
                  case 8:
                    if (uVar22 < 0x100) {
                      bVar3 = *(byte *)((long)local_50b8 + uVar31);
                      goto joined_r0x0035441c;
                    }
                    goto switchD_00354148_caseD_d;
                  case 9:
                    if (uVar22 < 0x100) {
                      bVar3 = *(byte *)((long)local_50b8 + uVar31);
                      goto joined_r0x00354438;
                    }
                    break;
                  case 10:
                    if (0xff < uVar22) goto switchD_00354148_caseD_d;
                    bVar3 = *(byte *)((long)local_50b8 + uVar31) >> 4;
joined_r0x0035441c:
                    if ((bVar3 & 1) == 0) goto switchD_00354148_caseD_d;
                    break;
                  case 0xb:
                    if (uVar22 < 0x100) {
                      bVar3 = *(byte *)((long)local_50b8 + uVar31) >> 4;
                      goto joined_r0x00354438;
                    }
                    break;
                  case 0xc:
                    if ((((local_50a0 == 0) || (ppuVar33 < local_5080)) || (iStack_502c != 0)) ||
                       ((((int)local_5028 != 2 || (local_5028._4_2_ != uVar22)) ||
                        (local_50d4 = 1, local_50a0 < 2)))) goto switchD_00354148_caseD_d;
                    goto LAB_0034ee28;
                  default:
                    goto switchD_00354148_caseD_d;
                  case 0xf:
                  case 0x10:
                    goto switchD_0034eafc_caseD_62;
                  case 0x11:
                    if (uVar46 == 0xd) {
                      if ((ppuVar33 < local_5080) && (puVar42[1] == 10)) {
                        ppuVar58[10] = (undefined *)(puVar42 + 2);
                      }
                      goto switchD_00354148_caseD_d;
                    }
                    if (uVar46 < 0xe) {
                      if (uVar22 == 10) goto switchD_00354148_caseD_d;
                      if (9 < uVar22) goto LAB_00354218;
                    }
                    else if ((uVar46 == 0x85) || ((0x84 < uVar46 && (uVar22 - 0x2028 < 2)))) {
LAB_00354218:
                      bVar14 = local_509e == 2;
LAB_00354220:
                      if (!bVar14) goto switchD_00354148_caseD_d;
                    }
                    break;
                  case 0x12:
                    if (uVar39 != 0x180e) {
                      if (uVar39 < 0x180f) {
                        if (uVar39 != 0x20) {
                          if (uVar39 < 0x21) {
                            bVar14 = uVar39 == 9;
                          }
                          else {
                            if (uVar39 == 0xa0) break;
                            bVar14 = uVar39 == 0x1680;
                          }
                          goto LAB_00354220;
                        }
                      }
                      else if (uVar39 != 0x202f) {
                        if (uVar39 < 0x2030) {
                          bVar13 = 9 < uVar39 - 0x2000;
                          bVar14 = uVar39 - 0x2000 == 10;
                          goto LAB_003542bc;
                        }
                        if (uVar39 != 0x205f) {
                          bVar14 = uVar39 == 0x3000;
                          goto LAB_00354220;
                        }
                      }
                    }
                    break;
                  case 0x13:
                    if (uVar39 == 0x180e) goto switchD_00354148_caseD_d;
                    if (uVar39 < 0x180f) {
                      if (uVar39 == 0x20) goto switchD_00354148_caseD_d;
                      if (uVar39 < 0x21) {
                        bVar14 = uVar39 == 9;
                      }
                      else {
                        if (uVar39 == 0xa0) goto switchD_00354148_caseD_d;
                        bVar14 = uVar39 == 0x1680;
                      }
                    }
                    else {
                      if (uVar39 == 0x202f) goto switchD_00354148_caseD_d;
                      if (uVar39 < 0x2030) {
                        bVar13 = 9 < uVar39 - 0x2000;
                        bVar14 = uVar39 - 0x2000 == 10;
                        goto LAB_0035432c;
                      }
                      if (uVar39 == 0x205f) goto switchD_00354148_caseD_d;
                      bVar14 = uVar39 == 0x3000;
                    }
                    if (bVar14) goto switchD_00354148_caseD_d;
                    break;
                  case 0x14:
                    if (uVar22 != 0x85) {
                      if (uVar22 < 0x86) {
                        bVar13 = 2 < uVar39 - 10;
                        bVar14 = uVar39 - 10 == 3;
                      }
                      else {
                        bVar13 = uVar39 != 0x2028;
                        bVar14 = uVar39 == 0x2029;
                      }
LAB_003542bc:
                      if (bVar13 && !bVar14) goto switchD_00354148_caseD_d;
                    }
                    break;
                  case 0x15:
                    if (uVar22 == 0x85) goto switchD_00354148_caseD_d;
                    if (uVar22 < 0x86) {
                      bVar13 = 2 < uVar39 - 10;
                      bVar14 = uVar39 - 10 == 3;
                    }
                    else {
                      bVar13 = uVar39 != 0x2028;
                      bVar14 = uVar39 == 0x2029;
                    }
LAB_0035432c:
                    if (!bVar13 || bVar14) goto switchD_00354148_caseD_d;
                  }
                }
                else {
                  if (bVar3 == 0x24) goto LAB_00357d20;
                  if (bVar3 < 0x24) goto LAB_00357fb4;
                  if (bVar3 != 100) goto switchD_0034eafc_caseD_62;
                  if (iVar19 != 0) goto LAB_00357fb4;
                  uVar39 = *(uint *)(ppuVar58 + 7);
                  *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                  if (uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (local_5080 <= ppuVar33) {
                      if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                        local_50d4 = 1;
                        goto joined_r0x00353d9c;
                      }
                      goto LAB_0034f600;
                    }
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    uVar46 = *(ushort *)ppuVar33;
                    uVar39 = (uint)uVar46;
                    if ((uVar20 != 0) && ((uVar46 & 0xfc00) == 0xd800)) {
                      uVar44 = *(ushort *)((long)ppuVar33 + 2);
                      ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
                      uVar39 = ((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000;
                    }
                    iVar19 = FUN_0035a94c(uVar39,ppuVar58[2],ppuVar34);
                    ppuVar51 = extraout_x8_14;
                    ppuVar36 = extraout_x9_14;
                    if (iVar19 != 0) goto LAB_003509c8;
                  }
                }
              }
              else {
                if (bVar3 == 0xcb) {
                  if (iVar19 == 0) {
                    puVar27 = ppuVar58[10];
                    ppuVar58[10] = puVar27 + -2;
                    if ((*(ushort *)(puVar27 + -2) & 0xfc00) == 0xdc00) {
                      ppuVar58[10] = puVar27 + -4;
                    }
                    goto LAB_0034f740;
                  }
                  goto LAB_00357fb4;
                }
                if (bVar3 < 0xcc) {
                  if (bVar3 == 0xc9) goto LAB_00350838;
                  if (bVar3 < 0xca) {
                    if (bVar3 != 200) goto switchD_0034eafc_caseD_62;
                    if (iVar19 != 0) goto LAB_00357fb4;
                    uVar39 = *(uint *)(ppuVar58 + 7);
                    *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                    if (uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
                      ppuVar33 = (undefined **)ppuVar58[10];
                      if (ppuVar33 < local_5080) {
                        ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                        uVar46 = *(ushort *)ppuVar33;
                        if ((uVar46 & 0xfc00) == 0xd800) {
                          ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
                        }
                        else if (uVar46 < 0x100) {
                          if (((byte)ppuVar58[2][uVar46 >> 3] >> (ulong)(uVar46 & 7) & 1) == 0)
                          goto LAB_0034f600;
                          goto LAB_00350590;
                        }
                        if (*(char *)((long)ppuVar58 + 0x49) != 'n') goto LAB_00350590;
                      }
                      else if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                        local_50d4 = 1;
                        goto joined_r0x00353d9c;
                      }
                    }
                  }
                  else {
                    if (iVar19 != 0) goto LAB_00357fb4;
                    uVar39 = *(uint *)(ppuVar58 + 7);
                    *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                    if (*(uint *)((long)ppuVar58 + 0x3c) <= uVar39) goto LAB_0034f600;
                    ppuVar57 = (undefined **)ppuVar58[10];
                    unaff_x27 = (undefined **)((long)ppuVar58[3] * 2);
                    if (ppuVar57 <= (undefined **)((long)local_5080 + (long)ppuVar58[3] * -2)) {
                      iVar19 = memcmp(ppuVar57,ppuVar58[2],(size_t)unaff_x27);
                      ppuVar51 = extraout_x8_09;
                      ppuVar36 = extraout_x9_09;
                      if (iVar19 != 0) goto LAB_0034f644;
LAB_0034f638:
                      ppuVar58[10] = (undefined *)((long)ppuVar57 + (long)unaff_x27);
                      goto LAB_0034f568;
                    }
LAB_0034f644:
                    puVar27 = ppuVar58[5];
                    unaff_x27 = (undefined **)0x0;
                    if ((puVar27 != (undefined *)0x0) &&
                       (unaff_x27 = (undefined **)((long)puVar27 * 2),
                       ppuVar57 <= (undefined **)((long)ppuVar33 + (long)puVar27 * -2))) {
                      iVar19 = memcmp(ppuVar57,(void *)((long)ppuVar58 + 0x4a),(size_t)unaff_x27);
                      ppuVar51 = extraout_x8_10;
                      ppuVar36 = extraout_x9_10;
                      if (iVar19 == 0) goto LAB_0034f638;
                    }
                    ppuVar30 = ppuVar33;
                    if (((local_50a0 != 0) && (ppuVar33 <= ppuVar57)) && (local_5070 < ppuVar57)) {
                      local_50d4 = 1;
                      goto joined_r0x00353d9c;
                    }
                  }
                }
                else {
                  if (bVar3 == 0xcd) {
                    if (iVar19 == 0) {
                      puVar27 = ppuVar58[10];
                      ppuVar58[10] = puVar27 + -2;
                      if ((*(ushort *)(puVar27 + -2) & 0xfc00) == 0xdc00) {
                        ppuVar58[10] = puVar27 + -4;
                      }
                      goto LAB_0034ffb8;
                    }
                    goto LAB_00357fb4;
                  }
                  if (bVar3 < 0xce) {
                    if (iVar19 != 0) goto LAB_00357fb4;
                    uVar39 = *(uint *)(ppuVar58 + 7);
                    *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                    if (uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
                      ppuVar33 = (undefined **)ppuVar58[10];
                      if (ppuVar33 < local_5080) {
                        ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                        uVar46 = *(ushort *)ppuVar33;
                        uVar39 = (uint)uVar46;
                        if ((uVar46 & 0xfc00) == 0xd800) {
                          uVar44 = *(ushort *)((long)ppuVar33 + 2);
                          ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
                          uVar39 = ((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000;
                        }
                        if ((*(uint *)(ppuVar58 + 8) != uVar39) &&
                           (uVar39 != *(uint *)((long)ppuVar58 + 0x44))) goto LAB_0034fe1c;
                      }
                      else if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                        local_50d4 = 1;
                        goto joined_r0x00353d9c;
                      }
                    }
                  }
                  else {
                    if (iVar19 != 0) goto LAB_00357fb4;
                    uVar39 = *(uint *)(ppuVar58 + 7);
                    *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                    if (uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
                      ppuVar33 = (undefined **)ppuVar58[10];
                      if (local_5080 <= ppuVar33) {
                        if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                          local_50d4 = 1;
                          goto joined_r0x00353d9c;
                        }
                        goto LAB_0034f600;
                      }
                      ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                      uVar46 = *(ushort *)ppuVar33;
                      uVar39 = (uint)uVar46;
                      if ((uVar46 & 0xfc00) == 0xd800) {
                        uVar44 = *(ushort *)((long)ppuVar33 + 2);
                        ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
                        uVar39 = ((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000;
                      }
                      if (*(uint *)(ppuVar58 + 8) != uVar39) goto LAB_00350178;
                    }
                  }
                }
              }
            }
            else if (bVar3 == 0xd7) {
              if (iVar19 != 0) goto LAB_00357fb4;
              uVar39 = *(uint *)(ppuVar58 + 7);
              *(uint *)(ppuVar58 + 7) = uVar39 + 1;
              if (uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
                ppuVar33 = (undefined **)ppuVar58[10];
                if (local_5080 <= ppuVar33) {
                  if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                    local_50d4 = 1;
                    goto joined_r0x00353d9c;
                  }
                  goto LAB_0034f600;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                uVar46 = *(ushort *)ppuVar33;
                uVar31 = (ulong)uVar46;
                if (uVar20 != 0) {
                  uVar39 = uVar46 & 0xfc00;
                  ppuVar48 = (undefined **)(ulong)uVar39;
                  if (uVar39 == 0xd800) {
                    uVar44 = *(ushort *)((long)ppuVar33 + 2);
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
                    uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000);
                  }
                }
                if ((*(uint *)(ppuVar58 + 8) == 0xf) ==
                    ((*(uint *)(&DAT_00448258 +
                               (ulong)(byte)(&DAT_0045d431)
                                            [(ulong)*(ushort *)
                                                     (&DAT_00448430 +
                                                     (long)(int)(((uint)uVar31 & 0x7f) +
                                                                (uint)(ushort)(&DAT_00459030)
                                                                              [uVar31 >> 7] * 0x80)
                                                     * 2) * 0xc] * 4) & 0xfffffffd) != 1 &&
                    (uint)uVar31 != 0x5f)) goto switchD_00351c3c_caseD_8;
              }
            }
            else if (bVar3 < 0xd8) {
              if (bVar3 == 0xd3) {
                if (iVar19 != 0) goto LAB_00357fb4;
                uVar39 = *(uint *)(ppuVar58 + 7);
                *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                if (uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
                  ppuVar33 = (undefined **)ppuVar58[10];
                  if (ppuVar33 < local_5080) {
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    uVar46 = *(ushort *)ppuVar33;
                    uVar31 = (ulong)uVar46;
                    if ((uVar20 != 0) && ((uVar46 & 0xfc00) == 0xd800)) {
                      uVar44 = *(ushort *)((long)ppuVar33 + 2);
                      ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
                      uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000);
                    }
                    if (((uint)(byte)(&DAT_0045d431)
                                     [(ulong)*(ushort *)
                                              (&DAT_00448430 +
                                              (long)(int)(((uint)uVar31 & 0x7f) +
                                                         (uint)(ushort)(&DAT_00459030)[uVar31 >> 7]
                                                         * 0x80) * 2) * 0xc] !=
                        *(uint *)((long)ppuVar58 + 0x44)) == (*(uint *)(ppuVar58 + 8) == 0xf))
                    goto switchD_00351c3c_caseD_3;
                  }
                  else if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                    local_50d4 = 1;
                    goto joined_r0x00353d9c;
                  }
                }
              }
              else if (bVar3 < 0xd4) {
                if (bVar3 == 0xd1) {
                  if (iVar19 != 0) goto LAB_00357fb4;
                  uVar39 = *(uint *)(ppuVar58 + 7);
                  *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                  if (uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (ppuVar33 < local_5080) {
                      ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                      uVar46 = *(ushort *)ppuVar33;
                      uVar31 = (ulong)uVar46;
                      if ((uVar20 != 0) && ((uVar46 & 0xfc00) == 0xd800)) {
                        uVar44 = *(ushort *)((long)ppuVar33 + 2);
                        ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
                        uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000);
                      }
                      if ((*(uint *)(ppuVar58 + 8) == 0xf) ==
                          ((&DAT_0045d431)
                           [(ulong)*(ushort *)
                                    (&DAT_00448430 +
                                    (long)(int)(((uint)uVar31 & 0x7f) +
                                               (uint)(ushort)(&DAT_00459030)[uVar31 >> 7] * 0x80) *
                                    2) * 0xc] != '\x05' &&
                          1 < (byte)((&DAT_0045d431)
                                     [(ulong)*(ushort *)
                                              (&DAT_00448430 +
                                              (long)(int)(((uint)uVar31 & 0x7f) +
                                                         (uint)(ushort)(&DAT_00459030)[uVar31 >> 7]
                                                         * 0x80) * 2) * 0xc] - 8)))
                      goto switchD_00351c3c_caseD_1;
                    }
                    else if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                      local_50d4 = 1;
                      goto joined_r0x00353d9c;
                    }
                  }
                }
                else if (bVar3 < 0xd2) {
                  if (iVar19 != 0) goto LAB_00357fb4;
                  uVar39 = *(uint *)(ppuVar58 + 7);
                  *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                  if (uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (ppuVar33 < local_5080) {
                      ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                      if ((uVar20 != 0) && (((ulong)*ppuVar33 & 0xfc00) == 0xd800)) {
                        ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
                      }
                      if (*(uint *)(ppuVar58 + 8) != 0xf) goto switchD_00351c3c_caseD_0;
                    }
                    else if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                      local_50d4 = 1;
                      goto joined_r0x00353d9c;
                    }
                  }
                }
                else {
                  if (iVar19 != 0) goto LAB_00357fb4;
                  uVar39 = *(uint *)(ppuVar58 + 7);
                  *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                  if (uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
                    ppuVar33 = (undefined **)ppuVar58[10];
                    if (ppuVar33 < local_5080) {
                      ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                      uVar46 = *(ushort *)ppuVar33;
                      uVar31 = (ulong)uVar46;
                      if ((uVar20 != 0) && ((uVar46 & 0xfc00) == 0xd800)) {
                        uVar44 = *(ushort *)((long)ppuVar33 + 2);
                        ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
                        uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000);
                      }
                      if ((*(uint *)(&DAT_00448258 +
                                    (ulong)(byte)(&DAT_0045d431)
                                                 [(ulong)*(ushort *)
                                                          (&DAT_00448430 +
                                                          (long)(int)(((uint)uVar31 & 0x7f) +
                                                                     (uint)(ushort)(&DAT_00459030)
                                                                                   [uVar31 >> 7] *
                                                                     0x80) * 2) * 0xc] * 4) !=
                          *(uint *)((long)ppuVar58 + 0x44)) == (*(uint *)(ppuVar58 + 8) == 0xf))
                      goto switchD_00351c3c_caseD_2;
                    }
                    else if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                      local_50d4 = 1;
                      goto joined_r0x00353d9c;
                    }
                  }
                }
              }
              else if (bVar3 == 0xd5) {
                if (iVar19 != 0) goto LAB_00357fb4;
                uVar39 = *(uint *)(ppuVar58 + 7);
                *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                if (uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
                  ppuVar33 = (undefined **)ppuVar58[10];
                  if (ppuVar33 < local_5080) {
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    uVar46 = *(ushort *)ppuVar33;
                    uVar31 = (ulong)uVar46;
                    if ((uVar20 != 0) && ((uVar46 & 0xfc00) == 0xd800)) {
                      uVar44 = *(ushort *)((long)ppuVar33 + 2);
                      ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
                      uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000);
                    }
                    if (((*(uint *)(&DAT_00448258 +
                                   (ulong)(byte)(&DAT_0045d431)
                                                [(ulong)*(ushort *)
                                                         (&DAT_00448430 +
                                                         (long)(int)(((uint)uVar31 & 0x7f) +
                                                                    (uint)(ushort)(&DAT_00459030)
                                                                                  [uVar31 >> 7] *
                                                                    0x80) * 2) * 0xc] * 4) &
                         0xfffffffd) != 1) == (*(uint *)(ppuVar58 + 8) == 0xf))
                    goto switchD_00351c3c_caseD_5;
                  }
                  else if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                    local_50d4 = 1;
                    goto joined_r0x00353d9c;
                  }
                }
              }
              else if (bVar3 < 0xd6) {
                if (iVar19 != 0) goto LAB_00357fb4;
                uVar39 = *(uint *)(ppuVar58 + 7);
                *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                if (uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
                  ppuVar33 = (undefined **)ppuVar58[10];
                  if (ppuVar33 < local_5080) {
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    uVar46 = *(ushort *)ppuVar33;
                    uVar31 = (ulong)uVar46;
                    if ((uVar20 != 0) && ((uVar46 & 0xfc00) == 0xd800)) {
                      uVar44 = *(ushort *)((long)ppuVar33 + 2);
                      ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
                      uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000);
                    }
                    if (((uint)(byte)(&DAT_0045d430)
                                     [(ulong)*(ushort *)
                                              (&DAT_00448430 +
                                              (long)(int)(((uint)uVar31 & 0x7f) +
                                                         (uint)(ushort)(&DAT_00459030)[uVar31 >> 7]
                                                         * 0x80) * 2) * 0xc] !=
                        *(uint *)((long)ppuVar58 + 0x44)) == (*(uint *)(ppuVar58 + 8) == 0xf))
                    goto switchD_00351c3c_caseD_4;
                  }
                  else if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                    local_50d4 = 1;
                    goto joined_r0x00353d9c;
                  }
                }
              }
              else {
                if (iVar19 != 0) goto LAB_00357fb4;
                uVar39 = *(uint *)(ppuVar58 + 7);
                *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                if (*(uint *)((long)ppuVar58 + 0x3c) <= uVar39) goto LAB_0034f600;
                ppuVar33 = (undefined **)ppuVar58[10];
                if (ppuVar33 < local_5080) {
                  ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                  uVar46 = *(ushort *)ppuVar33;
                  uVar31 = (ulong)uVar46;
                  if ((uVar20 == 0) || ((uVar46 & 0xfc00) != 0xd800)) {
                    if (uVar46 != 0x180e) {
                      uVar39 = (uint)uVar46;
                      if (uVar46 < 0x180f) {
                        if (uVar39 != 0x20) {
                          uVar22 = (uint)uVar46;
                          if (uVar39 < 0x21) {
                            bVar13 = 3 < uVar22 - 9;
                            bVar14 = uVar22 - 9 == 4;
                            goto LAB_0035394c;
                          }
                          if ((uVar39 != 0xa0) && (uVar22 != 0x1680)) {
                            bVar14 = uVar22 == 0x85;
                            goto LAB_00353980;
                          }
                        }
                      }
                      else if (uVar46 < 0x202a) {
                        if (uVar39 < 0x2028) {
                          bVar13 = 9 < uVar39 - 0x2000;
                          bVar14 = uVar39 - 0x2000 == 10;
LAB_0035394c:
                          if (bVar13 && !bVar14) goto LAB_003538c4;
                        }
                      }
                      else if ((uVar39 != 0x205f) && (uVar39 != 0x3000)) {
                        bVar14 = uVar39 == 0x202f;
LAB_00353980:
                        if (!bVar14) goto LAB_003538c4;
                      }
                    }
                    if (*(uint *)(ppuVar58 + 8) != 0xf) goto switchD_00351c3c_caseD_6;
                  }
                  else {
                    uVar44 = *(ushort *)((long)ppuVar33 + 2);
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
                    uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000);
LAB_003538c4:
                    if ((*(int *)(&DAT_00448258 +
                                 (ulong)(byte)(&DAT_0045d431)
                                              [(ulong)*(ushort *)
                                                       (&DAT_00448430 +
                                                       (long)(int)(((uint)uVar31 & 0x7f) +
                                                                  (uint)(ushort)(&DAT_00459030)
                                                                                [uVar31 >> 7] * 0x80
                                                                  ) * 2) * 0xc] * 4) != 6) ==
                        (*(uint *)(ppuVar58 + 8) == 0xf)) goto switchD_00351c3c_caseD_6;
                  }
                }
                else if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                  local_50d4 = 1;
                  goto joined_r0x00353d9c;
                }
              }
            }
            else if (bVar3 == 0xdb) {
              if (iVar19 != 0) goto LAB_00357fb4;
              uVar39 = *(uint *)(ppuVar58 + 7);
              *(uint *)(ppuVar58 + 7) = uVar39 + 1;
              if (*(uint *)((long)ppuVar58 + 0x3c) <= uVar39) goto LAB_0034f600;
              ppuVar33 = (undefined **)ppuVar58[10];
              if (local_5080 <= ppuVar33) {
                if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                  local_50d4 = 1;
                  goto joined_r0x00353d9c;
                }
                goto LAB_0034f600;
              }
              if (*(uint *)(ppuVar58 + 8) == 0xc) {
                if (iStack_502c == 0) {
                  if ((ppuVar33 <= (undefined **)((long)local_5080 + (local_5028 & 0xffffffff) * -2)
                      ) && (*(short *)ppuVar33 == local_5028._4_2_)) {
                    if ((int)local_5028 == 1) {
                      ppuVar57 = (undefined **)0x1;
                    }
                    else {
                      ppuVar57 = (undefined **)
                                 (ulong)(*(short *)((long)ppuVar33 + 2) == local_5028._6_2_);
                    }
                  }
                  uVar39 = (uint)ppuVar57 & 1;
                }
                else {
                  ppuVar48 = ppuVar34;
                  iVar19 = FUN_00358734();
                  uVar39 = (uint)(iVar19 != 0);
                  ppuVar51 = extraout_x8_21;
                  ppuVar36 = extraout_x9_21;
                }
                if (uVar39 != 0) goto LAB_0034f600;
              }
              puVar42 = (ushort *)ppuVar58[10];
              ppuVar58[10] = (undefined *)(puVar42 + 1);
              uVar46 = *puVar42;
              ppuVar33 = (undefined **)(ulong)uVar46;
              if ((uVar46 & 0xfc00) == 0xd800) {
                uVar44 = puVar42[1];
                ppuVar58[10] = (undefined *)(puVar42 + 2);
                ppuVar33 = (undefined **)
                           (ulong)(((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000);
              }
              uVar39 = (uint)ppuVar33;
              switch(*(uint *)(ppuVar58 + 8)) {
              case 6:
                if (uVar39 < 0x100) {
                  bVar3 = *(byte *)((long)local_50b8 + (long)ppuVar33) >> 3;
                  goto joined_r0x003540d8;
                }
                goto switchD_00353e10_caseD_d;
              case 7:
                if (uVar39 < 0x100) {
                  bVar3 = *(byte *)((long)local_50b8 + (long)ppuVar33) >> 3;
joined_r0x003540f0:
                  if ((bVar3 & 1) != 0) goto switchD_00353e10_caseD_d;
                }
                break;
              case 8:
                if (uVar39 < 0x100) {
                  bVar3 = *(byte *)((long)local_50b8 + (long)ppuVar33);
                  goto joined_r0x003540d8;
                }
                goto switchD_00353e10_caseD_d;
              case 9:
                if (uVar39 < 0x100) {
                  bVar3 = *(byte *)((long)local_50b8 + (long)ppuVar33);
                  goto joined_r0x003540f0;
                }
                break;
              case 10:
                if (0xff < uVar39) goto switchD_00353e10_caseD_d;
                bVar3 = *(byte *)((long)local_50b8 + (long)ppuVar33) >> 4;
joined_r0x003540d8:
                if ((bVar3 & 1) == 0) goto switchD_00353e10_caseD_d;
                break;
              case 0xb:
                if (uVar39 < 0x100) {
                  bVar3 = *(byte *)((long)local_50b8 + (long)ppuVar33) >> 4;
                  goto joined_r0x003540f0;
                }
                break;
              case 0xc:
                if (((((local_50a0 == 0) || (ppuVar58[10] < local_5080)) || (iStack_502c != 0)) ||
                    (((int)local_5028 != 2 || (local_5028._4_2_ != uVar39)))) ||
                   (local_50d4 = 1, local_50a0 < 2)) goto switchD_00353e10_caseD_d;
                goto LAB_0034ee28;
              case 0xd:
              case 0xe:
                goto switchD_00353e10_caseD_d;
              default:
                goto switchD_0034eafc_caseD_62;
              case 0x11:
                if (uVar39 == 0xd) {
                  ppuVar30 = (undefined **)ppuVar58[10];
                  if ((ppuVar30 < local_5080) && (*(short *)ppuVar30 == 10)) {
                    ppuVar58[10] = (undefined *)((long)ppuVar30 + 2);
                  }
                  goto switchD_00353e10_caseD_d;
                }
                if (uVar39 < 0xe) {
                  if (uVar39 == 10) goto switchD_00353e10_caseD_d;
                  if (9 < uVar39) goto LAB_00353ee4;
                }
                else if ((uVar39 == 0x85) || ((0x84 < uVar39 && (uVar39 - 0x2028 < 2)))) {
LAB_00353ee4:
                  bVar14 = local_509e == 2;
LAB_00353eec:
                  if (!bVar14) goto switchD_00353e10_caseD_d;
                }
                break;
              case 0x12:
                bVar13 = 0x180d < uVar39;
                bVar14 = uVar39 == 0x180e;
                if (!bVar14) {
switchD_0034eafc_caseD_e2:
                  uVar39 = (uint)ppuVar33;
                  if (bVar13 && !bVar14) {
                    if (uVar39 != 0x202f) {
                      if (uVar39 < 0x2030) {
                        bVar13 = 9 < uVar39 - 0x2000;
                        bVar14 = uVar39 - 0x2000 == 10;
                        goto LAB_00353f8c;
                      }
                      if (uVar39 != 0x205f) {
                        bVar14 = uVar39 == 0x3000;
                        goto LAB_00353eec;
                      }
                    }
                  }
                  else if (uVar39 != 0x20) {
                    if (uVar39 < 0x21) {
                      bVar14 = uVar39 == 9;
                    }
                    else {
                      if (uVar39 == 0xa0) break;
                      bVar14 = uVar39 == 0x1680;
                    }
                    goto LAB_00353eec;
                  }
                }
                break;
              case 0x13:
                if (uVar39 == 0x180e) goto switchD_00353e10_caseD_d;
                if (uVar39 < 0x180f) {
                  if (uVar39 == 0x20) goto switchD_00353e10_caseD_d;
                  if (uVar39 < 0x21) {
                    bVar14 = uVar39 == 9;
                  }
                  else {
                    if (uVar39 == 0xa0) goto switchD_00353e10_caseD_d;
                    bVar14 = uVar39 == 0x1680;
                  }
                }
                else {
                  if (uVar39 == 0x202f) goto switchD_00353e10_caseD_d;
                  if (uVar39 < 0x2030) {
                    bVar13 = 9 < uVar39 - 0x2000;
                    bVar14 = uVar39 - 0x2000 == 10;
                    goto LAB_00353ffc;
                  }
                  if (uVar39 == 0x205f) goto switchD_00353e10_caseD_d;
                  bVar14 = uVar39 == 0x3000;
                }
                if (bVar14) goto switchD_00353e10_caseD_d;
                break;
              case 0x14:
                if (uVar39 != 0x85) {
                  if (uVar39 < 0x86) {
                    bVar13 = 2 < uVar39 - 10;
                    bVar14 = uVar39 - 10 == 3;
                  }
                  else {
                    ppuVar49 = (undefined **)0xffffdfd8;
                    bVar13 = uVar39 != 0x2028;
                    bVar14 = uVar39 == 0x2029;
                  }
LAB_00353f8c:
                  if (bVar13 && !bVar14) goto switchD_00353e10_caseD_d;
                }
                break;
              case 0x15:
                if (uVar39 == 0x85) goto switchD_00353e10_caseD_d;
                if (uVar39 < 0x86) {
                  bVar13 = 2 < uVar39 - 10;
                  bVar14 = uVar39 - 10 == 3;
                }
                else {
                  ppuVar48 = (undefined **)0xffffdfd8;
                  bVar13 = uVar39 != 0x2028;
                  bVar14 = uVar39 == 0x2029;
                }
LAB_00353ffc:
                if (!bVar13 || bVar14) goto switchD_00353e10_caseD_d;
              }
            }
            else {
              if (0xdb < bVar3) {
                if (bVar3 == 0xdd) {
                  if (iVar19 == 0) {
                    puVar27 = ppuVar58[10];
                    ppuVar58[10] = puVar27 + -2;
                    if ((*(ushort *)(puVar27 + -2) & 0xfc00) == 0xdc00) {
                      ppuVar58[10] = puVar27 + -4;
                    }
                    if (((*(uint *)(ppuVar58 + 8) == 0x11) &&
                        (psVar43 = (short *)ppuVar58[10], ppuVar58[1] < psVar43)) &&
                       ((*psVar43 == 10 && (psVar43[-1] == 0xd)))) {
                      ppuVar58[10] = (undefined *)(psVar43 + -1);
                    }
                    goto LAB_00355064;
                  }
                }
                else if (bVar3 < 0xdd) {
                  if (iVar19 == 0) {
                    puVar27 = ppuVar58[10];
                    ppuVar58[10] = puVar27 + -2;
                    if (uVar20 == 0) {
                      uVar31 = (ulong)*(ushort *)(puVar27 + -2);
                    }
                    else {
                      if ((*(ushort *)(puVar27 + -2) & 0xfc00) == 0xdc00) {
                        ppuVar58[10] = puVar27 + -4;
                      }
                      uVar46 = *(ushort *)ppuVar58[10];
                      uVar31 = (ulong)uVar46;
                      if ((uVar46 & 0xfc00) == 0xd800) {
                        uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 |
                                         *(ushort *)((long)ppuVar58[10] + 2) & 0x3ff) + 0x10000);
                      }
                    }
                    ppuVar48 = (undefined **)0xc;
                    ppuVar49 = (undefined **)&DAT_00448430;
                    ppuVar51 = (undefined **)ppuVar58[1];
                    ppuVar36 = (undefined **)0xdc00;
                    param_8 = (undefined **)&DAT_0044821c;
                    uVar39 = (uint)(byte)(&DAT_0045d432)
                                         [(ulong)*(ushort *)
                                                  (&DAT_00448430 +
                                                  (long)(int)(((uint)uVar31 & 0x7f) +
                                                             (uint)(ushort)(&DAT_00459030)
                                                                           [uVar31 >> 7] * 0x80) * 2
                                                  ) * 0xc];
                    goto LAB_00354f18;
                  }
                }
                else {
                  if (bVar3 != 0xde) goto switchD_0034eafc_caseD_62;
                  if (iVar19 == 0) {
                    puVar27 = ppuVar58[10];
                    ppuVar58[10] = puVar27 + -2;
                    if ((uVar20 != 0) && ((*(ushort *)(puVar27 + -2) & 0xfc00) == 0xdc00)) {
                      ppuVar58[10] = puVar27 + -4;
                    }
                    goto LAB_003547ec;
                  }
                }
                goto LAB_00357fb4;
              }
              if (bVar3 == 0xd9) {
                if (iVar19 != 0) goto LAB_00357fb4;
                uVar39 = *(uint *)(ppuVar58 + 7);
                *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                if (uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
                  ppuVar33 = (undefined **)ppuVar58[10];
                  if (ppuVar33 < local_5080) {
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    uVar46 = *(ushort *)ppuVar33;
                    uVar39 = (uint)uVar46;
                    if ((uVar20 != 0) && ((uVar46 & 0xfc00) == 0xd800)) {
                      uVar44 = *(ushort *)((long)ppuVar33 + 2);
                      ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
                      uVar39 = ((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000;
                    }
                    if (((uVar39 & 0xffffffdf) == 0x40 || uVar39 == 0x24) ||
                       (uVar39 - 0xa0 < 0xd760)) {
                      bVar14 = true;
                    }
                    else {
                      bVar14 = 0xdfff < uVar39;
                    }
                    if ((*(uint *)(ppuVar58 + 8) == 0xf) == (bool)(bVar14 ^ 1U))
                    goto switchD_00351c3c_caseD_a;
                  }
                  else if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                    local_50d4 = 1;
                    goto joined_r0x00353d9c;
                  }
                }
              }
              else if (bVar3 < 0xda) {
                if (iVar19 != 0) goto LAB_00357fb4;
                uVar39 = *(uint *)(ppuVar58 + 7);
                *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                if (uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
                  ppuVar33 = (undefined **)ppuVar58[10];
                  if (ppuVar33 < local_5080) {
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                    uVar46 = *(ushort *)ppuVar33;
                    uVar39 = (uint)uVar46;
                    if ((uVar20 != 0) && ((uVar46 & 0xfc00) == 0xd800)) {
                      uVar44 = *(ushort *)((long)ppuVar33 + 2);
                      ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
                      uVar39 = ((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000;
                    }
                    puVar41 = (uint *)(local_5270 + (ulong)*(uint *)((long)ppuVar58 + 0x44) * 4);
                    do {
                      uVar22 = *puVar41;
                      if (uVar39 < uVar22) {
                        if (*(uint *)(ppuVar58 + 8) == 0xf) goto switchD_00351c3c_caseD_9;
                        goto LAB_0034f600;
                      }
                      puVar41 = puVar41 + 1;
                    } while (uVar22 != uVar39);
                    if (*(uint *)(ppuVar58 + 8) != 0xf) goto switchD_00351c3c_caseD_9;
                  }
                  else if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                    local_50d4 = 1;
                    goto joined_r0x00353d9c;
                  }
                }
              }
              else {
                if (iVar19 != 0) goto LAB_00357fb4;
                uVar39 = *(uint *)(ppuVar58 + 7);
                *(uint *)(ppuVar58 + 7) = uVar39 + 1;
                if (uVar39 < *(uint *)((long)ppuVar58 + 0x3c)) {
                  ppuVar33 = (undefined **)ppuVar58[10];
                  if (local_5080 <= ppuVar33) {
                    if ((local_50a0 == 0) || (ppuVar33 <= local_5070)) goto LAB_0034f600;
                    local_50d4 = 1;
joined_r0x00353d9c:
                    local_50d4 = 1;
                    if (local_50a0 < 2) goto LAB_0034f600;
                    goto LAB_0034ee28;
                  }
                  ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
                  uVar46 = *(ushort *)ppuVar33;
                  uVar39 = (uint)uVar46;
                  if ((uVar20 != 0) && ((uVar46 & 0xfc00) == 0xd800)) {
                    uVar44 = *(ushort *)((long)ppuVar33 + 2);
                    ppuVar58[10] = (undefined *)((long)ppuVar33 + 4);
                    uVar39 = ((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000;
                  }
                  ppuVar49 = (undefined **)0x0;
                  ppuVar48 = ppuVar34;
                  ppuVar30 = (undefined **)FUN_0035bff8(uVar39,ppuVar58[10],local_5088);
                  ppuVar58[10] = (undefined *)ppuVar30;
                  ppuVar51 = extraout_x8_20;
                  ppuVar36 = extraout_x9_20;
                  if ((((local_50a0 == 0) || (ppuVar30 < local_5080)) || (ppuVar30 <= local_5070))
                     || (local_50d4 = 1, local_50a0 < 2)) goto LAB_00353cac;
                  goto LAB_0034ee28;
                }
              }
            }
          }
LAB_0034f600:
          ppuVar57 = (undefined **)0x0;
          goto LAB_00357fb4;
        case 0xa3:
          bVar14 = *(uint *)(ppuVar58 + 0xd) == 0xffffffff;
        case 0xa7:
          if (bVar14) {
            ppuVar45 = (undefined **)(ulong)*(ushort *)((long)ppuVar33 + 2);
            ppuVar40 = (undefined **)ppuVar58[0xe];
            ppuVar49 = (undefined **)(ulong)(*(ushort *)((long)ppuVar33 + 2) | 0x10000);
            ppuVar48 = local_5100;
            while( true ) {
              if (ppuVar40 == (undefined **)0xffffffffffffffff) goto switchD_0034eafc_caseD_62;
              local_51b8 = (undefined **)((long)ppuVar48 + (long)ppuVar40);
              ppuVar47 = (undefined **)((long)local_51b8 - (long)ppuVar28);
              if (*(uint *)((long)local_51b8 + 0x34) == (uint)ppuVar49) break;
              ppuVar40 = (undefined **)ppuVar47[0xe];
switchD_0034eafc_caseD_e8:
            }
switchD_0034eafc_caseD_a8:
            ppuVar40 = (undefined **)(ulong)((uint)ppuVar45 * 2 - 2);
            puVar27 = ppuVar47[10];
            *(uint *)((long)ppuVar58 + 0x6c) = (uint)ppuVar45;
            ppuVar48 = ppuVar58 + (long)ppuVar40;
            ppuVar47 = (undefined **)(puVar27 + -(long)local_5088);
            ppuVar49 = local_5088;
switchD_0034eafc_caseD_f0:
            ppuVar48[0x10] = (undefined *)((long)ppuVar47 >> 1);
            ppuVar48[0x11] = (undefined *)((long)ppuVar58[10] - (long)ppuVar49 >> 1);
switchD_0034eafc_caseD_a9:
            if (ppuVar58[0xf] <= ppuVar40) {
switchD_0034eafc_caseD_bc:
              ppuVar58[0xf] = (undefined *)((long)ppuVar40 + 2);
            }
          }
switchD_0034eafc_caseD_e7:
          ppuVar40 = &PTR_typeinfo_004fc000;
          ppuVar45 = (undefined **)(ulong)*(ushort *)ppuVar33;
switchD_0034eafc_caseD_d7:
          ppuVar33 = (undefined **)
                     ((long)ppuVar33 + (ulong)(byte)ppuVar40[0x11c][(long)ppuVar45] * 2);
          goto switchD_0034eafc_caseD_aa;
        case 0xa4:
          ppuVar33 = (undefined **)((long)ppuVar33 + 2);
          do {
            ppuVar33 = (undefined **)((long)ppuVar33 + (ulong)*(ushort *)((long)ppuVar33 + 2) * 2);
          } while (*(short *)ppuVar33 == 0x78);
          goto LAB_0034f050;
        case 0xa5:
        case 0xa6:
        case 0xb1:
        case 0xbd:
        case 0xc9:
        case 0xd9:
        case 0xe9:
          goto switchD_0034eafc_caseD_a5;
        case 0xa8:
        case 0xd8:
          goto switchD_0034eafc_caseD_a8;
        case 0xa9:
          goto switchD_0034eafc_caseD_a9;
        case 0xaa:
          goto switchD_0034eafc_caseD_aa;
        case 0xab:
          goto switchD_0034eafc_caseD_ab;
        case 0xac:
        case 0xad:
          goto switchD_0034eafc_caseD_ac;
        case 0xae:
          goto switchD_0034eafc_caseD_ae;
        case 0xaf:
          goto switchD_0034eafc_caseD_af;
        case 0xb0:
        case 0xea:
          goto switchD_0034eafc_caseD_b0;
        case 0xb3:
          goto switchD_0034eafc_caseD_b3;
        case 0xb4:
          goto switchD_0034eafc_caseD_b4;
        case 0xb5:
          goto switchD_0034eafc_caseD_b5;
        case 0xb6:
          goto switchD_0034eafc_caseD_b6;
        case 0xb7:
          goto switchD_0034eafc_caseD_b7;
        case 0xb8:
        case 0xb9:
        case 0xd1:
          goto switchD_0034eafc_caseD_b8;
        case 0xba:
          goto switchD_0034eafc_caseD_ba;
        case 0xbb:
          goto switchD_0034eafc_caseD_bb;
        case 0xbc:
          goto switchD_0034eafc_caseD_bc;
        case 0xbe:
          goto switchD_0034eafc_caseD_be;
        case 0xbf:
          goto switchD_0034eafc_caseD_bf;
        case 0xc0:
          goto switchD_0034eafc_caseD_c0;
        case 0xc1:
switchD_0034eafc_caseD_c1:
          *(uint *)((long)ppuVar58 + 0x3c) = (uint)ppuVar45;
          ppuVar55 = (undefined **)(ulong)*(uint *)(&DAT_00447440 + (long)(int)ppuVar40 * 4);
LAB_003504dc:
          ppuVar47 = (undefined **)(ulong)*(uint *)(ppuVar58 + 7);
          if (uVar20 == 0) {
            ppuVar48 = local_5080;
            for (ppuVar40 = (undefined **)0x1; (uint)ppuVar40 <= (uint)ppuVar47;
                ppuVar40 = (undefined **)(ulong)((int)ppuVar40 + 1)) {
              ppuVar45 = (undefined **)ppuVar58[10];
              if (ppuVar48 <= ppuVar45) {
                if (local_50a0 == 0) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                if (ppuVar45 <= local_5070) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
                local_50d4 = 1;
                if (1 < local_50a0) goto LAB_0034ee28;
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              ppuVar33 = (undefined **)(ulong)*(ushort *)ppuVar45;
              ppuVar58[10] = (undefined *)((long)ppuVar45 + 2);
switchD_0034eafc_caseD_c2:
              if ((uint)ppuVar33 < 0x100) {
                ppuVar49 = (undefined **)ppuVar58[2];
                if ((*(byte *)((long)ppuVar49 + ((ulong)ppuVar33 >> 3 & 0x1fff)) >>
                     (ulong)((uint)ppuVar33 & 7) & 1) == 0) {
                  ppuVar57 = (undefined **)0x0;
                  goto LAB_0034ebd0;
                }
              }
              else if (*(char *)((long)ppuVar58 + 0x49) == 'n') {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
            }
          }
          else {
            ppuVar49 = (undefined **)0xd800;
            for (uVar39 = 1; uVar39 <= *(uint *)(ppuVar58 + 7); uVar39 = uVar39 + 1) {
              ppuVar48 = (undefined **)ppuVar58[10];
              if (local_5080 <= ppuVar48) {
                ppuVar50 = param_8;
                if (local_50a0 == 0) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar48 = local_5080;
                  goto LAB_0034ebd0;
                }
                if (ppuVar48 <= local_5070) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar48 = local_5080;
                  goto LAB_0034ebd0;
                }
                local_50d4 = 1;
                ppuVar48 = local_5080;
                if (1 < local_50a0) goto LAB_0034ee28;
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              ppuVar58[10] = (undefined *)((long)ppuVar48 + 2);
              uVar46 = *(ushort *)ppuVar48;
              uVar22 = uVar46 & 0xfc00;
              param_8 = (undefined **)(ulong)uVar22;
              if (uVar22 == 0xd800) {
                ppuVar58[10] = (undefined *)((long)ppuVar48 + 4);
LAB_003505f4:
                if (*(char *)((long)ppuVar58 + 0x49) == 'n') {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar48 = local_5080;
                  ppuVar50 = param_8;
                  goto LAB_0034ebd0;
                }
              }
              else {
                if (0xff < uVar46) goto LAB_003505f4;
                param_8 = (undefined **)ppuVar58[2];
                if ((*(byte *)((long)param_8 + (ulong)(uVar46 >> 3)) >> (ulong)(uVar46 & 7) & 1) ==
                    0) {
                  ppuVar57 = (undefined **)0x0;
                  ppuVar48 = local_5080;
                  ppuVar50 = param_8;
                  goto LAB_0034ebd0;
                }
              }
            }
          }
          ppuVar47 = (undefined **)(ulong)*(uint *)(ppuVar58 + 7);
          uVar39 = *(uint *)((long)ppuVar58 + 0x3c);
          ppuVar48 = (undefined **)(ulong)uVar39;
          if (*(uint *)(ppuVar58 + 7) != uVar39) {
            if ((int)ppuVar55 == 0) {
              if (uVar20 == 0) {
                ppuVar55 = ppuVar53;
LAB_003506d4:
                uVar15 = 0x17;
                ppuVar57 = (undefined **)*ppuVar58;
              }
              else {
LAB_00350590:
                uVar15 = 200;
                ppuVar57 = (undefined **)*ppuVar58;
              }
              goto LAB_0034f570;
            }
            ppuVar58[1] = ppuVar58[10];
            if (uVar20 == 0) {
              for (; (uint)ppuVar47 < uVar39; ppuVar47 = (undefined **)(ulong)((uint)ppuVar47 + 1))
              {
                ppuVar49 = (undefined **)ppuVar58[10];
                if (local_5080 <= ppuVar49) {
                  if ((local_50a0 != 0) && (local_5070 < ppuVar49)) {
                    local_50d4 = 1;
                    ppuVar49 = local_5080;
                    if (1 < local_50a0) goto LAB_0034ee28;
                  }
                  break;
                }
                uVar46 = *(ushort *)ppuVar49;
                if (uVar46 < 0x100) {
                  param_8 = (undefined **)ppuVar58[2];
                  if ((*(byte *)((long)param_8 + (ulong)(uVar46 >> 3)) >> (ulong)(uVar46 & 7) & 1)
                      == 0) break;
                }
                else if (*(char *)((long)ppuVar58 + 0x49) == 'n') break;
                ppuVar58[10] = (undefined *)((long)ppuVar49 + 2);
              }
              ppuVar49 = local_5080;
              if ((int)ppuVar55 != 2) goto LAB_003508dc;
            }
            else {
              param_8 = (undefined **)0xd800;
              ppuVar49 = local_5080;
              while (uVar39 = (uint)ppuVar47, uVar39 < (uint)ppuVar48) {
                ppuVar40 = (undefined **)ppuVar58[10];
                if (ppuVar49 <= ppuVar40) {
                  if ((local_50a0 != 0) && (local_5070 < ppuVar40)) {
                    local_50d4 = 1;
                    if (1 < local_50a0) goto LAB_0034ee28;
                  }
                  break;
                }
                uVar46 = *(ushort *)ppuVar40;
                ppuVar33 = (undefined **)(ulong)uVar46;
                if ((uVar46 & 0xfc00) == (uint)param_8) {
                  iVar19 = 2;
LAB_003507f4:
                  if (*(char *)((long)ppuVar58 + 0x49) == 'n') break;
                }
                else {
                  if (0xff < uVar46) {
                    iVar19 = 1;
                    goto LAB_003507f4;
                  }
                  ppuVar45 = (undefined **)(ulong)(uVar46 >> 3);
switchD_0034eafc_caseD_c4:
                  uVar39 = (uint)ppuVar47;
                  ppuVar51 = (undefined **)ppuVar58[2];
                  if ((*(byte *)((long)ppuVar51 + (long)ppuVar45) >> (ulong)((uint)ppuVar33 & 7) & 1
                      ) == 0) break;
                  iVar19 = 1;
                }
                ppuVar58[10] = (undefined *)((long)ppuVar40 + (long)iVar19 * 2);
                ppuVar47 = (undefined **)(ulong)(uVar39 + 1);
              }
              if ((int)ppuVar55 != 2) {
LAB_003507ac:
                uVar15 = 0xc9;
                ppuVar57 = (undefined **)*ppuVar58;
                goto LAB_0034f570;
              }
            }
          }
          goto LAB_0034ead4;
        case 0xc2:
          goto switchD_0034eafc_caseD_c2;
        case 0xc3:
          goto switchD_0034eafc_caseD_c3;
        case 0xc4:
        case 0xc5:
          goto switchD_0034eafc_caseD_c4;
        case 0xc6:
switchD_0034eafc_caseD_c6:
          ppuVar55 = (undefined **)(ulong)*(uint *)((long)ppuVar40 + ((long)ppuVar33 + 0x16) * 4);
          *(uint *)((long)ppuVar58 + 0x3c) = *(uint *)((long)ppuVar40 + ((long)ppuVar33 + 0xb) * 4);
LAB_003509a4:
          ppuVar57 = (undefined **)0x1;
          unaff_x27 = (undefined **)0xd800;
          while( true ) {
            uVar39 = *(uint *)(ppuVar58 + 7);
            ppuVar30 = (undefined **)(ulong)uVar39;
            if (uVar39 < (uint)ppuVar57) break;
            ppuVar40 = (undefined **)ppuVar58[10];
            if (local_5080 <= ppuVar40) {
              ppuVar50 = param_8;
              if (local_50a0 == 0) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              if (ppuVar40 <= local_5070) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              local_50d4 = 1;
              if (1 < local_50a0) goto LAB_0034ee28;
              ppuVar57 = (undefined **)0x0;
              goto LAB_0034ebd0;
            }
switchD_0034eafc_caseD_c7:
            ppuVar58[10] = (undefined *)((long)ppuVar40 + 2);
            uVar46 = *(ushort *)ppuVar40;
            uVar39 = (uint)uVar46;
            if ((uVar20 != 0) && ((uVar46 & 0xfc00) == (uint)unaff_x27)) {
              uVar44 = *(ushort *)((long)ppuVar40 + 2);
              ppuVar58[10] = (undefined *)((long)ppuVar40 + 4);
              uVar39 = ((uVar46 & 0x3ff) << 10 | uVar44 & 0x3ff) + 0x10000;
            }
            iVar19 = FUN_0035a94c(uVar39,ppuVar58[2],ppuVar34);
            if (iVar19 == 0) {
              ppuVar57 = (undefined **)0x0;
              ppuVar50 = param_8;
              ppuVar51 = extraout_x8_13;
              ppuVar36 = extraout_x9_13;
              goto LAB_0034ebd0;
            }
            ppuVar57 = (undefined **)(ulong)((int)ppuVar57 + 1);
            ppuVar51 = extraout_x8_13;
            ppuVar36 = extraout_x9_13;
          }
          if (uVar39 != *(uint *)((long)ppuVar58 + 0x3c)) {
            if ((int)ppuVar55 == 0) {
LAB_003509c8:
              uVar15 = 100;
              ppuVar57 = (undefined **)*ppuVar58;
              goto LAB_0034f570;
            }
            unaff_x27 = (undefined **)0xd800;
            ppuVar58[1] = ppuVar58[10];
            for (; (uint)ppuVar30 < *(uint *)((long)ppuVar58 + 0x3c);
                ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1)) {
              ppuVar33 = (undefined **)ppuVar58[10];
              if (local_5080 <= ppuVar33) {
                if ((local_50a0 != 0) && (local_5070 < ppuVar33)) {
                  local_50d4 = 1;
                  bVar13 = local_50a0 != 0;
                  bVar14 = local_50a0 == 1;
                  goto switchD_0034eafc_caseD_c8;
                }
                break;
              }
              uVar46 = *(ushort *)ppuVar33;
              uVar39 = (uint)uVar46;
              if ((uVar20 == 0) || ((uVar46 & 0xfc00) != 0xd800)) {
                ppuVar57 = (undefined **)0x1;
              }
              else {
                ppuVar57 = (undefined **)0x2;
                uVar39 = ((uVar46 & 0x3ff) << 10 | *(ushort *)((long)ppuVar33 + 2) & 0x3ff) +
                         0x10000;
              }
              iVar19 = FUN_0035a94c(uVar39,ppuVar58[2],ppuVar34);
              ppuVar51 = extraout_x8_15;
              ppuVar36 = extraout_x9_15;
              if (iVar19 == 0) break;
              ppuVar57 = (undefined **)(ppuVar58[10] + (long)(int)ppuVar57 * 2);
              ppuVar58[10] = (undefined *)ppuVar57;
            }
LAB_00350b20:
            if ((int)ppuVar55 != 2) {
LAB_00350b28:
              uVar15 = 0x65;
              ppuVar57 = (undefined **)*ppuVar58;
              goto LAB_0034f570;
            }
          }
          goto LAB_0034ead4;
        case 199:
          goto switchD_0034eafc_caseD_c7;
        case 200:
switchD_0034eafc_caseD_c8:
          if (!bVar13 || bVar14) goto LAB_00350b20;
          goto LAB_0034ee28;
        case 0xca:
switchD_0034eafc_caseD_ca:
          uVar39 = (uint)ppuVar33;
          goto LAB_0034edd4;
        case 0xcb:
switchD_0034eafc_caseD_cb:
          if ((ppuVar33 <= (undefined **)((long)local_5080 + (local_5028 & 0xffffffff) * -2)) &&
             (*(short *)ppuVar33 == local_5028._4_2_)) {
            if ((int)local_5028 == 1) {
              ppuVar33 = (undefined **)0x1;
              goto switchD_0034eafc_caseD_ca;
            }
            uVar39 = (uint)(*(short *)((long)ppuVar33 + 2) == local_5028._6_2_);
            goto LAB_0034edd4;
          }
          goto LAB_0034ee70;
        case 0xcc:
          goto switchD_0034eafc_caseD_cc;
        case 0xcd:
          goto switchD_0034eafc_caseD_cd;
        case 0xce:
          goto switchD_0034eafc_caseD_ce;
        case 0xcf:
          goto switchD_0034eafc_caseD_cf;
        case 0xd0:
switchD_0034eafc_caseD_d0:
          if (local_50a0 == 0) {
            ppuVar57 = (undefined **)0x0;
          }
          else {
            if (local_5070 < ppuVar40) {
              local_50d4 = 1;
              if (local_50a0 < 2) {
                ppuVar57 = (undefined **)0x0;
                goto LAB_0034ebd0;
              }
              goto LAB_0034ee28;
            }
            ppuVar57 = (undefined **)0x0;
          }
          goto LAB_0034ebd0;
        case 0xd2:
switchD_0034eafc_caseD_d2:
          if (!bVar14) {
            ppuVar57 = (undefined **)0x0;
            goto LAB_0034ebd0;
          }
LAB_0034f050:
          ppuVar33 = (undefined **)((long)ppuVar33 + 4);
          goto switchD_0034eafc_caseD_aa;
        case 0xd3:
        case 0xd4:
          goto switchD_0034eafc_caseD_d3;
        case 0xd5:
          goto switchD_0034eafc_caseD_d5;
        case 0xd6:
          goto switchD_0034eafc_caseD_d6;
        case 0xd7:
          goto switchD_0034eafc_caseD_d7;
        case 0xda:
          goto switchD_0034eafc_caseD_da;
        case 0xdb:
          goto switchD_0034eafc_caseD_db;
        case 0xdc:
          goto switchD_0034eafc_caseD_dc;
        case 0xdd:
          goto switchD_0034eafc_caseD_dd;
        case 0xde:
          goto switchD_0034eafc_caseD_de;
        case 0xdf:
          goto switchD_0034eafc_caseD_df;
        case 0xe0:
          goto switchD_0034eafc_caseD_e0;
        case 0xe1:
          goto switchD_0034eafc_caseD_e1;
        case 0xe2:
        case 0xe3:
        case 0xe4:
          goto switchD_0034eafc_caseD_e2;
        case 0xe5:
          goto switchD_0034eafc_caseD_e5;
        case 0xe6:
          goto switchD_0034eafc_caseD_e6;
        case 0xe7:
          goto switchD_0034eafc_caseD_e7;
        case 0xe8:
          goto switchD_0034eafc_caseD_e8;
        case 0xeb:
          goto switchD_0034eafc_caseD_eb;
        case 0xec:
        case 0xfc:
          goto switchD_0034eafc_caseD_ec;
        case 0xed:
          goto switchD_0034eafc_caseD_ed;
        case 0xef:
          goto switchD_0034eafc_caseD_ef;
        case 0xf0:
          goto switchD_0034eafc_caseD_f0;
        case 0xf1:
        case 0xf2:
          goto switchD_0034eafc_caseD_f1;
        case 0xf3:
        case 0xf4:
switchD_0034eafc_caseD_f3:
          local_50d4 = (uint)ppuVar40;
          if ((uint)ppuVar33 <= (uint)ppuVar40) {
            ppuVar57 = (undefined **)0x0;
            ppuVar50 = param_8;
            goto LAB_0034ebd0;
          }
          goto LAB_0034ee28;
        case 0xf6:
          goto switchD_0034eafc_caseD_f6;
        case 0xf7:
          goto switchD_0034eafc_caseD_f7;
        case 0xf8:
          goto switchD_0034eafc_caseD_f8;
        case 0xf9:
          goto switchD_0034eafc_caseD_f9;
        case 0xfa:
          goto switchD_0034eafc_caseD_fa;
        case 0xfb:
          goto switchD_0034eafc_caseD_fb;
        case 0xfd:
          goto switchD_0034eafc_caseD_fd;
        case 0xfe:
          goto switchD_0034eafc_caseD_fe;
        case 0xff:
          goto switchD_0034eafc_caseD_ff;
        }
        ppuVar33 = (undefined **)((long)ppuVar33 + 2);
switchD_0034eafc_caseD_aa:
        *ppuVar58 = (undefined *)ppuVar33;
        goto LAB_0034ead4;
      }
      ppuVar57 = (undefined **)0xffffffcb;
    }
    else {
      ppuVar57 = (undefined **)0xffffffd1;
    }
    goto LAB_0034eca0;
  }
  goto LAB_0034e68c;
switchD_0034eafc_caseD_a5:
  ppuVar32 = ppuVar53;
  goto LAB_0034e9d4;
LAB_00356804:
  ppuVar48 = local_5100;
  if (puVar27 == (undefined *)0xffffffffffffffff) goto LAB_0035680c;
  if (*(uint *)((long)local_5100 + (long)(puVar27 + 0x34)) == (uVar39 | 0x40000)) {
    ppuVar48 = (undefined **)ppuVar58[10];
    if (ppuVar48 == *(undefined ***)((long)local_5100 + (long)(puVar27 + (0x50 - (long)ppuVar28))))
    {
      ppuVar57 = (undefined **)0xffffffcc;
      goto LAB_0034eca0;
    }
    goto LAB_0035680c;
  }
  puVar27 = *(undefined **)((long)local_5100 + (long)(puVar27 + (0x70 - (long)ppuVar28)));
  goto LAB_00356804;
LAB_0035680c:
  ppuVar58[1] = (undefined *)ppuVar30;
  *(uint *)(ppuVar58 + 7) = uVar39 | 0x40000;
LAB_00356818:
  ppuVar30 = (undefined **)(ulong)*(uint *)(ppuVar58 + 7);
  ppuVar57 = (undefined **)
             ((long)ppuVar58[1] + (ulong)(byte)(&DAT_00448388)[*(ushort *)ppuVar58[1]] * 2);
  uVar15 = 0xb;
LAB_00356504:
  *(undefined1 *)(ppuVar58 + 9) = uVar15;
LAB_00356508:
  local_51b8 = ppuVar58 + uVar29 * 2 + 0x10;
  if (local_50f8 <= local_51b8) {
    unaff_x27 = (undefined **)((long)local_5108 << 1);
    if (local_50e8 < ((ulong)local_5108 & 0x7fffffffffffffff) >> 9) {
      uVar31 = 0;
      if (ppuVar28 != (undefined **)0x0) {
        uVar31 = (local_50e8 << 10) / (ulong)ppuVar28;
      }
      unaff_x27 = (undefined **)(uVar31 * (long)ppuVar28);
      if (unaff_x27 <= local_5108) {
        ppuVar57 = (undefined **)0xffffffc1;
        goto LAB_0034eca0;
      }
    }
    ppuVar36 = (undefined **)(*local_5120)(unaff_x27,local_5110);
    if (ppuVar36 == (undefined **)0x0) {
      ppuVar57 = (undefined **)0xffffffd0;
      ppuVar51 = extraout_x8_30;
      ppuVar36 = extraout_x9_30;
      goto LAB_0034eca0;
    }
    memcpy(ppuVar36,local_5100,(size_t)local_5108);
    ppuVar58 = (undefined **)((long)ppuVar36 + ((long)ppuVar58 - (long)local_5100));
    local_51b8 = ppuVar58 + uVar29 * 2 + 0x10;
    if (local_5100 != local_50f0) {
      (*local_5118)(local_5100,local_5110);
    }
    local_50f8 = (undefined **)((long)ppuVar36 + (long)unaff_x27);
    local_5108 = unaff_x27;
    local_5100 = ppuVar36;
  }
  memcpy(local_51b8 + 10,ppuVar58 + 10,sVar52);
  *(uint *)(local_51b8 + 6) = *(uint *)(ppuVar58 + 6) + 1;
  ppuVar51 = extraout_x8_31;
  ppuVar36 = extraout_x9_31;
  ppuVar58 = local_51b8;
  goto LAB_0034ea70;
code_r0x00355e90:
  ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
  ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
  goto LAB_0035594c;
code_r0x00355f24:
  ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
  ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
  goto LAB_00355b88;
code_r0x003555e8:
  ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
  ppuVar58[10] = (undefined *)((long)ppuVar33 + (long)iVar21 * 2);
  goto LAB_003550e0;
code_r0x00355718:
  ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
  ppuVar58[10] = (undefined *)((long)ppuVar33 + 2);
  goto LAB_00355294;
code_r0x003549f0:
  ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
  ppuVar58[10] = (undefined *)((long)ppuVar33 + (long)iVar19 * 2);
  goto LAB_003546c8;
code_r0x0035484c:
  ppuVar30 = (undefined **)(ulong)((uint)ppuVar30 + 1);
  ppuVar58[10] = (undefined *)((long)ppuVar33 + (long)iVar19 * 2);
  goto LAB_003547c8;
switchD_0034eafc_caseD_bb:
  if (!bVar14) {
    ppuVar33 = (undefined **)ppuVar58[0xe];
switchD_0034eafc_caseD_e6:
    ppuVar45 = local_5100;
    while( true ) {
      if (ppuVar33 == (undefined **)0xffffffffffffffff) goto switchD_0034eafc_caseD_62;
switchD_0034eafc_caseD_d6:
      ppuVar33 = (undefined **)((long)ppuVar45 + (long)ppuVar33);
      ppuVar40 = ppuVar28;
      local_51b8 = ppuVar33;
switchD_0034eafc_caseD_ac:
      ppuVar33 = (undefined **)((long)ppuVar33 - (long)ppuVar40);
      if ((*(uint *)((long)local_51b8 + 0x34) & 0xffff0000) == 0x40000) break;
      ppuVar33 = (undefined **)ppuVar33[0xe];
    }
switchD_0034eafc_caseD_f6:
    ppuVar33[10] = ppuVar58[10];
    ppuVar33[0xc] = ppuVar58[0xc];
    ppuVar58 = ppuVar33;
switchD_0034eafc_caseD_ba:
    *ppuVar33 = *ppuVar33 + 4;
switchD_0034eafc_caseD_e5:
    goto LAB_0034ead4;
  }
  ppuVar33 = (undefined **)ppuVar58[10];
  ppuVar45 = (undefined **)ppuVar58[0xb];
  if (ppuVar33 == ppuVar45) {
switchD_0034eafc_caseD_d5:
    if ((local_503c & 4) != 0) {
      ppuVar57 = (undefined **)0x0;
      goto LAB_0034ebd0;
    }
    if (((local_503c >> 3 & 1) != 0) &&
       (ppuVar48 = local_5088, ppuVar33 == (undefined **)((long)local_5088 + local_50b0 * 2))) {
      ppuVar57 = (undefined **)0x0;
      goto LAB_0034ebd0;
    }
  }
  if (ppuVar33 < local_5080) {
    ppuVar48 = (undefined **)(ulong)local_5038;
    ppuVar47 = (undefined **)(ulong)(local_503c | local_5038);
switchD_0034eafc_caseD_f7:
    if (((uint)ppuVar47 >> 0x1d & 1) != 0) {
switchD_0034eafc_caseD_df:
      ppuVar57 = (undefined **)0x0;
      if (uVar22 == 0) goto LAB_0034ebd0;
      goto LAB_0034eca0;
    }
  }
  local_50a8 = ppuVar58[0xf];
switchD_0034eafc_caseD_af:
  local_5060 = ppuVar58[0xc];
  local_5078 = ppuVar33;
  if (local_5068 < ppuVar33) {
    local_5068 = ppuVar33;
  }
switchD_0034eafc_caseD_f9:
  ppuVar40 = local_5088;
switchD_0034eafc_caseD_dd:
  ppuVar45 = (undefined **)((long)ppuVar45 - (long)ppuVar40);
switchD_0034eafc_caseD_b7:
  lVar35 = (long)ppuVar33 - (long)ppuVar40;
  ppuVar40 = (undefined **)(ulong)(uint)uVar6;
  ppuVar45 = (undefined **)((long)ppuVar45 >> 1);
  ppuVar33 = (undefined **)(lVar35 >> 1);
switchD_0034eafc_caseD_ce:
  param_6[10] = (undefined *)ppuVar45;
  param_6[0xb] = (undefined *)ppuVar33;
  uVar20 = (int)ppuVar40 + 1;
switchD_0034eafc_caseD_fa:
  ppuVar45 = (undefined **)(ulong)(uint)uVar6;
  ppuVar33 = (undefined **)(ulong)(uint)uVar5;
  uVar20 = uVar20 << 1;
switchD_0034eafc_caseD_b0:
  if ((uint)uVar5 <= (uint)ppuVar45) {
    uVar20 = (int)ppuVar33 << 1;
  }
  ppuVar53 = (undefined **)(ulong)uVar20;
  ppuVar40 = ppuVar58 + 0x10;
switchD_0034eafc_caseD_fb:
  ppuVar45 = (undefined **)(ulong)((int)ppuVar53 - 2);
switchD_0034eafc_caseD_eb:
  memcpy(param_6 + 0xc,ppuVar40,(long)ppuVar45 << 3);
  ppuVar45 = (undefined **)0xffffffffffffffff;
  ppuVar51 = extraout_x8_04;
  ppuVar36 = extraout_x9_04;
switchD_0034eafc_caseD_dc:
  while( true ) {
    ppuVar40 = (undefined **)ppuVar58[0xf];
    ppuVar33 = (undefined **)(ulong)((int)ppuVar53 - 1);
switchD_0034eafc_caseD_ec:
    ppuVar53 = ppuVar33;
    if (ppuVar33 < (undefined **)((long)ppuVar40 + 2)) break;
switchD_0034eafc_caseD_ed:
    ppuVar33 = param_6 + (long)ppuVar33;
switchD_0034eafc_caseD_fd:
    ppuVar33[10] = (undefined *)ppuVar45;
switchD_0034eafc_caseD_b6:
  }
switchD_0034eafc_caseD_cd:
  ppuVar57 = (undefined **)0x1;
  goto LAB_0034eca0;
LAB_00350838:
  if (iVar19 == 0) goto code_r0x0035083c;
  goto LAB_00357fb4;
code_r0x0035083c:
  puVar27 = ppuVar58[10];
  ppuVar58[10] = puVar27 + -2;
  if (ppuVar58[1] < puVar27) {
    if ((*(ushort *)(puVar27 + -2) & 0xfc00) == 0xdc00) {
      ppuVar58[10] = puVar27 + -4;
    }
    goto LAB_003507ac;
  }
LAB_00357e70:
  ppuVar57 = (undefined **)0x0;
  ppuVar50 = param_8;
  goto LAB_0034ebd0;
LAB_00354f18:
  ppuVar33 = (undefined **)ppuVar58[10];
  if (ppuVar33 <= ppuVar51) goto LAB_00354de4;
  puVar41 = (uint *)((long)ppuVar33 + -2);
  if (uVar20 == 0) {
    uVar31 = (ulong)*(ushort *)((long)ppuVar33 + -2);
  }
  else {
    if ((*(ushort *)((long)ppuVar33 + -2) & 0xfc00) == 0xdc00) {
      puVar41 = (uint *)((long)ppuVar33 + -4);
    }
    uVar46 = (ushort)*puVar41;
    uVar31 = (ulong)uVar46;
    if ((uVar46 & 0xfc00) == 0xd800) {
      uVar31 = (ulong)(((uVar46 & 0x3ff) << 10 | *(ushort *)((long)puVar41 + 2) & 0x3ff) + 0x10000);
    }
  }
  bVar3 = (&DAT_0045d432)
          [(ulong)*(ushort *)
                   (&DAT_00448430 +
                   (long)(int)(((uint)uVar31 & 0x7f) +
                              (uint)(ushort)(&DAT_00459030)[uVar31 >> 7] * 0x80) * 2) * 0xc];
  if ((*(uint *)(&DAT_0044821c + (long)(int)(uint)bVar3 * 4) >> (ulong)(uVar39 & 0x1f) & 1) == 0)
  goto LAB_00354de4;
  ppuVar58[10] = (undefined *)puVar41;
  uVar39 = (uint)bVar3;
  goto LAB_00354f18;
LAB_0034ee28:
  ppuVar57 = (undefined **)0xfffffffe;
LAB_0034eca0:
  if (local_50d4 != 0) {
    ppuVar33 = local_5238;
switchD_0034eafc_caseD_b8:
    if (ppuVar33 == (undefined **)0x0) {
      local_5238 = local_5070;
      local_5240 = ppuVar54;
    }
  }
  uVar20 = (uint)ppuVar57;
  if (uVar20 == 0xfffffc1d) {
    ppuVar30 = local_5048;
    if (local_5048 <= ppuVar54) goto LAB_0034ecd4;
  }
  else {
    if ((int)uVar20 < -0x3e2) {
      if (uVar20 == 0xfffffc1b) goto LAB_0034e68c;
      bVar14 = uVar20 == 0xfffffc1c;
switchD_0034eafc_caseD_ae:
      uVar20 = (uint)ppuVar57;
      if (!bVar14) goto LAB_003583c0;
    }
    else if (uVar20 != 0xfffffc1f) {
      if ((int)uVar20 < -0x3e1) {
        local_5030 = local_5034;
        ppuVar30 = ppuVar54;
        goto LAB_003584b0;
      }
      if (uVar20 != 0) goto LAB_003583c0;
    }
LAB_0034ecd4:
    ppuVar53 = (undefined **)((long)ppuVar54 + 2);
    local_5030 = 0;
    ppuVar30 = ppuVar53;
    if (uVar24 != 0) {
switchD_0034eafc_caseD_de:
      ppuVar30 = ppuVar53;
      if (ppuVar53 < ppuVar32) {
        ppuVar40 = (undefined **)0xdc00;
        ppuVar33 = (undefined **)(ulong)(*(ushort *)((long)ppuVar54 + 2) & 0xfc00);
switchD_0034eafc_caseD_cf:
        ppuVar30 = ppuVar53;
        if ((int)ppuVar33 == (int)ppuVar40) {
          ppuVar53 = (undefined **)((long)ppuVar54 + 4);
switchD_0034eafc_caseD_f8:
          ppuVar30 = ppuVar53;
        }
      }
    }
  }
LAB_003584b0:
  if (uVar17 == 0) goto LAB_003584b8;
  if (iStack_502c == 0) {
    if (((undefined **)((long)local_5080 + (local_5028 & 0xffffffff) * -2) < ppuVar54) ||
       (*(short *)ppuVar54 != local_5028._4_2_)) goto LAB_00358550;
    bVar14 = true;
    if ((int)local_5028 != 1) {
      bVar14 = *(short *)((long)ppuVar54 + 2) == local_5028._6_2_;
    }
  }
  else if (ppuVar54 < local_5080) {
    ppuVar48 = (undefined **)(ulong)uVar18;
    iVar19 = FUN_00358734(ppuVar54,iStack_502c,local_5080,&local_5028);
    bVar14 = iVar19 != 0;
    ppuVar51 = extraout_x8_45;
    ppuVar36 = extraout_x9_45;
  }
  else {
LAB_00358550:
    bVar14 = false;
  }
  if (bVar14) goto LAB_0034e68c;
LAB_003584b8:
  if ((int)uVar10 < 0 || ppuVar32 < ppuVar30) {
    ppuVar54 = ppuVar30;
LAB_0034e68c:
    uVar20 = 0;
LAB_003583c0:
    if (local_5100 != local_50f0) {
      (*local_5118)(local_5100,local_5110);
    }
    param_6[3] = (undefined *)param_1;
    param_6[5] = local_5060;
    *(undefined1 *)(param_6 + 9) = 0;
    if (uVar20 == 1) {
      if ((int)local_50a8 < (int)((uint)*(ushort *)((long)param_6 + 0x4a) * 2)) {
        uVar24 = (int)local_50a8 / 2 + 1;
      }
      else {
        uVar24 = 0;
      }
      *(uint *)((long)param_6 + 0x4c) = uVar24;
      param_6[8] = (undefined *)((long)ppuVar54 - (long)param_2 >> 1);
      param_6[6] = (undefined *)((long)local_5070 - (long)param_2 >> 1);
      ppuVar49 = local_5078;
      if (local_5078 < local_5068) {
        ppuVar49 = local_5068;
      }
      param_6[7] = (undefined *)((long)ppuVar49 - (long)param_2 >> 1);
      if ((uVar25 >> 0xe & 1) == 0) {
        param_6[4] = (undefined *)param_2;
      }
      else {
        sVar52 = (local_5208 + (long)(int)local_522c) * 2;
        puVar27 = (undefined *)(*(code *)*param_6)(sVar52,param_6[2]);
        param_6[4] = puVar27;
        if (puVar27 == (undefined *)0x0) {
          return 0xffffffd0;
        }
        memcpy(puVar27,param_2,sVar52);
        *(byte *)((long)param_6 + 0x49) = *(byte *)((long)param_6 + 0x49) | 1;
      }
    }
    else {
      param_6[5] = (undefined *)local_5058;
      if (uVar20 == 0 || uVar20 == 0xfffffffe) {
        if (local_5240 == (undefined **)0x0) {
          uVar25 = 0xffffffff;
        }
        else {
          param_6[4] = (undefined *)param_2;
          puVar56 = (undefined *)((long)ppuVar32 - (long)param_2 >> 1);
          param_6[7] = puVar56;
          puVar27 = (undefined *)((long)local_5240 - (long)param_2 >> 1);
          param_6[8] = puVar27;
          param_6[10] = puVar27;
          param_6[0xb] = puVar56;
          param_6[6] = (undefined *)((long)local_5238 - (long)param_2 >> 1);
          uVar25 = 0xfffffffe;
        }
        *(uint *)((long)param_6 + 0x4c) = uVar25;
      }
      else {
        *(uint *)((long)param_6 + 0x4c) = uVar20;
      }
    }
    return *(uint *)((long)param_6 + 0x4c);
  }
  if (((((ppuVar1 < ppuVar30) && (*(short *)((long)ppuVar30 + -2) == 0xd)) && (ppuVar30 < ppuVar32))
      && ((*(short *)ppuVar30 == 10 && ((*(uint *)(param_1 + 0xc) >> 0xb & 1) == 0)))) &&
     ((iStack_502c - 1U < 2 || ((int)local_5028 == 2)))) {
    ppuVar30 = (undefined **)((long)ppuVar30 + 2);
  }
  local_5060 = (undefined *)0x0;
  goto LAB_0034e51c;
}

