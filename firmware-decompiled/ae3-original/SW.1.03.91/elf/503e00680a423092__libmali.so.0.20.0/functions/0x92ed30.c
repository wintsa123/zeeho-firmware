// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0092ed30
// address: 0x92ed30
// body: available
// range: 0x92ed30-0x92fd33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0092ed30(long param_1,long param_2,ulong *param_3,undefined1 (*param_4) [12],
                 undefined1 (*param_5) [12])

{
  uint uVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  undefined8 uVar12;
  void *pvVar13;
  void *pvVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [12];
  undefined8 local_1b0;
  long local_70;
  undefined4 local_68;
  long local_60;
  uint local_58;
  undefined4 uStack_54;
  long local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  char local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  undefined8 local_8;
  
  local_70 = *(long *)(param_2 + 0x40);
  if (local_70 != 0) {
    FUN_00ef4498(&local_70,local_70,2);
  }
  local_68 = *(undefined4 *)(param_2 + 0x3c);
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  FUN_008f83c8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
               &local_60,&local_50);
  uVar1 = (uint)param_3[1];
  if (uVar1 < 0x41) {
    bVar5 = *param_3 == 0;
  }
  else {
    uVar6 = FUN_00fd9f6c(param_3);
    bVar5 = uVar1 == uVar6;
  }
  if (bVar5) {
    *(long *)*param_4 = local_60;
    *(uint *)(*param_4 + 8) = local_58;
    *(long *)*param_5 = local_50;
    *(undefined4 *)(*param_5 + 8) = local_48;
    goto LAB_0092ede8;
  }
  cVar3 = *(char *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10);
  local_38 = *(undefined8 *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10 + 8);
  cVar2 = **(char **)(param_2 + 0x28);
  local_8 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  local_10 = (void *)CONCAT71(local_10._1_7_,cVar2);
  local_40 = cVar3;
  if (cVar2 == '\0') {
    uVar8 = FUN_00b44b5c(&local_10);
    pvVar13 = (void *)(uVar8 & 0xffffffff);
    if (cVar3 == '\0') goto LAB_0092ee70;
LAB_0092f148:
    uVar6 = FUN_005c814c(&local_40);
  }
  else {
    uVar8 = FUN_005c814c(&local_10);
    pvVar13 = (void *)(uVar8 & 0xffffffff);
    if (cVar3 != '\0') goto LAB_0092f148;
LAB_0092ee70:
    uVar6 = FUN_00b44b5c();
  }
  pvVar14 = (void *)(ulong)uVar6;
  lVar9 = (ulong)*(uint *)(*(long *)(param_2 + 0x20) + 0x30) * 0x10;
  lVar11 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x28);
  uVar4 = *(undefined1 *)(lVar11 + lVar9);
  uVar12 = *(undefined8 *)(lVar11 + lVar9 + 8);
  if (*(short *)(param_2 + 0x18) != 0x86) {
    if (*(short *)(param_2 + 0x18) == 0x88) {
      if (uVar1 < 0x41) {
        pvVar10 = (void *)*param_3;
        if (pvVar10 <= pvVar13) {
          if (pvVar14 < pvVar10) {
            uVar15 = *(undefined8 *)(param_1 + 8);
            local_20 = pvVar10;
            local_18 = uVar1;
            goto LAB_0092f4ac;
          }
LAB_0092f68c:
          if (pvVar14 == pvVar10) {
            *(undefined4 *)(*param_4 + 8) = local_48;
            *(long *)*param_4 = local_50;
            auVar17 = FUN_007e2ee4(*(undefined8 *)(param_1 + 8),0,&local_70,
                                   CONCAT71(uStack_3f,local_40),local_38,0,0);
            *param_5 = auVar17;
            goto LAB_0092ede8;
          }
          goto LAB_0092f694;
        }
      }
      else {
        iVar7 = FUN_00fd9f6c(param_3);
        if ((uVar1 - iVar7 < 0x41) && (pvVar10 = *(void **)*param_3, pvVar10 <= pvVar13)) {
          if (pvVar14 < pvVar10) {
            uVar15 = *(undefined8 *)(param_1 + 8);
            local_18 = uVar1;
            FUN_00fd8bd8(&local_20,param_3);
LAB_0092f4ac:
            FUN_00fd91b4(&local_20,pvVar14);
            local_8 = CONCAT44(local_8._4_4_,local_18);
            local_10 = local_20;
            local_18 = 0;
            FUN_007e2c9c(uVar15,&local_10,&local_70,uVar4,uVar12,0,0);
            auVar17 = FUN_007e3d8c(uVar15,0x88,&local_70,CONCAT71(uStack_3f,local_40),local_38,
                                   local_50,CONCAT44(uStack_44,local_48));
            *param_4 = auVar17;
            if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
              operator_delete__(local_10);
            }
            if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
              operator_delete__(local_20);
            }
            auVar17 = FUN_007e2ee4(*(undefined8 *)(param_1 + 8),0,&local_70,
                                   CONCAT71(uStack_3f,local_40),local_38,0,0);
            *param_5 = auVar17;
            goto LAB_0092ede8;
          }
          iVar7 = FUN_00fd9f6c(param_3);
          if (uVar1 - iVar7 < 0x41) goto LAB_0092f68c;
LAB_0092f694:
          uVar15 = *(undefined8 *)(param_1 + 8);
          FUN_007e2c9c(uVar15,param_3,&local_70,uVar4,uVar12,0,0);
          auVar16 = FUN_007e3d8c(uVar15,0x88,&local_70,CONCAT71(uStack_3f,local_40),local_38,
                                 local_60,CONCAT44(uStack_54,local_58));
          uVar15 = *(undefined8 *)(param_1 + 8);
          local_28 = (uint)param_3[1];
          if (local_28 < 0x41) {
            local_30 = (void *)*param_3;
LAB_0092f718:
            local_30 = (void *)(0xffffffffffffffffU >> (-local_28 & 0x3f) &
                               ((ulong)local_30 ^ 0xffffffffffffffff));
          }
          else {
            FUN_00fd8bd8(&local_30,param_3);
            if (local_28 < 0x41) goto LAB_0092f718;
            FUN_00fd9788(&local_30);
          }
          FUN_00fd8e14(&local_30);
          local_18 = local_28;
          local_20 = local_30;
          local_28 = 0;
          FUN_00fd902c(&local_20,pvVar14);
          local_8 = CONCAT44(local_8._4_4_,local_18);
          local_10 = local_20;
          local_18 = 0;
          FUN_007e2c9c(uVar15,&local_10,&local_70,uVar4,uVar12,0,0);
          FUN_007e3d8c(uVar15,0x86,&local_70,CONCAT71(uStack_3f,local_40),local_38,local_50,
                       CONCAT44(uStack_44,local_48));
          auVar17 = FUN_007e3d8c(uVar15,0x83,&local_70,CONCAT71(uStack_3f,local_40),local_38,
                                 auVar16._0_8_,auVar16._8_8_);
          *param_4 = auVar17;
          if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
            operator_delete__(local_10);
          }
          if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
            operator_delete__(local_30);
          }
          uVar15 = *(undefined8 *)(param_1 + 8);
          FUN_007e2c9c(uVar15,param_3,&local_70,uVar4,uVar12,0,0);
          auVar17 = FUN_007e3d8c(uVar15,0x88,&local_70,CONCAT71(uStack_3f,local_40),local_38,
                                 local_50,CONCAT44(uStack_44,local_48));
          *param_5 = auVar17;
          goto LAB_0092ede8;
        }
      }
      auVar17 = FUN_007e2ee4(*(undefined8 *)(param_1 + 8),0,&local_70,CONCAT71(uStack_3f,local_40),
                             local_38,0,0);
      *param_5 = auVar17;
      *(long *)*param_4 = auVar17._0_8_;
      *(undefined4 *)(*param_4 + 8) = *(undefined4 *)(*param_5 + 8);
      goto LAB_0092ede8;
    }
    if (uVar1 < 0x41) {
      pvVar10 = (void *)*param_3;
LAB_0092eed8:
      if (pvVar10 <= pvVar13) {
        if (uVar1 < 0x41) {
          pvVar13 = (void *)*param_3;
          if (pvVar14 < pvVar13) {
            local_1b0 = *(undefined8 *)(param_1 + 8);
            local_20 = pvVar13;
            local_18 = uVar1;
            goto LAB_0092f8d8;
          }
LAB_0092eef8:
          if (pvVar14 == pvVar13) {
            *(long *)*param_4 = local_50;
            *(undefined4 *)(*param_4 + 8) = local_48;
            uVar15 = *(undefined8 *)(param_1 + 8);
            FUN_007e2ee4(uVar15,uVar6 - 1,&local_70,uVar4,uVar12,0,0);
            auVar17 = FUN_007e3d8c(uVar15,0x87,&local_70,CONCAT71(uStack_3f,local_40),local_38,
                                   local_50,CONCAT44(uStack_44,local_48));
            *param_5 = auVar17;
            goto LAB_0092f468;
          }
        }
        else {
          iVar7 = FUN_00fd9f6c(param_3);
          if ((0x40 < uVar1 - iVar7) || (pvVar13 = *(void **)*param_3, pvVar14 < pvVar13)) {
            local_1b0 = *(undefined8 *)(param_1 + 8);
            local_18 = uVar1;
            FUN_00fd8bd8(&local_20,param_3);
LAB_0092f8d8:
            FUN_00fd91b4(&local_20,pvVar14);
            local_8 = CONCAT44(local_8._4_4_,local_18);
            local_10 = local_20;
            local_18 = 0;
            FUN_007e2c9c(local_1b0,&local_10,&local_70,uVar4,uVar12,0,0);
            auVar17 = FUN_007e3d8c(local_1b0,0x87,&local_70,CONCAT71(uStack_3f,local_40),local_38,
                                   local_50,CONCAT44(uStack_44,local_48));
            *param_4 = auVar17;
            if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
              operator_delete__(local_10);
            }
            if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
              operator_delete__(local_20);
            }
            uVar15 = *(undefined8 *)(param_1 + 8);
            FUN_007e2ee4(uVar15,uVar6 - 1,&local_70,uVar4,uVar12,0,0);
            auVar17 = FUN_007e3d8c(uVar15,0x87,&local_70,CONCAT71(uStack_3f,local_40),local_38,
                                   local_50,CONCAT44(uStack_44,local_48));
            *param_5 = auVar17;
            goto LAB_0092f468;
          }
          iVar7 = FUN_00fd9f6c(param_3);
          if (uVar1 - iVar7 < 0x41) goto LAB_0092eef8;
        }
        uVar15 = *(undefined8 *)(param_1 + 8);
        FUN_007e2c9c(uVar15,param_3,&local_70,uVar4,uVar12,0,0);
        auVar16 = FUN_007e3d8c(uVar15,0x88,&local_70,CONCAT71(uStack_3f,local_40),local_38,local_60,
                               CONCAT44(uStack_54,local_58));
        uVar15 = *(undefined8 *)(param_1 + 8);
        local_28 = (uint)param_3[1];
        if (local_28 < 0x41) {
          local_30 = (void *)*param_3;
LAB_0092ef84:
          local_30 = (void *)(0xffffffffffffffffU >> (-local_28 & 0x3f) &
                             ((ulong)local_30 ^ 0xffffffffffffffff));
        }
        else {
          FUN_00fd8bd8(&local_30,param_3);
          if (local_28 < 0x41) goto LAB_0092ef84;
          FUN_00fd9788(&local_30);
        }
        FUN_00fd8e14(&local_30);
        local_18 = local_28;
        local_20 = local_30;
        local_28 = 0;
        FUN_00fd902c(&local_20,pvVar14);
        local_8 = CONCAT44(local_8._4_4_,local_18);
        local_10 = local_20;
        local_18 = 0;
        FUN_007e2c9c(uVar15,&local_10,&local_70,uVar4,uVar12,0,0);
        FUN_007e3d8c(uVar15,0x86,&local_70,CONCAT71(uStack_3f,local_40),local_38,local_50,
                     CONCAT44(uStack_44,local_48));
        auVar17 = FUN_007e3d8c(uVar15,0x83,&local_70,CONCAT71(uStack_3f,local_40),local_38,
                               auVar16._0_8_,auVar16._8_8_);
        *param_4 = auVar17;
        if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
          operator_delete__(local_30);
        }
        uVar15 = *(undefined8 *)(param_1 + 8);
        FUN_007e2c9c(uVar15,param_3,&local_70,uVar4,uVar12,0,0);
        auVar17 = FUN_007e3d8c(uVar15,0x87,&local_70,CONCAT71(uStack_3f,local_40),local_38,local_50,
                               CONCAT44(uStack_44,local_48));
        *param_5 = auVar17;
        goto LAB_0092f468;
      }
    }
    else {
      iVar7 = FUN_00fd9f6c(param_3);
      if (uVar1 - iVar7 < 0x41) {
        pvVar10 = *(void **)*param_3;
        goto LAB_0092eed8;
      }
    }
    uVar15 = *(undefined8 *)(param_1 + 8);
    FUN_007e2ee4(uVar15,uVar6 - 1,&local_70,uVar4,uVar12,0,0);
    auVar17 = FUN_007e3d8c(uVar15,0x87,&local_70,CONCAT71(uStack_3f,local_40),local_38,local_50,
                           CONCAT44(uStack_44,local_48));
    *param_4 = auVar17;
    *(long *)*param_5 = auVar17._0_8_;
    *(undefined4 *)(*param_5 + 8) = *(undefined4 *)(*param_4 + 8);
