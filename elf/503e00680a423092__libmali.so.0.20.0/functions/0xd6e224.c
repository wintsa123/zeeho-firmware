// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00d6e224
// address: 0xd6e224
// body: available
// range: 0xd6e224-0xd6ea47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d6e224(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  uint *puVar10;
  undefined4 *puVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined4 unaff_w20;
  long *plVar15;
  undefined8 *puVar16;
  long *plVar17;
  long lVar18;
  uint uVar19;
  void *pvVar20;
  long lVar21;
  int iVar22;
  undefined4 uVar23;
  ulong uVar24;
  uint unaff_w28;
  long *local_128;
  undefined4 *local_120;
  void *local_e0;
  int local_d8;
  void *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  void *local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  uint local_a8;
  void *local_a0;
  long *local_98;
  long *local_90;
  undefined8 local_88;
  uint local_80;
  uint local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  undefined8 local_50;
  long *local_48;
  int local_40;
  undefined4 local_3c;
  uint local_38;
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  local_50 = *(undefined8 *)(param_2 + 8);
  local_30 = auStack_20;
  local_38 = 0;
  local_48 = (long *)0x0;
  local_40 = 0;
  local_3c = 0;
  local_28 = 0;
  local_24 = 4;
  local_58 = param_2;
  FUN_00d6fd18();
  local_a8 = 0;
  local_b8 = (void *)0x0;
  local_b0 = 0;
  local_ac = 0;
  local_a0 = (void *)0x0;
  local_98 = (long *)0x0;
  local_90 = (long *)0x0;
  if (local_40 == 0) {
    plVar17 = local_48 + (ulong)local_38 * 4;
    plVar15 = plVar17;
  }
  else {
    plVar15 = local_48 + (ulong)local_38 * 4;
    if (local_48 == plVar15) {
      plVar17 = plVar15;
    }
    else {
      if (*local_48 != -8) {
        plVar17 = local_48;
        if (*local_48 != -0x10) goto LAB_00d6e2d4;
      }
      plVar9 = local_48 + 4;
      do {
        do {
          plVar17 = plVar9;
          if (plVar15 == plVar17) goto LAB_00d6e2d4;
          plVar9 = plVar17 + 4;
        } while (*plVar17 == -8);
      } while (*plVar17 == -0x10);
    }
  }
