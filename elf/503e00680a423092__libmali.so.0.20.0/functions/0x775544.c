// 功能：功能未能确认；可见对 LZCOUNT、memcpy 的调用。
// rea decompile_all
// name: FUN_00775544
// address: 0x775544
// body: available
// range: 0x775544-0x776223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00775544(long param_1,long *param_2,undefined8 param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  ulong *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  char cVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  void *__dest;
  undefined8 uVar20;
  undefined8 uVar21;
  ulong uVar22;
  size_t sVar23;
  undefined8 *puVar24;
  uint uVar25;
  undefined8 *puVar26;
  char *pcVar27;
  uint uVar28;
  uint uVar29;
  ulong uVar30;
  char *pcVar31;
  undefined4 uVar32;
  long *plVar33;
  undefined8 uVar34;
  long lVar35;
  long *plVar36;
  long local_d8;
  undefined8 local_c0;
  long local_b8;
  long local_b0;
  undefined1 local_a8;
  undefined1 local_a7;
  char *local_a0;
  undefined8 *local_98;
  long local_90;
  undefined8 *local_88;
  uint local_80;
  uint local_7c;
  undefined1 local_78;
  undefined1 uStack_77;
  char *local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  pcVar31 = (char *)*param_2;
  uVar34 = *(undefined8 *)pcVar31;
  uVar14 = FUN_00f04b50(uVar34);
  if (((uVar14 >> 3 & 1) == 0) && (uVar16 = *(uint *)(param_1 + 0x368), uVar16 < 0x100)) {
    uVar29 = uVar16 * 2;
    uVar2 = (uVar14 >> 4) + uVar16;
    if (uVar2 < 0x101) {
      iVar15 = FUN_00f04d88(uVar34);
      uVar25 = uVar16 + 1;
LAB_00775620:
      uVar3 = ~uVar16 + uVar2 + uVar25;
      uVar8 = uVar25 - 1;
      if (((iVar15 != 0x40) || ((uVar29 & 7) == 0)) && ((uVar14 < 0x20 || ((uVar29 & 3) == 0)))) {
        uVar10 = uVar8 >> 6;
        lVar17 = *(long *)(param_1 + 0x350);
        uVar5 = uVar8 & 0x3f;
        puVar4 = (ulong *)(lVar17 + (ulong)uVar10 * 8);
        uVar18 = *(ulong *)(lVar17 + (ulong)uVar10 * 8);
        if ((uVar18 >> uVar5 & 1) != 0) goto joined_r0x00775608;
        if (*(uint *)(param_1 + 0x360) != uVar25) {
          uVar9 = *(uint *)(param_1 + 0x360) - 1;
          uVar6 = uVar25 >> 6;
          uVar7 = uVar9 >> 6;
          if (uVar6 <= uVar7) {
            uVar30 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar25 & 0x3f)) & 0x3f));
            uVar28 = uVar6;
            if ((uVar25 & 0x3f) == 0) {
              uVar30 = 0xffffffffffffffff;
            }
            while( true ) {
              uVar22 = *(ulong *)(lVar17 + (ulong)uVar28 * 8);
              uVar1 = uVar22 & uVar30;
              if (uVar6 != uVar28) {
                uVar1 = uVar22;
              }
              uVar22 = uVar1 & 0xffffffffffffffffU >> ((ulong)(0x3f - (uVar9 & 0x3f)) & 0x3f);
              if (uVar7 != uVar28) {
                uVar22 = uVar1;
              }
              if (uVar22 != 0) break;
              uVar28 = uVar28 + 1;
              if (uVar7 < uVar28) goto LAB_007756fc;
            }
            uVar30 = (uVar22 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar22 & 0x5555555555555555) << 1;
            uVar30 = (uVar30 & 0xcccccccccccccccc) >> 2 | (uVar30 & 0x3333333333333333) << 2;
            uVar30 = (uVar30 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar30 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar30 = (uVar30 & 0xff00ff00ff00ff00) >> 8 | (uVar30 & 0xff00ff00ff00ff) << 8;
            uVar30 = (uVar30 & 0xffff0000ffff0000) >> 0x10 | (uVar30 & 0xffff0000ffff) << 0x10;
            uVar6 = (int)LZCOUNT(uVar30 >> 0x20 | uVar30 << 0x20) + uVar28 * 0x40;
            if ((uVar6 != 0xffffffff) && (uVar6 < uVar3)) goto joined_r0x00775608;
          }
        }