LAB_0092f468:
    if (local_70 == 0) {
      return;
    }
    FUN_00ef1b74(&local_70);
    return;
  }
  if (uVar1 < 0x41) {
    pvVar10 = (void *)*param_3;
joined_r0x0092f650:
    if (pvVar10 <= pvVar13) {
      if (pvVar14 < pvVar10) {
        auVar17 = FUN_007e2ee4(*(undefined8 *)(param_1 + 8),0,&local_70,CONCAT71(uStack_3f,local_40)
                               ,local_38,0,0);
        *param_4 = auVar17;
        local_18 = (uint)param_3[1];
        uVar15 = *(undefined8 *)(param_1 + 8);
        if (local_18 < 0x41) {
          local_20 = (void *)*param_3;
        }
        else {
          FUN_00fd8bd8(&local_20,param_3);
        }
        FUN_00fd91b4(&local_20,pvVar14);
        local_8 = CONCAT44(local_8._4_4_,local_18);
        local_10 = local_20;
        local_18 = 0;
        FUN_007e2c9c(uVar15,&local_10,&local_70,uVar4,uVar12,0,0);
        auVar17 = FUN_007e3d8c(uVar15,0x86,&local_70,CONCAT71(uStack_3f,local_40),local_38,local_60,
                               CONCAT44(uStack_54,local_58));
        *param_5 = auVar17;
        if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        goto LAB_0092ede8;
      }
      if (pvVar14 == pvVar10) {
        auVar17 = FUN_007e2ee4(*(undefined8 *)(param_1 + 8),0,&local_70,CONCAT71(uStack_3f,local_40)
                               ,local_38,0,0);
        *param_4 = auVar17;
        *(long *)*param_5 = local_60;
        *(uint *)(*param_5 + 8) = local_58;
        goto LAB_0092ede8;
      }
      uVar15 = *(undefined8 *)(param_1 + 8);
      FUN_007e2c9c(uVar15,param_3,&local_70,uVar4,uVar12,0,0);
      auVar17 = FUN_007e3d8c(uVar15,0x86,&local_70,CONCAT71(uStack_3f,local_40),local_38,local_60,
                             CONCAT44(uStack_54,local_58));
      *param_4 = auVar17;
      uVar15 = *(undefined8 *)(param_1 + 8);
      FUN_007e2c9c(uVar15,param_3,&local_70,uVar4,uVar12,0,0);
      auVar16 = FUN_007e3d8c(uVar15,0x86,&local_70,CONCAT71(uStack_3f,local_40),local_38,local_50,
                             CONCAT44(uStack_44,local_48));
      uVar15 = *(undefined8 *)(param_1 + 8);
      local_28 = (uint)param_3[1];
      if (local_28 < 0x41) {
        local_30 = (void *)*param_3;
LAB_0092f264:
        local_30 = (void *)(0xffffffffffffffffU >> (-local_28 & 0x3f) &
                           ((ulong)local_30 ^ 0xffffffffffffffff));
      }
      else {
        FUN_00fd8bd8(&local_30,param_3);
        if (local_28 < 0x41) goto LAB_0092f264;
        FUN_00fd9788(&local_30);
      }
      FUN_00fd8e14(&local_30);
      local_18 = local_28;
      local_20 = local_30;
      local_28 = 0;
      FUN_00fd902c(&local_20,pvVar14);
      local_8 = CONCAT44(local_8._4_4_,local_18);
      local_10 = local_20;
      local_18 = 0;
      FUN_007e2c9c(uVar15,&local_10,&local_70,uVar4,uVar12,0,0);
      FUN_007e3d8c(uVar15,0x88,&local_70,CONCAT71(uStack_3f,local_40),local_38,local_60,
                   CONCAT44(uStack_54,local_58));
      auVar17 = FUN_007e3d8c(uVar15,0x83,&local_70,CONCAT71(uStack_3f,local_40),local_38,
                             auVar16._0_8_,auVar16._8_8_);
      *param_5 = auVar17;
      if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
        operator_delete__(local_30);
      }
      goto LAB_0092ede8;
    }
  }
  else {
    iVar7 = FUN_00fd9f6c(param_3);
    if (uVar1 - iVar7 < 0x41) {
      pvVar10 = *(void **)*param_3;
      goto joined_r0x0092f650;
    }
  }
  auVar17 = FUN_007e2ee4(*(undefined8 *)(param_1 + 8),0,&local_70,CONCAT71(uStack_3f,local_40),
                         local_38,0,0);
  *param_5 = auVar17;
  *(long *)*param_4 = auVar17._0_8_;
  *(undefined4 *)(*param_4 + 8) = *(undefined4 *)(*param_5 + 8);
LAB_0092ede8:
  if (local_70 != 0) {
    FUN_00ef1b74(&local_70);
  }
  return;
}