LAB_00d6e2d4:
joined_r0x00d6e308:
  if (plVar17 != plVar15) {
    pvVar20 = (void *)*plVar17;
    cVar5 = FUN_00d6a7b8(pvVar20);
    if (cVar5 == '\0') {
      local_80 = 0;
      local_88 = pvVar20;
      FUN_00d6db9c(&local_b8,&local_88);
      local_80 = 0;
      local_88 = pvVar20;
      FUN_00d6b4dc(&local_b8,&local_88,*(undefined8 *)(plVar17[1] + 0x30));
      iVar7 = (int)(plVar17[2] - plVar17[1] >> 3) * -0x49249249;
      if (iVar7 != 1) {
        uVar24 = 0;
        do {
          iVar22 = (int)uVar24;
          uVar6 = iVar22 + 1;
          uVar24 = (ulong)uVar6;
          local_c8 = CONCAT44(local_c8._4_4_,uVar6);
          local_d0 = pvVar20;
          cVar5 = FUN_00d6b3dc(&local_b8,&local_d0,&local_88);
          if ((cVar5 == '\0') || (local_88 == (void *)((long)local_b8 + (ulong)local_a8 * 0x18))) {
            local_80 = 0xffffffff;
            lVar21 = (long)local_98 - (long)local_a0 >> 5;
            local_7c = 0xffffffff;
            local_78 = 0;
            local_70 = (void *)CONCAT44(local_70._4_4_,0xffffffff);
            local_88 = (void *)CONCAT44(local_88._4_4_,(int)lVar21);
            if (local_98 == local_90) {
              FUN_00d6c8e4(&local_a0,&local_88);
            }
            else {
              if (local_98 == (long *)0x0) {
                local_98 = (long *)0x0;
              }
              else {
                *local_98 = (long)local_88;
                local_98[1] = -1;
                local_98[2] = 0;
                local_98[3] = (long)local_70;
              }
              local_98 = local_98 + 4;
            }
            FUN_00d6d970(&local_b8,&local_d0,lVar21);
          }
          uVar12 = *(ulong *)(plVar17[1] + uVar24 * 0x38 + 0x30);
          local_88 = pvVar20;
          local_80 = uVar6;
          cVar5 = FUN_00d6b3dc(&local_b8,&local_88,&local_d0);
          if (cVar5 != '\0') {
            if (local_d0 != (void *)((long)local_b8 + (ulong)local_a8 * 0x18)) {
              local_120 = (undefined4 *)((long)local_d0 + 0x10);
            }
          }
          lVar21 = FUN_00d6b2c0(&local_b8,*local_120);
          *(ulong *)(lVar21 + 0x10) = *(ulong *)(lVar21 + 0x10) | uVar12;
          local_c8 = CONCAT44(local_c8._4_4_,uVar6);
          local_e0 = pvVar20;
          local_d8 = iVar22;
          local_d0 = pvVar20;
          cVar5 = FUN_00d6b3dc(&local_b8,&local_e0,&local_88);
          if ((cVar5 == '\0') || (local_88 == (void *)((long)local_b8 + (ulong)local_a8 * 0x18))) {
            lVar21 = FUN_00d6b2c0(&local_b8,unaff_w28);
            uVar4 = *(uint *)(lVar21 + 0xc);
            uVar19 = local_80;
          }
          else {
            puVar10 = (uint *)FUN_00d6b2c0(&local_b8,*(undefined4 *)((long)local_88 + 0x10));
            unaff_w28 = *puVar10;
            lVar21 = FUN_00d6b2c0(&local_b8,unaff_w28);
            uVar4 = *(uint *)(lVar21 + 0xc);
            uVar19 = local_80;
          }
          local_80 = uVar4;
          if (local_80 == 0xffffffff) {
            uVar12 = (long)local_98 - (long)local_a0 >> 5;
            local_78 = 0;
            local_70._4_4_ = (undefined4)((ulong)local_70 >> 0x20);
            local_70 = (void *)CONCAT44(local_70._4_4_,0xffffffff);
            uVar23 = (undefined4)uVar12;
            local_88._4_4_ = (undefined4)((ulong)local_88 >> 0x20);
            local_88 = (void *)CONCAT44(local_88._4_4_,uVar23);
            local_7c = local_80;
            if (local_98 == local_90) {
              FUN_00d6c8e4(&local_a0,&local_88);
            }
            else {
              if (local_98 == (long *)0x0) {
                local_98 = (long *)0x0;
              }
              else {
                *local_98 = (long)local_88;
                local_98[1] = -1;
                local_98[2] = 0;
                local_98[3] = (long)local_70;
              }
              local_98 = local_98 + 4;
            }
            *(undefined4 *)((long)local_a0 + (ulong)unaff_w28 * 0x20 + 0xc) = uVar23;
            *(uint *)((long)local_a0 + (uVar12 & 0xffffffff) * 0x20 + 8) = unaff_w28;
            uVar19 = local_80;
          }
          local_80 = uVar19;
          lVar21 = FUN_00d6b2c0(&local_b8,unaff_w28);
          FUN_00d6d970(&local_b8,&local_d0,*(undefined4 *)(lVar21 + 0xc));
        } while (uVar6 < iVar7 - 1U);
      }
    }
    plVar9 = plVar17 + 4;
    do {
      plVar8 = plVar9;
      plVar17 = plVar15;
      if (plVar8 == plVar15) break;
      plVar9 = plVar8 + 4;
    } while ((*plVar8 == -8) || (plVar17 = plVar8, *plVar8 == -0x10));
    goto joined_r0x00d6e308;
  }
  if (local_40 == 0) {
    local_128 = local_48 + (ulong)local_38 * 4;
    plVar15 = local_128;
  }
  else {
    local_128 = local_48 + (ulong)local_38 * 4;
    plVar15 = local_128;
    if ((local_48 != local_128) && ((*local_48 == -8 || (plVar15 = local_48, *local_48 == -0x10))))
    {
      plVar17 = local_48 + 4;
      do {
        plVar15 = plVar17;
        if (local_128 == plVar15) break;
        plVar17 = plVar15 + 4;
      } while ((*plVar15 == -8) || (*plVar15 == -0x10));
    }
  }
