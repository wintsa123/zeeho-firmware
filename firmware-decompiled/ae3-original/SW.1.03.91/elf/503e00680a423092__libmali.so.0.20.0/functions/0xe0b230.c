// 功能：功能未能确认；检查条件 param_4 == 0x20。
// rea decompile_all
// name: FUN_00e0b230
// address: 0xe0b230
// body: available
// range: 0xe0b230-0xe0b953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00e0b230(long param_1,undefined4 param_2,long param_3,long param_4,undefined8 param_5,
            undefined8 param_6,undefined4 param_7)

{
  short sVar1;
  ulong uVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 uVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  undefined1 auVar18 [12];
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  long local_30;
  undefined4 *local_28;
  long local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined4 *local_8;
  
  local_48 = param_6;
  local_40 = param_5;
  local_38 = param_7;
  local_34 = param_2;
  if (((*(short *)(param_3 + 0x18) == 10) && (param_3 != 0x20)) &&
     (lVar17 = *(long *)(param_3 + -8), *(char *)(lVar17 + 0x10) == 'N')) {
    auVar18 = FUN_005deaf0(param_1 + 0x140,lVar17);
    plVar9 = auVar18._0_8_;
    if (*(long *)(param_1 + 0x140) == *(long *)(param_1 + 0x148)) {
      plVar16 = (long *)(*(long *)(param_1 + 0x140) + (ulong)*(uint *)(param_1 + 0x154) * 8);
    }
    else {
      plVar16 = (long *)(*(long *)(param_1 + 0x148) + (ulong)*(uint *)(param_1 + 0x150) * 8);
    }
    if (plVar9 != plVar16) {
      lVar14 = *plVar9;
      while ((lVar14 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar16))) {
        lVar14 = *plVar9;
      }
    }
    if ((auVar18._8_4_ & 0xff) == 0) {
      return 0;
    }
    sVar1 = *(short *)(param_4 + 0x18);
    if (sVar1 == 10) {
      lVar14 = lVar17;
      if (param_4 != 0x20) goto LAB_00e0b2ac;
      goto LAB_00e0b2c8;
    }
LAB_00e0b530:
    lVar12 = *(long *)(lVar17 + 0x28);
    if (sVar1 != 7) goto LAB_00e0b2cc;
    lVar14 = lVar17;
    lVar17 = 0;
LAB_00e0b564:
    local_8 = &local_38;
    local_10 = &local_48;
    local_18 = &local_40;
    local_28 = &local_34;
    lVar6 = *(long *)(param_4 + 0x30);
    if (lVar12 == **(long **)(lVar6 + 0x20)) {
      uVar4 = 0;
      local_20 = param_1;
      if ((*(uint *)(lVar14 + 0x14) & 0xfffffff) == 2) {
        uVar8 = FUN_00db1960(lVar6);
        uVar8 = FUN_009b72dc(lVar14,uVar8);
        uVar8 = FUN_00dff7c8(param_1,uVar8);
        cVar3 = FUN_00e0be40(&local_28,uVar8,**(undefined8 **)(param_4 + 0x20));
        uVar4 = 0;
        if (cVar3 != '\0') {
          uVar8 = FUN_00db1c5c(lVar6);
          uVar8 = FUN_009b72dc(lVar14,uVar8);
          uVar8 = FUN_00dff7c8(param_1,uVar8);
          uVar10 = FUN_00e05660(param_4,param_1);
          uVar4 = FUN_00e0be40(&local_28,uVar8,uVar10);
        }
      }
      goto LAB_00e0b488;
    }
  }
  else {
    if (*(short *)(param_4 + 0x18) != 10) {
      return 0;
    }
    lVar14 = 0;
    if (param_4 == 0x20) {
      return 0;
    }
LAB_00e0b2ac:
    lVar17 = *(long *)(param_4 + -8);
    if (*(char *)(lVar17 + 0x10) == 'N') {
      auVar18 = FUN_005deaf0(param_1 + 0x140,lVar17);
      uVar8 = local_48;
      plVar9 = auVar18._0_8_;
      if (*(long *)(param_1 + 0x140) == *(long *)(param_1 + 0x148)) {
        plVar16 = (long *)(*(long *)(param_1 + 0x140) + (ulong)*(uint *)(param_1 + 0x154) * 8);
      }
      else {
        plVar16 = (long *)(*(long *)(param_1 + 0x148) + (ulong)*(uint *)(param_1 + 0x150) * 8);
      }
      if (plVar9 != plVar16) {
        lVar12 = *plVar9;
        while ((lVar12 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar16))) {
          lVar12 = *plVar9;
        }
      }
      uVar4 = auVar18[8];
      if ((auVar18._8_4_ & 0xff) == 0) {
        lVar17 = 0;
        if (lVar14 == 0) {
          return uVar4;
        }
        goto LAB_00e0b488;
      }
      if (lVar14 == 0) {
        local_48 = local_40;
        local_40 = uVar8;
        local_34 = FUN_00ed61b8(local_34);
        sVar1 = *(short *)(param_3 + 0x18);
        param_4 = param_3;
        goto LAB_00e0b530;
      }
      lVar12 = *(long *)(lVar14 + 0x28);
      if (*(short *)(param_4 + 0x18) == 7) {
        if (lVar12 != *(long *)(lVar17 + 0x28)) goto LAB_00e0b564;
      }
      else if (lVar12 != *(long *)(lVar17 + 0x28)) goto LAB_00e0b384;
      local_8 = &local_38;
      local_10 = &local_48;
      local_18 = &local_40;
      local_28 = &local_34;
      local_30 = *(long *)(lVar12 + 8);
      local_20 = param_1;
      FUN_00b500f4();
      lVar12 = local_30;
      while (lVar12 != 0) {
        lVar6 = FUN_00f0b6b8(lVar12);
        lVar6 = *(long *)(lVar6 + 0x28);
        uVar2 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
        uVar13 = (uint)uVar2;
        if (uVar13 == 0) {
          lVar7 = 0x17ffffffe8;
        }
        else {
          lVar7 = (ulong)*(uint *)(lVar14 + 0x38) * 0x18;
          if ((*(byte *)(lVar14 + 0x17) & 0x40) == 0) {
            uVar11 = 0;
            lVar7 = lVar14 + lVar7 + uVar2 * -0x18;
            do {
              plVar9 = (long *)(lVar7 + 8);
              lVar7 = lVar7 + 8;
              if (lVar6 == *plVar9) {
                lVar7 = (ulong)uVar11 * 0x18;
                goto LAB_00e0b768;
              }
              uVar11 = uVar11 + 1;
            } while (uVar13 != uVar11);
          }
          else {
            uVar11 = 0;
            lVar7 = *(long *)(lVar14 + -8) + lVar7;
            do {
              plVar9 = (long *)(lVar7 + 8);
              lVar7 = lVar7 + 8;
              if (lVar6 == *plVar9) {
                lVar7 = (ulong)uVar11 * 0x18;
                goto LAB_00e0b768;
              }
              uVar11 = uVar11 + 1;
            } while (uVar13 != uVar11);
          }
          lVar7 = 0x17ffffffe8;
        }
LAB_00e0b768:
        if ((*(byte *)(lVar14 + 0x17) & 0x40) == 0) {
          lVar15 = lVar14 + uVar2 * -0x18;
        }
        else {
          lVar15 = *(long *)(lVar14 + -8);
        }
        uVar8 = FUN_00dff7c8(param_1,*(undefined8 *)(lVar15 + lVar7));
        uVar2 = (ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff;
        uVar13 = (uint)uVar2;
        if (uVar13 == 0) {
          lVar6 = 0x17ffffffe8;
        }
        else {
          lVar7 = (ulong)*(uint *)(lVar17 + 0x38) * 0x18;
          if ((*(byte *)(lVar17 + 0x17) & 0x40) == 0) {
            uVar11 = 0;
            lVar7 = lVar17 + lVar7 + uVar2 * -0x18;
            do {
              plVar9 = (long *)(lVar7 + 8);
              lVar7 = lVar7 + 8;
              if (lVar6 == *plVar9) {
                lVar6 = (ulong)uVar11 * 0x18;
                goto LAB_00e0b7d8;
              }
              uVar11 = uVar11 + 1;
            } while (uVar13 != uVar11);
          }
          else {
            uVar11 = 0;
            lVar7 = *(long *)(lVar17 + -8) + lVar7;
            do {
              plVar9 = (long *)(lVar7 + 8);
              lVar7 = lVar7 + 8;
              if (lVar6 == *plVar9) {
                lVar6 = (ulong)uVar11 * 0x18;
                goto LAB_00e0b7d8;
              }
              uVar11 = uVar11 + 1;
            } while (uVar13 != uVar11);
          }
          lVar6 = 0x17ffffffe8;
        }
LAB_00e0b7d8:
        if ((*(byte *)(lVar17 + 0x17) & 0x40) == 0) {
          lVar7 = lVar17 + uVar2 * -0x18;
        }
        else {
          lVar7 = *(long *)(lVar17 + -8);
        }
        uVar10 = FUN_00dff7c8(param_1,*(undefined8 *)(lVar7 + lVar6));
        cVar3 = FUN_00e0be40(&local_28,uVar8,uVar10);
        if (cVar3 == '\0') goto LAB_00e0b66c;
        do {
          lVar12 = *(long *)(lVar12 + 8);
          if (lVar12 == 0) goto LAB_00e0b488;
          lVar6 = FUN_00f0b6b8(lVar12);
        } while (9 < (byte)(*(char *)(lVar6 + 0x10) - 0x19U));
      }
      goto LAB_00e0b488;
    }
    lVar17 = lVar14;
    if (lVar14 == 0) {
      return 0;
    }
LAB_00e0b2c8:
    lVar12 = *(long *)(lVar17 + 0x28);
LAB_00e0b2cc:
    lVar14 = lVar17;
    lVar17 = 0;
  }