LAB_007756fc:
        if (uVar3 != uVar8) {
          if (uVar10 == uVar3 >> 6) {
            *puVar4 = (1L << (uVar3 & 0x3f)) - (1L << uVar5) | uVar18;
            pcVar31 = (char *)*param_2;
          }
          else {
            uVar16 = uVar25 + 0x3e & 0xffffffc0;
            uVar14 = uVar16 + 0x40;
            *puVar4 = -1L << uVar5 | uVar18;
            if (uVar3 < uVar14) {
              uVar14 = uVar16;
            }
            else {
              while( true ) {
                *(undefined8 *)(*(long *)(param_1 + 0x350) + (ulong)(uVar14 - 0x40 >> 6) * 8) =
                     0xffffffffffffffff;
                if (uVar3 < uVar14 + 0x40) break;
                uVar14 = uVar14 + 0x40;
              }
            }
            if (uVar14 < uVar3) {
              *(ulong *)(*(long *)(param_1 + 0x350) + (ulong)(uVar14 >> 6) * 8) =
                   *(ulong *)(*(long *)(param_1 + 0x350) + (ulong)(uVar14 >> 6) * 8) |
                   (1L << (uVar3 & 0x3f)) - 1U;
            }
            pcVar31 = (char *)*param_2;
          }
        }
        *(uint *)(param_2 + 3) = uVar29;
        *(undefined1 *)((long)param_2 + 0x1c) = 1;
        goto LAB_00775794;
      }
joined_r0x00775608:
      if (uVar25 != 0x100) goto LAB_0077560c;
    }
  }
LAB_00775640:
  if (*(char *)((long)param_2 + 0x1c) == '\0') {
    return 0;
  }