joined_r0x00d6e3a4:
  if (plVar15 != local_128) {
    pvVar20 = (void *)*plVar15;
    cVar5 = FUN_00d6a7b8();
    if ((cVar5 == '\0') && (uVar6 = (int)(plVar15[2] - plVar15[1] >> 3) * -0x49249249, uVar6 != 0))
    {
      lVar21 = 0;
      uVar19 = 0;
      do {
        lVar13 = *(long *)(plVar15[1] + lVar21);
        lVar18 = *(long *)(plVar15[1] + lVar21 + 8);
        local_88 = pvVar20;
        local_80 = uVar19;
        if (lVar13 != lVar18) {
          do {
            while ((cVar5 = FUN_00d6b3dc(&local_b8,&local_88,&local_d0), cVar5 != '\0' &&
                   (local_d0 != (void *)((long)local_b8 + (ulong)local_a8 * 0x18)))) {
              puVar11 = (undefined4 *)
                        ((long)local_a0 + (ulong)*(uint *)((long)local_d0 + 0x10) * 0x20);
              uVar3 = puVar11[6];
              uVar4 = uVar3;
              if (uVar3 != 0xffffffff) {
                do {
                  puVar2 = (undefined4 *)((long)local_a0 + (ulong)uVar4 * 0x20);
                  uVar4 = puVar2[6];
                } while (uVar4 != 0xffffffff);
                uVar23 = *puVar2;
                do {
                  puVar11[6] = uVar23;
                  puVar11 = (undefined4 *)((long)local_a0 + (ulong)uVar3 * 0x20);
                  uVar3 = puVar11[6];
                } while (uVar3 != 0xffffffff);
              }
              unaff_w20 = *puVar11;
              lVar1 = lVar13 + 0x18;
              FUN_00d6d970(&local_b8,lVar13,unaff_w20);
              lVar13 = lVar1;
              if (lVar18 == lVar1) goto LAB_00d6e4dc;
            }
            lVar1 = lVar13 + 0x18;
            FUN_00d6d970(&local_b8,lVar13,unaff_w20);
            lVar13 = lVar1;
          } while (lVar18 != lVar1);
        }
LAB_00d6e4dc:
        uVar19 = uVar19 + 1;
        lVar21 = lVar21 + 0x38;
      } while (uVar19 != uVar6);
    }
    plVar17 = plVar15 + 4;
    do {
      plVar9 = plVar17;
      plVar15 = local_128;
      if (plVar9 == local_128) break;
      plVar17 = plVar9 + 4;
    } while ((*plVar9 == -8) || (plVar15 = plVar9, *plVar9 == -0x10));
    goto joined_r0x00d6e3a4;
  }
  local_d0 = (void *)0x0;
  local_c8 = 0;
  local_c0 = 0;
  FUN_00d6dd08(&local_b8,&local_d0);
  FUN_00d6bc44(&local_d0);
  uVar6 = local_a8;
  local_7c = local_ac;
  local_80 = local_b0;
  local_88 = local_b8;
  local_60 = local_c0;
  local_68 = local_c8;
  local_70 = local_d0;
  local_98 = local_a0;
  local_b8 = (void *)0x0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_d0 = (void *)0x0;
  local_c8 = 0;
  local_c0 = 0;
  local_78 = CONCAT44(local_78._4_4_,uVar6);
  operator_delete((void *)0x0);
  if (local_d0 != (void *)0x0) {
    operator_delete(local_d0);
  }
  FUN_00d6c5f4(param_1,param_3,&local_30,&local_88);
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  operator_delete(local_88);
  if (local_a0 != (void *)0x0) {
    operator_delete(local_a0);
  }
  operator_delete(local_b8);
  if (local_30 != auStack_20) {
    free(local_30);
  }
  if (local_38 != 0) {
    plVar17 = local_48 + (ulong)local_38 * 4;
    plVar15 = local_48;
    if (local_48 == plVar17) goto LAB_00d6e698;
    do {
      if ((*plVar15 != -8) && (*plVar15 != -0x10)) {
        puVar14 = (undefined8 *)plVar15[1];
        puVar16 = (undefined8 *)plVar15[2];
        if (puVar14 != puVar16) {
          do {
            if ((void *)puVar14[3] != (void *)0x0) {
              operator_delete((void *)puVar14[3]);
            }
            pvVar20 = (void *)*puVar14;
            puVar14 = puVar14 + 7;
            if (pvVar20 != (void *)0x0) {
              operator_delete(pvVar20);
            }
          } while (puVar16 != puVar14);
          puVar16 = (undefined8 *)plVar15[1];
        }
        if (puVar16 != (undefined8 *)0x0) {
          operator_delete(puVar16);
        }
      }
      plVar15 = plVar15 + 4;
    } while (plVar17 != plVar15);
  }
  plVar17 = local_48;
LAB_00d6e698:
  operator_delete(plVar17);
  return param_1;
}