LAB_00e0b384:
  local_8 = &local_38;
  local_10 = &local_48;
  local_18 = &local_40;
  local_28 = &local_34;
  local_30 = *(long *)(lVar12 + 8);
  local_20 = param_1;
  FUN_00b500f4();
  lVar12 = local_30;
  while (lVar12 != 0) {
    lVar6 = FUN_00f0b6b8(lVar12);
    lVar6 = *(long *)(lVar6 + 0x28);
    iVar5 = FUN_00df32d4(param_1,param_4,lVar6);
    if (iVar5 < 1) goto LAB_00e0b66c;
    uVar2 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
    uVar13 = (uint)uVar2;
    if (uVar13 == 0) {
      lVar6 = 0x17ffffffe8;
    }
    else {
      lVar7 = (ulong)*(uint *)(lVar14 + 0x38) * 0x18;
      if ((*(byte *)(lVar14 + 0x17) & 0x40) == 0) {
        uVar11 = 0;
        lVar7 = lVar14 + lVar7 + uVar2 * -0x18;
        do {
          plVar9 = (long *)(lVar7 + 8);
          lVar7 = lVar7 + 8;
          if (lVar6 == *plVar9) {
            lVar6 = (ulong)uVar11 * 0x18;
            goto LAB_00e0b420;
          }
          uVar11 = uVar11 + 1;
        } while (uVar13 != uVar11);
      }
      else {
        uVar11 = 0;
        lVar7 = *(long *)(lVar14 + -8) + lVar7;
        do {
          plVar9 = (long *)(lVar7 + 8);
          lVar7 = lVar7 + 8;
          if (lVar6 == *plVar9) {
            lVar6 = (ulong)uVar11 * 0x18;
            goto LAB_00e0b420;
          }
          uVar11 = uVar11 + 1;
        } while (uVar13 != uVar11);
      }
      lVar6 = 0x17ffffffe8;
    }
LAB_00e0b420:
    if ((*(byte *)(lVar14 + 0x17) & 0x40) == 0) {
      lVar7 = lVar14 + uVar2 * -0x18;
    }
    else {
      lVar7 = *(long *)(lVar14 + -8);
    }
    uVar8 = FUN_00dff7c8(param_1,*(undefined8 *)(lVar7 + lVar6));
    cVar3 = FUN_00e0be40(&local_28,uVar8,param_4);
    if (cVar3 == '\0') goto LAB_00e0b66c;
    lVar12 = *(long *)(lVar12 + 8);
    while( true ) {
      if (lVar12 == 0) goto LAB_00e0b478;
      lVar6 = FUN_00f0b6b8(lVar12);
      if ((byte)(*(char *)(lVar6 + 0x10) - 0x19U) < 10) break;
      lVar12 = *(long *)(lVar12 + 8);
    }
  }
LAB_00e0b478:
  uVar4 = 1;
LAB_00e0b488:
  FUN_009b661c(param_1 + 0x140,lVar14);
  if (lVar17 == 0) {
    return uVar4;
  }
  FUN_009b661c(param_1 + 0x140,lVar17);
  return uVar4;
LAB_00e0b66c:
  uVar4 = 0;
  goto LAB_00e0b488;
}

