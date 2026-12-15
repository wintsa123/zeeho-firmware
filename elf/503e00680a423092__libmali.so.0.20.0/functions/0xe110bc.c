// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00e110bc
// address: 0xe110bc
// body: available
// range: 0xe110bc-0xe11d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e110bc(long *param_1,undefined8 *param_2,long param_3,undefined8 *param_4,char param_5,
                   char param_6)

{
  void **ppvVar1;
  uint uVar2;
  short sVar3;
  undefined1 **ppuVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  void *local_128;
  uint local_120;
  void *local_118;
  uint local_110;
  void *local_108;
  uint local_100;
  void *local_f8;
  uint local_f0;
  void *local_e8;
  uint local_e0;
  void *local_d8;
  uint local_d0;
  char local_c8;
  void *local_c0;
  uint local_b8;
  char local_b0;
  void *local_a8;
  uint local_a0;
  char local_98;
  undefined1 *local_90;
  undefined1 *local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 auStack_70 [32];
  undefined1 **local_50;
  uint local_48;
  undefined4 uStack_44;
  long local_40;
  uint local_38;
  undefined4 uStack_34;
  uint local_30;
  void *local_28;
  uint local_20;
  void *local_18;
  uint local_10;
  char local_8;
  
  local_80 = 4;
  sVar3 = *(short *)(param_3 + 0x18);
  local_90 = auStack_70;
  local_7c = 0;
  local_78 = 0;
  lVar16 = param_3;
  local_88 = local_90;
  if (sVar3 == 0) {
    lVar16 = *(long *)(param_3 + 0x20);
    uVar2 = *(uint *)(lVar16 + 0x20);
    if (uVar2 < 0x41) {
      if (*(long *)(lVar16 + 0x18) == 0) goto LAB_00e1113c;
    }
    else {
      uVar7 = FUN_00fd9f6c(lVar16 + 0x18);
      if (uVar2 == uVar7) {
LAB_00e1113c:
        *param_1 = param_3;
        param_1[1] = param_3;
        goto LAB_00e11144;
      }
    }
    lVar16 = param_2[6];
    *param_1 = lVar16;
    param_1[1] = lVar16;
LAB_00e11144:
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[3] = (long)(param_1 + 7);
    param_1[4] = (long)(param_1 + 7);
    *(undefined4 *)(param_1 + 5) = 4;
    *(undefined4 *)((long)param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 6) = 0;
    return param_1;
  }
  while ((sVar3 == 2 || (sVar3 == 3))) {
    sVar3 = *(short *)(*(long *)(lVar16 + 0x20) + 0x18);
    lVar16 = *(long *)(lVar16 + 0x20);
  }
  if (((sVar3 != 7) &&
      ((param_6 == '\0' || (lVar16 = FUN_00df8304(param_2,param_3,param_4,&local_90), lVar16 == 0)))
      ) || (param_4 != *(undefined8 **)(lVar16 + 0x30))) {
    lVar16 = param_2[6];
    *param_1 = lVar16;
    param_1[1] = lVar16;
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[3] = (long)(param_1 + 7);
    param_1[4] = (long)(param_1 + 7);
    *(undefined4 *)(param_1 + 5) = 4;
    *(undefined4 *)((long)param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 6) = 0;
    goto LAB_00e111ec;
  }
  if (*(long *)(lVar16 + 0x28) == 3) {
    lVar11 = FUN_00de26a4(**(undefined8 **)(lVar16 + 0x20));
    if (*(char *)(lVar11 + 8) == '\v') {
      local_128 = (void *)0x0;
      local_120 = 1;
      local_110 = 1;
      local_118 = (void *)0x0;
      local_100 = 1;
      local_108 = (void *)0x0;
      local_f0 = 1;
      local_f8 = (void *)0x0;
      FUN_00de1b80(&local_50,lVar16);
      if (local_8 == '\0') {
        local_c8 = '\0';
      }
      else {
        if ((local_120 < 0x41) && (local_10 < 0x41)) {
          local_120 = local_10;
          local_128 = (void *)(0xffffffffffffffffU >> (-local_10 & 0x3f) & (ulong)local_18);
        }
        else {
          FUN_00fd8db0(&local_128,&local_18);
        }
        if ((local_110 < 0x41) && (local_20 < 0x41)) {
          local_110 = local_20;
          local_118 = (void *)(0xffffffffffffffffU >> (-local_20 & 0x3f) & (ulong)local_28);
        }
        else {
          FUN_00fd8db0(&local_118,&local_28);
        }
        if ((local_100 < 0x41) && (local_30 < 0x41)) {
          local_100 = local_30;
          local_108 = (void *)(0xffffffffffffffffU >> (-local_30 & 0x3f) &
                              CONCAT44(uStack_34,local_38));
        }
        else {
          FUN_00fd8db0(&local_108,&local_38);
        }
        if ((local_f0 < 0x41) && ((uint)local_40 < 0x41)) {
          local_f0 = (uint)local_40;
          local_f8 = (void *)(0xffffffffffffffffU >> (-(uint)local_40 & 0x3f) &
                             CONCAT44(uStack_44,local_48));
        }
        else {
          FUN_00fd8db0(&local_f8,&local_48);
        }
        ppuVar4 = local_50;
        local_a0 = local_120;
        iVar9 = (int)local_50;
        if (local_120 < 0x41) {
          local_a8 = local_128;
        }
        else {
          FUN_00fd8bd8(&local_a8,&local_128);
        }
        local_d0 = local_110;
        if (local_110 < 0x41) {
          local_d8 = local_118;
        }
        else {
          FUN_00fd8bd8(&local_d8,&local_118);
        }
        local_e0 = local_100;
        if (local_100 < 0x41) {
          local_e8 = local_108;
        }
        else {
          FUN_00fd8bd8(&local_e8,&local_108);
        }
        FUN_00fe1cec(&local_c0,&local_a8,&local_d8,&local_e8,iVar9 + 1);
        if ((0x40 < local_e0) && (local_e8 != (void *)0x0)) {
          operator_delete__(local_e8);
        }
        if ((0x40 < local_d0) && (local_d8 != (void *)0x0)) {
          operator_delete__(local_d8);
        }
        if ((0x40 < local_a0) && (local_a8 != (void *)0x0)) {
          operator_delete__(local_a8);
        }
        if (local_b0 == '\0') {
          local_c8 = '\0';
        }
        else {
          uVar10 = FUN_00ec4f80(*param_2);
          uVar10 = FUN_00e954ac(uVar10,&local_c0);
          lVar16 = FUN_00e08fa8(lVar16,uVar10,param_2);
          uVar2 = *(uint *)(lVar16 + 0x20);
          if (uVar2 < 0x41) {
            bVar5 = *(long *)(lVar16 + 0x18) == 0;
          }
          else {
            uVar7 = FUN_00fd9f6c(lVar16 + 0x18);
            bVar5 = uVar2 == uVar7;
          }
          if (bVar5) {
            FUN_00de5a3c(&local_a8,&local_c0);
            FUN_00de0ed8(&local_d8,&local_a8,(ulong)ppuVar4 & 0xffffffff);
            if (local_98 != '\0') {
              FUN_00de032c(&local_a8);
            }
          }
          else {
            local_c8 = '\0';
          }
          if (((local_b0 != '\0') && (0x40 < local_b8)) && (local_c0 != (void *)0x0)) {
            operator_delete__(local_c0);
          }
        }
        if (local_8 != '\0') {
          if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
            operator_delete__(local_18);
          }
          if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
            operator_delete__(local_28);
          }
          if ((0x40 < local_30) && ((void *)CONCAT44(uStack_34,local_38) != (void *)0x0)) {
            operator_delete__((void *)CONCAT44(uStack_34,local_38));
          }
          if ((0x40 < (uint)local_40) && ((void *)CONCAT44(uStack_44,local_48) != (void *)0x0)) {
            operator_delete__((void *)CONCAT44(uStack_44,local_48));
          }
        }
      }
      if ((0x40 < local_f0) && (local_f8 != (void *)0x0)) {
        operator_delete__(local_f8);
      }
      if ((0x40 < local_100) && (local_108 != (void *)0x0)) {
        operator_delete__(local_108);
      }
      if ((0x40 < local_110) && (local_118 != (void *)0x0)) {
        operator_delete__(local_118);
      }
      if ((0x40 < local_120) && (local_128 != (void *)0x0)) {
        operator_delete__(local_128);
      }
      if (local_c8 != '\0') {
        uVar10 = FUN_00de9a6c(param_2,&local_d8);
        local_50 = &local_90;
        FUN_00de5f64(param_1,uVar10,uVar10,0,&local_50,1);
        if (local_c8 != '\0') {
          FUN_00de032c(&local_d8);
        }
        goto LAB_00e111ec;
      }
    }
  }
  else if (*(long *)(lVar16 + 0x28) == 2) {
    uVar10 = FUN_00e10d10(param_2,**(undefined8 **)(lVar16 + 0x20),*param_4);
    lVar11 = FUN_00e10d10(param_2,*(undefined8 *)(*(long *)(lVar16 + 0x20) + 8),*param_4);
    if (*(short *)(lVar11 + 0x18) == 0) {
      lVar18 = *(long *)(lVar11 + 0x20);
      lVar17 = lVar18 + 0x18;
      uVar2 = *(uint *)(lVar18 + 0x20);
      if (uVar2 < 0x41) {
        bVar5 = *(long *)(lVar18 + 0x18) == 0;
      }
      else {
        uVar7 = FUN_00fd9f6c(lVar17);
        bVar5 = uVar2 == uVar7;
      }
      if (!bVar5) {
        if (uVar2 < 0x41) {
          uVar12 = *(ulong *)(lVar18 + 0x18);
        }
        else {
          uVar12 = *(ulong *)(*(long *)(lVar18 + 0x18) + (ulong)(uVar2 - 1 >> 6) * 8);
        }
        bVar5 = (uVar12 & 1L << (uVar2 - 1 & 0x3f)) != 0;
        uVar13 = uVar10;
        if (!bVar5) {
          uVar13 = FUN_00df742c(param_2,uVar10,0);
          lVar18 = *(long *)(lVar11 + 0x20);
          lVar17 = lVar18 + 0x18;
        }
        cVar6 = FUN_00846f14(lVar17);
        if ((cVar6 != '\0') || (cVar6 = FUN_007c3f24(lVar17), cVar6 != '\0')) {
          FUN_00e00d34(&local_d8,param_2,uVar13);
          uVar10 = FUN_00de26a4(uVar13);
          uVar10 = FUN_00de9b74(param_2,uVar10);
          uVar14 = FUN_00de26a4(uVar13);
          uVar14 = FUN_00de9ca8(param_2,uVar14,1);
          uVar14 = FUN_00e05600(param_2,uVar13,uVar14,0);
          cVar6 = FUN_00e0d10c(param_2,param_4,0x21,uVar14,uVar10);
          if (cVar6 != '\0') {
            plVar15 = (long *)FUN_00e00ca4(param_2,uVar14);
            local_48 = *(uint *)(plVar15 + 1);
            if (local_48 < 0x41) {
              local_50 = (undefined1 **)*plVar15;
            }
            else {
              FUN_00fd8bd8(&local_50,plVar15);
            }
            local_38 = *(uint *)(plVar15 + 3);
            if (local_38 < 0x41) {
              local_40 = plVar15[2];
            }
            else {
              FUN_00fd8bd8(&local_40);
            }
            FUN_00e87100(&local_c0,&local_50);
            FUN_00868a74(&local_a8,&local_c0,1);
            iVar9 = FUN_00fd9598(&local_d8,&local_a8);
            ppvVar1 = &local_d8;
            if (-1 < iVar9) {
              ppvVar1 = &local_a8;
            }
            FUN_007c4338(&local_d8,ppvVar1);
            if ((0x40 < local_a0) && (local_a8 != (void *)0x0)) {
              operator_delete__(local_a8);
            }
            if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
              operator_delete__(local_c0);
            }
            FUN_00bd430c(&local_50);
          }
          uVar10 = FUN_00de9a6c(param_2,&local_d8);
          local_50 = &local_90;
          FUN_00de5f64(param_1,uVar13,uVar10,0,&local_50,1);
          if ((0x40 < local_d0) && (local_d8 != (void *)0x0)) {
            operator_delete__(local_d8);
          }
          goto LAB_00e111ec;
        }
        if ((param_5 == '\0') || ((*(ushort *)(lVar16 + 0x1c) & 1) == 0)) {
LAB_00e114a0:
          uVar10 = FUN_00df742c(param_2,uVar10,0);
          uVar2 = *(uint *)(lVar18 + 0x20);
          if (uVar2 < 0x41) {
            uVar12 = *(ulong *)(lVar18 + 0x18);
            uVar7 = 0x40;
            if (uVar12 != 0) {
              uVar12 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
              uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
              uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
              uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
              uVar7 = (uint)LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
            }
            if (uVar2 < uVar7) {
              uVar7 = uVar2;
            }
          }
          else {
            uVar7 = FUN_00fda110(lVar17);
          }
          uVar8 = FUN_00def394(param_2,uVar10);
          if (uVar8 < uVar7) {
            lVar16 = param_2[6];
            lVar11 = lVar16;
          }
          else {
            local_48 = *(uint *)(lVar17 + 8);
            if (local_48 < 0x41) {
              local_50 = *(undefined1 ***)(lVar18 + 0x18);
LAB_00e11964:
              if (uVar7 == local_48) {
                local_50 = (undefined1 **)0x0;
              }
              else {
                local_50 = (undefined1 **)((ulong)local_50 >> ((ulong)uVar7 & 0x3f));
              }
            }
            else {
              FUN_00fd8bd8(&local_50,lVar17);
              if (local_48 < 0x41) goto LAB_00e11964;
              FUN_00fdefb0(&local_50,uVar7);
            }
            uVar8 = uVar2 + 1;
            FUN_00fda5a0(&local_d8,&local_50,uVar8);
            if ((0x40 < local_48) && (local_50 != (undefined1 **)0x0)) {
              operator_delete__(local_50);
            }
            local_b8 = uVar8;
            if (uVar8 < 0x41) {
              local_c0 = (void *)0x0;
              uVar12 = 1L << (uVar2 - uVar7 & 0x3f);
LAB_00e119e8:
              local_c0 = (void *)((ulong)local_c0 | uVar12);
            }
            else {
              FUN_00fd8a88(&local_c0,0,0);
              uVar12 = 1L << (uVar2 - uVar7 & 0x3f);
              if (local_b8 < 0x41) goto LAB_00e119e8;
              uVar8 = uVar2 - uVar7 >> 6;
              *(ulong *)((long)local_c0 + (ulong)uVar8 * 8) =
                   *(ulong *)((long)local_c0 + (ulong)uVar8 * 8) | uVar12;
            }
            FUN_00fddcd4(&local_50,&local_d8,&local_c0);
            FUN_00fda330(&local_a8,&local_50,uVar2);
            if ((0x40 < local_48) && (local_50 != (undefined1 **)0x0)) {
              operator_delete__(local_50);
            }
            local_48 = uVar2;
            if (uVar2 < 0x41) {
              local_50 = (undefined1 **)0x0;
              uVar12 = 1L << (uVar7 & 0x3f);
LAB_00e11b70:
              local_50 = (undefined1 **)((ulong)local_50 | uVar12);
            }
            else {
              FUN_00fd8a88(&local_50,0,0);
              uVar12 = 1L << (uVar7 & 0x3f);
              if (local_48 < 0x41) goto LAB_00e11b70;
              local_50[uVar7 >> 6] = (undefined1 *)((ulong)local_50[uVar7 >> 6] | uVar12);
            }
            uVar13 = FUN_00de9a6c(param_2,&local_50);
            if ((0x40 < local_48) && (local_50 != (undefined1 **)0x0)) {
              operator_delete__(local_50);
            }
            uVar14 = FUN_00de9a6c(param_2,&local_a8);
            uVar10 = FUN_00e03530(param_2,uVar10,uVar14,0);
            lVar16 = FUN_00e06ab4(param_2,uVar10,uVar13);
            if ((0x40 < local_a0) && (local_a8 != (void *)0x0)) {
              operator_delete__(local_a8);
            }
            if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
              operator_delete__(local_c0);
            }
            if ((0x40 < local_d0) && (local_d8 != (void *)0x0)) {
              operator_delete__(local_d8);
            }
            if (lVar16 != param_2[6]) goto LAB_00e11b2c;
            lVar11 = lVar16;
          }
        }
        else {
          cVar6 = FUN_00defaa8(param_2,*(undefined8 *)(lVar16 + 0x30));
          if (cVar6 == '\0') {
            lVar18 = *(long *)(lVar11 + 0x20);
            lVar17 = lVar18 + 0x18;
            goto LAB_00e114a0;
          }
          if (bVar5) {
            lVar11 = FUN_00df742c(param_2,lVar11,0);
          }
          lVar16 = FUN_00e0615c(param_2,uVar13,lVar11);
          if (param_2[6] == lVar16) {
            lVar11 = lVar16;
            goto LAB_00e114fc;
          }
LAB_00e11b2c:
          FUN_00e00d34(&local_50,param_2,lVar16);
          lVar11 = FUN_00de9a6c(param_2,&local_50);
          if ((0x40 < local_48) && (local_50 != (undefined1 **)0x0)) {
            operator_delete__(local_50);
          }
        }
LAB_00e114fc:
        local_50 = &local_90;
        FUN_00de5f64(param_1,lVar16,lVar11,0,&local_50,1);
        goto LAB_00e111ec;
      }
    }
  }
  lVar16 = param_2[6];
  *param_1 = lVar16;
  param_1[1] = lVar16;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = (long)(param_1 + 7);
  param_1[4] = (long)(param_1 + 7);
  *(undefined4 *)(param_1 + 5) = 4;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
LAB_00e111ec:
  if (local_88 == local_90) {
    return param_1;
  }
  free(local_88);
  return param_1;
}