LAB_00775794:
  local_48 = pcVar31;
  lVar17 = FUN_00770b38(param_3,&local_48);
  if (*(int *)(lVar17 + 8) == 2) {
    pcVar31 = (char *)*param_2;
    local_80 = 0;
    local_7c = 6;
    local_88 = (undefined8 *)&local_78;
    while (local_48 = pcVar31, lVar17 = FUN_00770b38(param_3,&local_48),
          *(long *)(lVar17 + 0x10) != 0) {
      if (((byte)pcVar31[0x17] >> 6 & 1) == 0) {
        plVar33 = (long *)(pcVar31 + ((ulong)*(uint *)(pcVar31 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        plVar33 = *(long **)(pcVar31 + -8);
      }
      lVar19 = *plVar33;
      local_48 = pcVar31;
      lVar17 = FUN_00770b38(param_3,&local_48);
      if (*(long *)(lVar17 + 0x10) == lVar19) {
        if (((byte)pcVar31[0x17] >> 6 & 1) == 0) {
          pcVar27 = pcVar31 + ((ulong)*(uint *)(pcVar31 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          pcVar27 = *(char **)(pcVar31 + -8);
        }
        local_48 = *(char **)(pcVar27 + 0x18);
        FUN_00771b00(&local_88,&local_48);
        if (((byte)pcVar31[0x17] >> 6 & 1) == 0) {
          pcVar31 = *(char **)(pcVar31 + ((ulong)*(uint *)(pcVar31 + 0x14) & 0xfffffff) * -0x18);
        }
        else {
          pcVar31 = (char *)**(long **)(pcVar31 + -8);
        }
      }
      else {
        if (((byte)pcVar31[0x17] >> 6 & 1) == 0) {
          local_48 = pcVar31 + ((ulong)*(uint *)(pcVar31 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          local_48 = *(char **)(pcVar31 + -8);
        }
        local_48 = *(char **)local_48;
        if (local_7c <= local_80) {
          FUN_00ffe354(&local_88,&local_78,0,8);
        }
        local_88[local_80] = local_48;
        local_80 = local_80 + 1;
        if (((byte)pcVar31[0x17] >> 6 & 1) == 0) {
          pcVar31 = *(char **)(pcVar31 +
                              (((ulong)*(uint *)(pcVar31 + 0x14) & 0xfffffff) * -3 + 3) * 8);
        }
        else {
          pcVar31 = *(char **)(*(long *)(pcVar31 + -8) + 0x18);
        }
      }
    }
    uVar34 = FUN_0076f514(pcVar31);
    cVar13 = FUN_007709c4(param_3,uVar34);
    if (cVar13 == '\0') {
      local_c0 = FUN_0076f4e4(pcVar31);
      local_d8 = FUN_0076f514(pcVar31);
    }
    else {
      local_c0 = FUN_0076f514(pcVar31);
      local_d8 = FUN_0076f4e4(pcVar31);
    }
    FUN_00771b00(&local_88,&local_c0);
    lVar17 = *param_2;
    plVar33 = (long *)*local_88;
    local_30 = FUN_00f0e9b0(lVar17);
    local_48 = (char *)0x0;
    local_38 = lVar17 + 0x18;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_40 = *(undefined8 *)(lVar17 + 0x28);
    local_a0 = *(char **)(lVar17 + 0x30);
    if (local_a0 == (char *)0x0) {
      local_48 = (char *)0x0;
    }
    else {
      FUN_00ef4498(&local_a0,local_a0,2);
      if (local_48 != (char *)0x0) {
        FUN_00ef1b74(&local_48);
      }
      local_48 = local_a0;
      if (local_a0 != (char *)0x0) {
        FUN_00ef4ba0(&local_a0,local_a0,&local_48);
      }
    }
    iVar15 = *(byte *)(*param_2 + 0x10) - 0x18;
    if (1 < local_80) {
      uVar14 = 1;
      plVar36 = plVar33;
      do {
        lVar17 = local_88[uVar14];
        local_a8 = 1;
        local_a7 = 1;
        if (((*(byte *)(plVar36 + 2) < 0x11) && (*(byte *)(lVar17 + 0x10) < 0x11)) &&
           (plVar33 = (long *)FUN_00e9b02c(iVar15,plVar36,lVar17,0,0), plVar33 != (long *)0x0)) {
          uVar16 = (uint)*(byte *)(plVar33 + 2);
          uVar29 = (uint)*(byte *)(plVar33 + 2);
          if (uVar16 < 0x18) goto LAB_00775dd8;
LAB_00775d58:
          uVar16 = uVar16 - 0x18;
LAB_00775d5c:
          if (uVar16 == 0x35) {
LAB_00775e38:
            FUN_00ece000(plVar33,*param_2);
          }
          else if ((uVar16 < 0x35) || (2 < uVar16 - 0x3c)) {
            cVar13 = *(char *)(*plVar33 + 8);
            if (cVar13 == '\x10') {
              cVar13 = *(char *)(**(long **)(*plVar33 + 0x10) + 8);
            }
            if ((byte)(cVar13 - 1U) < 6) goto LAB_00775e38;
          }
        }
        else {
          local_90 = CONCAT62(local_90._2_6_,0x101);
          plVar33 = (long *)FUN_00ed403c(iVar15,plVar36,lVar17,&local_a0,0);
          cVar13 = FUN_006983d4();
          uVar32 = local_20;
          if (cVar13 != '\0') {
            if (local_28 != 0) {
              FUN_00efbf54(plVar33,3);
            }
            FUN_00ecdf6c(plVar33,uVar32);
          }
          FUN_00770288(plVar33,&local_b8,local_40,local_38);
          FUN_003b8320(&local_48,plVar33);
          uVar16 = (uint)*(byte *)(plVar33 + 2);
          uVar29 = uVar16;
          if (0x17 < *(byte *)(plVar33 + 2)) goto LAB_00775d58;
LAB_00775dd8:
          if (uVar29 == 5) {
            uVar16 = (uint)*(ushort *)((long)plVar33 + 0x12);
            goto LAB_00775d5c;
          }
        }
        uVar14 = uVar14 + 1;
        plVar36 = plVar33;
      } while (uVar14 < local_80);
    }
    local_a8 = 1;
    local_a7 = 1;
    if (((0x10 < *(byte *)(plVar33 + 2)) || (0x10 < *(byte *)(local_d8 + 0x10))) ||
       (lVar17 = FUN_00e9b02c(iVar15,plVar33,local_d8,0,0), lVar17 == 0)) {
      local_90 = CONCAT62(local_90._2_6_,0x101);
      lVar17 = FUN_00ed403c(iVar15,plVar33,local_d8,&local_a0,0);
      cVar13 = FUN_006983d4();
      uVar32 = local_20;
      if (cVar13 != '\0') {
        if (local_28 != 0) {
          FUN_00efbf54(lVar17,3);
        }
        FUN_00ecdf6c(lVar17,uVar32);
      }
      FUN_00770288(lVar17,&local_b8,local_40,local_38);
      FUN_003b8320(&local_48,lVar17);
    }
    cVar13 = FUN_006983d4(lVar17);
    if (cVar13 != '\0') {
      FUN_00ece000(lVar17,*param_2);
    }
    pcVar31 = (char *)*param_2;
    FUN_00f11284(pcVar31,lVar17);
    *param_2 = (long)plVar33;
    while (local_a0 = pcVar31, lVar17 = FUN_00770b38(param_3,&local_a0),
          *(long *)(lVar17 + 0x10) != 0) {
      FUN_00ecdbac(pcVar31);
      local_a0 = pcVar31;
      lVar17 = FUN_00770b38(param_3,&local_a0);
      pcVar31 = *(char **)(lVar17 + 0x10);
    }
    FUN_00ecdbac(pcVar31);
    if (local_48 != (char *)0x0) {
      FUN_00ef1b74(&local_48);
    }
    if (local_88 != (undefined8 *)&local_78) {
      free(local_88);
    }
  }
  lVar17 = param_1 + 0x2c8;
  *(long *)(param_1 + 0x2d0) = *(long *)(param_1 + 0x10);
  *(long *)(param_1 + 0x2d8) = *(long *)(param_1 + 0x10) + 0x28;
  uVar34 = FUN_00774fa8(param_1,*param_2);
  uVar14 = *(uint *)(param_2 + 3);
  uVar18 = FUN_00f04b50(*(undefined8 *)*param_2);
  pcVar31 = *(char **)(param_1 + 0x2b8);
  uVar18 = uVar18 >> 3 & 0x1fffffff;
  plVar33 = *(long **)(param_1 + 0x18);
  local_a0 = pcVar31;
  local_98 = (undefined8 *)FUN_00ed90f4(*(undefined8 *)pcVar31);
  local_38 = CONCAT62(local_38._2_6_,0x100);
  local_48 = "module_metadata";
  local_38 = CONCAT71(local_38._1_7_,3);
  lVar19 = FUN_00efdacc(pcVar31,&local_48);
  if (lVar19 == 0) {
    local_90 = 0;
  }
  else {
    lVar19 = FUN_00ef12dc(lVar19,0);
    local_90 = *(long *)(*(long *)(lVar19 + (ulong)*(uint *)(lVar19 + 8) * -8) + 0x10);
    if (local_90 != 0) goto LAB_00775858;
  }
  FUN_0076f428(local_a0,&local_90);
LAB_00775858:
  lVar19 = local_90;
  lVar35 = *(long *)(local_90 + 0x58);
  if (lVar35 == 0) {
    uVar20 = FUN_0102a4f4(*local_98,0x48);
    *(undefined8 *)(lVar19 + 0x58) = uVar20;
    lVar35 = *(long *)(local_90 + 0x58);
  }
  __dest = (void *)FUN_0102a4f4(*local_98,(ulong)(*(int *)(lVar35 + 0x20) + 1) * 6);
  uVar16 = 0;
  if (*(uint *)(lVar35 + 0x20) != 0) {
    memcpy(__dest,*(void **)(lVar35 + 0x28),(ulong)*(uint *)(lVar35 + 0x20) * 6);
    uVar16 = *(uint *)(lVar35 + 0x20);
  }
  *(void **)(lVar35 + 0x28) = __dest;
  lVar19 = (ulong)uVar16 * 6;
  *(uint *)(lVar35 + 0x20) = uVar16 + 1;
  *(short *)((long)__dest + lVar19) = (short)uVar14;
  *(short *)((long)__dest + lVar19 + 2) = (short)uVar18;
  *(short *)((long)__dest + lVar19 + 4) = (short)uVar14;
  if (uVar14 != 0) {
    uVar20 = *(undefined8 *)(*plVar33 + 0x18);
    local_b8 = FUN_0075cafc(lVar17,0);
    local_b0 = FUN_0075cafc(lVar17,uVar14);
    local_78 = 1;
    uStack_77 = 1;
    if (((*(byte *)(plVar33 + 2) < 0x11) && (*(byte *)(local_b8 + 0x10) < 0x11)) &&
       (*(byte *)(local_b0 + 0x10) < 0x11)) {
      local_48._0_5_ = (uint5)(uint)local_48;
      plVar33 = (long *)FUN_00e9b3a8(uVar20,plVar33,&local_b8,2,1,&local_48,0);
    }
    else {
      local_38 = CONCAT62(local_38._2_6_,0x101);
      plVar33 = (long *)FUN_003b8180(uVar20,plVar33,&local_b8,2,&local_48,0);
      FUN_00ed3554(plVar33,1);
      FUN_00770288(plVar33,&local_88,*(undefined8 *)(param_1 + 0x2d0),
                   *(undefined8 *)(param_1 + 0x2d8));
      FUN_003b8320(lVar17,plVar33);
    }
  }
  uVar20 = thunk_FUN_00f09308(*(undefined8 *)*param_2,1);
  local_38._0_2_ = 0x101;
  uVar20 = FUN_003c55a0(lVar17,0x30,plVar33,uVar20,&local_48);
  uVar21 = FUN_00f0bbf8(0x40,2);
  FUN_00ed2c5c(uVar21,uVar34,uVar20,0,0);
  local_38 = CONCAT62(local_38._2_6_,0x101);
  FUN_00770288(uVar21,&local_48,*(undefined8 *)(param_1 + 0x2d0),*(undefined8 *)(param_1 + 0x2d8));
  FUN_003b8320(lVar17,uVar21);
  uVar30 = (ulong)*(uint *)(param_1 + 400);
  if (*(uint *)(param_1 + 400) < *(uint *)(param_1 + 0x194)) {
    puVar26 = *(undefined8 **)(param_1 + 0x188);
  }
  else {
    uVar1 = (ulong)*(uint *)(param_1 + 0x194) + 2;
    uVar22 = uVar1 | uVar1 >> 1;
    uVar22 = uVar22 | uVar22 >> 2;
    uVar22 = uVar22 | uVar22 >> 4;
    uVar22 = uVar22 | uVar22 >> 8;
    local_48 = (char *)((uVar22 | uVar22 >> 0x10 | uVar1 >> 0x20) + 1);
    if (local_48 < (char *)0x100000000) {
      sVar23 = (long)local_48 * 0x10;
      uVar32 = SUB84(local_48,0);
    }
    else {
      uVar32 = 0xffffffff;
      sVar23 = 0xffffffff0;
      local_48 = (char *)0xffffffff;
    }
    puVar26 = malloc(sVar23);
    if (puVar26 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar30 = (ulong)*(uint *)(param_1 + 400);
    }
    puVar24 = *(undefined8 **)(param_1 + 0x188);
    puVar12 = puVar26;
    for (puVar11 = puVar24; puVar11 != puVar24 + uVar30 * 2; puVar11 = puVar11 + 2) {
      if (puVar12 != (undefined8 *)0x0) {
        uVar34 = puVar11[1];
        *puVar12 = *puVar11;
        puVar12[1] = uVar34;
      }
      puVar12 = puVar12 + 2;
    }
    if (puVar24 != (undefined8 *)(param_1 + 0x198)) {
      free(puVar24);
    }
    uVar30 = (ulong)*(uint *)(param_1 + 400);
    *(undefined8 **)(param_1 + 0x188) = puVar26;
    *(undefined4 *)(param_1 + 0x194) = uVar32;
  }
  iVar15 = (int)uVar30;
  if (puVar26 + uVar30 * 2 != (undefined8 *)0x0) {
    puVar26[uVar30 * 2] = uVar21;
    (puVar26 + uVar30 * 2)[1] = (ulong)uVar14;
    iVar15 = *(int *)(param_1 + 400);
  }
  uVar30 = (ulong)*(uint *)(param_1 + 0x80);
  *(int *)(param_1 + 400) = iVar15 + 1;
  if (*(uint *)(param_1 + 0x80) < *(uint *)(param_1 + 0x84)) {
    puVar26 = *(undefined8 **)(param_1 + 0x78);
  }
  else {
    uVar1 = (ulong)*(uint *)(param_1 + 0x84) + 2;
    uVar22 = uVar1 | uVar1 >> 1;
    uVar22 = uVar22 | uVar22 >> 2;
    uVar22 = uVar22 | uVar22 >> 4;
    uVar22 = uVar22 | uVar22 >> 8;
    local_48 = (char *)((uVar22 | uVar22 >> 0x10 | uVar1 >> 0x20) + 1);
    if (local_48 < (char *)0x100000000) {
      sVar23 = (long)local_48 * 0x10;
      uVar32 = SUB84(local_48,0);
    }
    else {
      uVar32 = 0xffffffff;
      sVar23 = 0xffffffff0;
      local_48 = (char *)0xffffffff;
    }
    puVar26 = malloc(sVar23);
    if (puVar26 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar30 = (ulong)*(uint *)(param_1 + 0x80);
    }
    puVar24 = *(undefined8 **)(param_1 + 0x78);
    puVar12 = puVar26;
    for (puVar11 = puVar24; puVar11 != puVar24 + uVar30 * 2; puVar11 = puVar11 + 2) {
      if (puVar12 != (undefined8 *)0x0) {
        uVar34 = puVar11[1];
        *puVar12 = *puVar11;
        puVar12[1] = uVar34;
      }
      puVar12 = puVar12 + 2;
    }
    if (puVar24 != (undefined8 *)(param_1 + 0x88)) {
      free(puVar24);
    }
    uVar30 = (ulong)*(uint *)(param_1 + 0x80);
    *(undefined8 **)(param_1 + 0x78) = puVar26;
    *(undefined4 *)(param_1 + 0x84) = uVar32;
  }
  iVar15 = (int)uVar30;
  if (puVar26 + uVar30 * 2 != (undefined8 *)0x0) {
    puVar26[uVar30 * 2] = *(undefined8 *)(param_1 + 0x70);
    (puVar26 + uVar30 * 2)[1] = (ulong)uVar14;
    iVar15 = *(int *)(param_1 + 0x80);
  }
  *(int *)(param_1 + 0x80) = iVar15 + 1;
  return (int)uVar18 + uVar14;
LAB_0077560c:
  uVar25 = uVar25 + 1;
  uVar29 = uVar29 + 2;
  if (0x100 < ((uVar14 >> 4) - 1) + uVar25) goto LAB_00775640;
  goto LAB_00775620;
}

