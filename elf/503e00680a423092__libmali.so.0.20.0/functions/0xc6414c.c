// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c6414c
// address: 0xc6414c
// body: available
// range: 0xc6414c-0xc652bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ** FUN_00c6414c(long param_1,ulong **param_2)

{
  ushort uVar1;
  ushort uVar2;
  ulong *puVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  ulong *puVar9;
  undefined8 uVar10;
  ulong **ppuVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *local_d0;
  undefined8 local_c8;
  ulong *local_c0;
  ulong *local_b8;
  uint local_b0;
  ulong *local_a8;
  uint local_a0;
  ulong *local_98;
  uint local_90;
  ulong *local_88;
  uint local_80;
  ulong *local_78;
  uint local_70;
  ulong *local_68;
  uint local_60;
  ulong **local_58;
  ulong **local_50;
  undefined1 local_48;
  undefined1 local_47;
  ulong **local_40;
  uint local_38;
  undefined8 local_30;
  uint local_28;
  undefined8 local_20;
  uint local_18;
  undefined8 local_10;
  uint local_8;
  
  puVar15 = param_2[-6];
  puVar9 = param_2[-3];
  uVar14 = *puVar15;
  uVar2 = *(ushort *)((long)param_2 + 0x12);
  if (*(char *)(uVar14 + 8) == '\x10') {
    uVar12 = **(ulong **)(uVar14 + 0x10);
    if (*(char *)(uVar12 + 8) != '\v') {
      uVar10 = *(undefined8 *)(param_1 + 0x40);
      goto LAB_00c641a0;
    }
LAB_00c643d4:
    uVar5 = FUN_00f04d88(uVar14);
  }
  else {
    if (*(char *)(uVar14 + 8) == '\v') goto LAB_00c643d4;
    uVar10 = *(undefined8 *)(param_1 + 0x40);
    uVar12 = uVar14;
LAB_00c641a0:
    uVar5 = FUN_00e9f634(uVar10,uVar12);
  }
  if (uVar5 == 0) {
    return (ulong **)0x0;
  }
  ppuVar11 = param_2;
  local_38 = uVar5;
  local_28 = uVar5;
  local_18 = uVar5;
  local_8 = uVar5;
  if (uVar5 < 0x41) {
    local_40 = (ulong **)0x0;
    FUN_00620e88(&local_40);
    local_30 = 0;
    FUN_00620e88(&local_30);
    local_20 = 0;
    FUN_00620e88(&local_20);
    local_10 = 0;
    FUN_00620e88(&local_10);
    local_58 = &local_68;
    cVar4 = FUN_00c15e98(&local_58,param_2[-3]);
    if (cVar4 != '\0') goto LAB_00c64230;
    local_50 = (ulong **)CONCAT44(local_50._4_4_,uVar5);
    local_58 = (ulong **)0xffffffffffffffff;
    FUN_00620e88(&local_58);
  }
  else {
    FUN_00fd8a88(&local_40,0,0);
    FUN_00fd8a88(&local_30,0,0);
    FUN_00fd8a88(&local_20,0,0);
    FUN_00fd8a88(&local_10,0,0);
    local_58 = &local_68;
    cVar4 = FUN_00c15e98(&local_58,param_2[-3]);
    if (cVar4 == '\0') {
      local_50 = (ulong **)CONCAT44(local_50._4_4_,uVar5);
      FUN_00fd8a88(&local_58,0xffffffffffffffff,1);
    }
    else {
LAB_00c64230:
      cVar4 = FUN_00c57d34(*(ushort *)((long)param_2 + 0x12) & 0x7fff,local_68,&local_78);
      if (cVar4 == '\0') {
        uVar1 = *(ushort *)((long)param_2 + 0x12) & 0x7fff;
        if (uVar1 == 0x22) {
          if (0x40 < (uint)local_68[1]) goto switchD_00c646d4_default;
          uVar6 = 0x40;
          uVar12 = ~*local_68;
          if (uVar12 == 0) goto LAB_00c64444;
          uVar12 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
          uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
          uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
          uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
          uVar6 = (undefined4)LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
          goto LAB_00c64444;
        }
        if (uVar1 == 0x24) {
          uVar6 = FUN_00847168(local_68);
          goto LAB_00c64440;
        }
        FUN_007c3ee8(&local_58,uVar5,0xffffffffffffffff,1);
      }
      else {
        FUN_007c3ff4(&local_58,uVar5);
      }
    }
  }
LAB_00c64278:
  cVar4 = FUN_00ca1c04(param_1,param_2,0,&local_58,&local_40,0);
  if (0x40 < (uint)local_50) {
    FUN_00c572f0(&local_58);
  }
  if (cVar4 != '\0') goto LAB_00c642f4;
  local_50 = (ulong **)CONCAT44(local_50._4_4_,uVar5);
  if (uVar5 < 0x41) {
    local_58 = (ulong **)0xffffffffffffffff;
    FUN_00620e88(&local_58);
  }
  else {
    FUN_00fd8a88(&local_58,0xffffffffffffffff,1);
  }
  cVar4 = FUN_00ca1c04(param_1,param_2,1,&local_58,&local_20,0);
  if (0x40 < (uint)local_50) {
    FUN_00c572f0(&local_58);
  }
  if (cVar4 != '\0') goto LAB_00c642f4;
  FUN_00c573c0(&local_b8,uVar5);
  FUN_00c573c0(&local_a8,uVar5);
  FUN_00c573c0(&local_98,uVar5);
  FUN_00c573c0(&local_88,uVar5);
  cVar4 = FUN_00ed6310(*(ushort *)((long)param_2 + 0x12) & 0x7fff);
  if (cVar4 == '\0') {
    FUN_00c5765c(&local_40,&local_b8,&local_a8);
    FUN_00c5765c(&local_20,&local_98,&local_88);
  }
  else {
    FUN_00c5789c(&local_40);
    FUN_00c5789c(&local_20,&local_98,&local_88);
  }
  uVar5 = uVar2 & 0xffff7fff;
  if (0x10 < (byte)puVar15[2]) {
    if (local_b0 < 0x41) {
      cVar4 = local_b8 == local_a8;
    }
    else {
      cVar4 = FUN_00fd9568(&local_b8,&local_a8);
    }
    if (cVar4 != '\0') {
      uVar10 = FUN_00e9a98c(uVar14,&local_b8);
      local_48 = 1;
      local_47 = 1;
      ppuVar11 = (ulong **)FUN_00f0bbf8(0x38,2);
      FUN_00c4d84c(ppuVar11,uVar5,uVar10,puVar9,&local_58);
      goto LAB_00c64578;
    }
  }
  if (0x10 < (byte)puVar9[2]) {
    if (local_90 < 0x41) {
      cVar4 = local_98 == local_88;
    }
    else {
      cVar4 = FUN_00fd9568(&local_98,&local_88);
    }
    if (cVar4 != '\0') {
      uVar10 = FUN_00e9a98c(uVar14,&local_98);
      local_48 = 1;
      local_47 = 1;
      ppuVar11 = (ulong **)FUN_00f0bbf8(0x38,2);
      FUN_00c4d84c(ppuVar11,uVar5,puVar15,uVar10,&local_58);
      goto LAB_00c64578;
    }
  }
  ppuVar11 = &local_a8;
  switch(uVar5) {
  case 0x20:
  case 0x21:
    goto switchD_00c646d4_caseD_20;
  case 0x22:
    iVar7 = FUN_00fd9598(&local_b8,&local_88);
    if (0 < iVar7) goto LAB_00c64ce4;
    iVar7 = FUN_00fd9598(&local_a8,&local_98);
    if (iVar7 < 1) goto LAB_00c649b0;
    if (local_80 < 0x41) {
      cVar4 = local_88 == local_b8;
    }
    else {
      cVar4 = FUN_00fd9568(&local_88,&local_b8);
    }
    if (cVar4 == '\0') {
      local_58 = &local_c0;
      cVar4 = FUN_00c15e98(&local_58,puVar9);
      puVar3 = local_c0;
      if (cVar4 == '\0') goto LAB_00c647f8;
      local_60 = local_a0;
      if (local_a0 < 0x41) {
        local_68 = local_a8;
      }
      else {
        FUN_00fd8bd8(&local_68,&local_a8);
      }
      FUN_00868a74(&local_58,&local_68,1);
      if ((uint)puVar3[1] < 0x41) {
        cVar4 = (ulong **)*puVar3 == local_58;
      }
      else {
        cVar4 = FUN_00fd9568(puVar3,&local_58);
      }
      if (0x40 < (uint)local_50) {
        FUN_00c572f0(&local_58);
      }
      if (0x40 < local_60) {
        FUN_00c572f0(&local_68);
      }
      if (cVar4 == '\0') {
        uVar5 = FUN_007c49b8(&local_40);
        iVar7 = FUN_007c48c8(local_c0);
        if (uVar5 < (uint)((int)local_c0[1] - iVar7)) goto LAB_00c647f8;
        uVar10 = FUN_00e98624(*puVar9);
        local_48 = 1;
        local_47 = 1;
        ppuVar11 = (ulong **)FUN_00f0bbf8(0x38,2);
        FUN_00c4d84c(ppuVar11,0x21,puVar15,uVar10,&local_58);
        goto LAB_00c64578;
      }
LAB_00c64954:
      uVar14 = *puVar9;
      local_70 = (uint)local_c0[1];
      if (local_70 < 0x41) {
        local_78 = (ulong *)*local_c0;
      }
      else {
        FUN_00fd8bd8(&local_78);
      }
      FUN_0084721c(&local_68,&local_78,1);
LAB_00c64c54:
      uVar10 = FUN_00e9919c(uVar14,&local_68);
      local_48 = 1;
      local_47 = 1;
      ppuVar11 = (ulong **)FUN_00f0bbf8(0x38,2);
      FUN_00c4d84c(ppuVar11,0x20,puVar15,uVar10,&local_58);
      goto LAB_00c64c94;
    }
    break;
  case 0x23:
    iVar7 = FUN_00fd9598(&local_b8,&local_88);
    if (iVar7 < 0) {
      iVar7 = FUN_00fd9598(&local_a8,&local_98);
      goto joined_r0x00c647d4;
    }
    goto LAB_00c64ce4;
  case 0x24:
    iVar7 = FUN_00fd9598(&local_a8,&local_98);
    if (iVar7 < 0) goto LAB_00c64ce4;
    iVar7 = FUN_00fd9598(&local_b8,&local_88);
    if (-1 < iVar7) goto LAB_00c649b0;
    if (local_90 < 0x41) {
      cVar4 = local_98 == local_a8;
    }
    else {
      cVar4 = FUN_00fd9568(&local_98,&local_a8);
    }
    if (cVar4 == '\0') {
      local_58 = &local_c0;
      cVar4 = FUN_00c15e98(&local_58,puVar9);
      puVar3 = local_c0;
      if (cVar4 == '\0') goto LAB_00c647f8;
      local_60 = local_b0;
      if (local_b0 < 0x41) {
        local_68 = local_b8;
      }
      else {
        FUN_00fd8bd8(&local_68,&local_b8);
      }
      FUN_0084721c(&local_58,&local_68,1);
      if ((uint)puVar3[1] < 0x41) {
        cVar4 = (ulong **)*puVar3 == local_58;
      }
      else {
        cVar4 = FUN_00fd9568(puVar3,&local_58);
      }
      if (0x40 < (uint)local_50) {
        FUN_00c572f0(&local_58);
      }
      if (0x40 < local_60) {
        FUN_00c572f0(&local_68);
      }
      if (cVar4 == '\0') {
        uVar5 = FUN_007c49b8(&local_40);
        local_50 = (ulong **)CONCAT44(local_50._4_4_,(uint)local_c0[1]);
        if ((uint)local_c0[1] < 0x41) {
          local_58 = (ulong **)*local_c0;
        }
        else {
          FUN_00fd8bd8(&local_58);
        }
        FUN_00fd8eb4(&local_58);
        uVar13 = (uint)local_50;
        if ((uint)local_50 < 0x41) {
          iVar7 = (int)LZCOUNT(local_58);
          if (local_58 == (ulong **)0x0) {
            iVar7 = 0x40;
          }
          uVar13 = 0x40 - iVar7;
        }
        else {
          iVar7 = FUN_00fd9f6c(&local_58);
          uVar13 = uVar13 - iVar7;
          if (local_58 != (ulong **)0x0) {
            operator_delete__(local_58);
          }
        }
        if (uVar5 < uVar13) goto LAB_00c647f8;
        uVar10 = FUN_00e98624(*puVar9);
        local_48 = 1;
        local_47 = 1;
        ppuVar11 = (ulong **)FUN_00f0bbf8(0x38,2);
        FUN_00c4d84c(ppuVar11,0x20,puVar15,uVar10,&local_58);
        goto LAB_00c64578;
      }
LAB_00c64c1c:
      uVar14 = *puVar9;
      local_70 = (uint)local_c0[1];
      if (local_70 < 0x41) {
        local_78 = (ulong *)*local_c0;
      }
      else {
        FUN_00fd8bd8(&local_78);
      }
      FUN_00868a74(&local_68,&local_78,1);
      goto LAB_00c64c54;
    }
    break;
  case 0x25:
    iVar7 = FUN_00fd9598(&local_a8,&local_98);
    if (0 < iVar7) {
      iVar7 = FUN_00fd9598(&local_b8,&local_88);
      goto joined_r0x00c64d14;
    }
    goto LAB_00c64ce4;
  case 0x26:
    iVar7 = FUN_00fd9610(&local_b8,&local_88);
    if (0 < iVar7) goto LAB_00c64ce4;
    iVar7 = FUN_00fd9610(&local_a8,&local_98);
    if (iVar7 < 1) goto LAB_00c649b0;
    if (local_80 < 0x41) {
      cVar4 = local_88 == local_b8;
    }
    else {
      cVar4 = FUN_00fd9568(&local_88,&local_b8);
    }
    if (cVar4 == '\0') {
      local_58 = &local_c0;
      cVar4 = FUN_00c15e98(&local_58,puVar9);
      puVar3 = local_c0;
      if (cVar4 != '\0') {
        local_60 = local_a0;
        if (local_a0 < 0x41) {
          local_68 = local_a8;
        }
        else {
          FUN_00fd8bd8(&local_68,&local_a8);
        }
        FUN_00868a74(&local_58,&local_68,1);
        if ((uint)puVar3[1] < 0x41) {
          cVar4 = (ulong **)*puVar3 == local_58;
        }
        else {
          cVar4 = FUN_00fd9568(puVar3,&local_58);
        }
        if (0x40 < (uint)local_50) {
          FUN_00c572f0(&local_58);
        }
        if (0x40 < local_60) {
          FUN_00c572f0(&local_68);
        }
        if (cVar4 != '\0') goto LAB_00c64954;
      }
      goto LAB_00c647f8;
    }
    break;
  case 0x27:
    iVar7 = FUN_00fd9610(&local_b8,&local_88);
    if (-1 < iVar7) goto LAB_00c64ce4;
    iVar7 = FUN_00fd9610(&local_a8,&local_98);
joined_r0x00c647d4:
    if (iVar7 < 0) goto LAB_00c649b0;
    if (local_90 < 0x41) {
      cVar4 = local_98 == local_a8;
    }
    else {
      cVar4 = FUN_00fd9568(&local_98,&local_a8);
    }
LAB_00c647f4:
    if (cVar4 == '\0') goto LAB_00c647f8;
    local_48 = 1;
    local_47 = 1;
    ppuVar11 = (ulong **)FUN_00f0bbf8(0x38,2);
    FUN_00c4d84c(ppuVar11,0x20,puVar15,puVar9,&local_58);
    goto LAB_00c64578;
  case 0x28:
    iVar7 = FUN_00fd9610(&local_a8,&local_98);
    if (iVar7 < 0) goto LAB_00c64ce4;
    iVar7 = FUN_00fd9610(&local_b8,&local_88);
    if (-1 < iVar7) goto LAB_00c649b0;
    if (local_90 < 0x41) {
      cVar4 = local_98 == local_a8;
    }
    else {
      cVar4 = FUN_00fd9568(&local_98,&local_a8);
    }
    if (cVar4 == '\0') {
      local_58 = &local_c0;
      cVar4 = FUN_00c15e98(&local_58,puVar9);
      puVar3 = local_c0;
      if (cVar4 == '\0') goto LAB_00c647f8;
      local_60 = local_b0;
      if (local_b0 < 0x41) {
        local_68 = local_b8;
      }
      else {
        FUN_00fd8bd8(&local_68,&local_b8);
      }
      FUN_0084721c(&local_58,&local_68,1);
      if ((uint)puVar3[1] < 0x41) {
        cVar4 = (ulong **)*puVar3 == local_58;
      }
      else {
        cVar4 = FUN_00fd9568(puVar3,&local_58);
      }
      if (0x40 < (uint)local_50) {
        FUN_00c572f0(&local_58);
      }
      if (0x40 < local_60) {
        FUN_00c572f0(&local_68);
        if (cVar4 != '\0') goto LAB_00c64c1c;
        goto LAB_00c647f8;
      }
      if (cVar4 == '\0') goto LAB_00c647f8;
      goto LAB_00c64c1c;
    }
    break;
  case 0x29:
    iVar7 = FUN_00fd9610(&local_a8,&local_98);
    if (iVar7 < 1) goto LAB_00c64ce4;
    iVar7 = FUN_00fd9610(&local_b8,&local_88);
joined_r0x00c64d14:
    if (iVar7 < 1) {
      if (local_80 < 0x41) {
        cVar4 = local_88 == local_b8;
      }
      else {
        cVar4 = FUN_00fd9568(&local_88,&local_b8);
      }
      goto LAB_00c647f4;
    }
    goto LAB_00c649b0;
  default:
    goto switchD_00c646d4_default;
  }
  local_48 = 1;
  local_47 = 1;
  ppuVar11 = (ulong **)FUN_00f0bbf8(0x38,2);
  FUN_00c4d84c(ppuVar11,0x21,puVar15,puVar9,&local_58);
  goto LAB_00c64578;
switchD_00c646d4_default:
  uVar6 = FUN_00fda17c();
LAB_00c64440:
LAB_00c64444:
  FUN_00c573c0(&local_58,uVar5);
  FUN_007c4868(&local_58,uVar6,(ulong)local_50 & 0xffffffff);
  goto LAB_00c64278;
switchD_00c646d4_caseD_20:
  iVar7 = FUN_00fd9598(&local_a8,&local_98);
  if ((iVar7 < 0) || (iVar7 = FUN_00fd9598(&local_b8,&local_88), 0 < iVar7)) {
    if (uVar5 == 0x20) {
LAB_00c649b0:
      uVar10 = FUN_00e98564(*param_2);
    }
    else {
LAB_00c64ce4:
      uVar10 = FUN_00e98500(*param_2);
    }
    ppuVar11 = (ulong **)FUN_00c5bf4c(param_1 + 8,param_2,uVar10);
    goto LAB_00c64578;
  }
  local_50 = (ulong **)CONCAT44(local_50._4_4_,local_38);
  if (local_38 < 0x41) {
    local_58 = local_40;
  }
  else {
    FUN_00fd8bd8(&local_58,&local_40);
  }
  FUN_007c4ae8(&local_78,&local_58);
  if (0x40 < (uint)local_50) {
    FUN_00c572f0(&local_58);
  }
  cVar4 = FUN_007c3f24(&local_20);
  if (cVar4 != '\0') {
    local_50 = (ulong **)&local_c8;
    local_58 = &local_d0;
    local_d0 = (ulong *)0x0;
    cVar4 = FUN_00c25200(&local_58,puVar15);
    if (cVar4 == '\0') {
LAB_00c64ff0:
      local_d0 = puVar15;
    }
    else {
      cVar4 = FUN_008689c4(local_c8,&local_78);
      if (cVar4 != '\0') goto LAB_00c64ff0;
    }
    local_50 = &local_c0;
    cVar4 = FUN_00c640a4(&local_58,local_d0);
    if (cVar4 != '\0') {
      local_60 = local_70;
      if (local_70 < 0x41) {
        local_68 = local_78;
      }
      else {
        FUN_00fd8bd8(&local_68,&local_78);
      }
      uVar14 = *local_c0;
      cVar4 = FUN_007c3f70(&local_68);
      if (cVar4 == '\0') {
        FUN_00fd8e14(&local_68);
        cVar4 = FUN_007c3f70();
        if (cVar4 == '\0') {
          if (0x40 < local_60) {
            FUN_00c572f0(&local_68);
          }
          goto LAB_00c6502c;
        }
        uVar6 = FUN_00847168(&local_68);
        uVar10 = FUN_00e985c8(uVar14,uVar6,0);
        uVar6 = 0x23;
        if (uVar5 != 0x20) {
          uVar6 = 0x24;
        }
      }
      else {
        uVar6 = FUN_00847168(&local_68);
        uVar10 = FUN_00e985c8(uVar14,uVar6,0);
        uVar6 = FUN_00ed5eb0(uVar5);
      }
      local_47 = 1;
      local_48 = 1;
      ppuVar11 = (ulong **)FUN_00f0bbf8(0x38,2);
      FUN_00c4d84c(ppuVar11,uVar6,local_c0,uVar10,&local_58);
LAB_00c64c94:
      if (0x40 < local_60) {
        FUN_00c572f0(&local_68);
      }
LAB_00c64ca0:
      if (0x40 < local_70) {
        FUN_00c572f0(&local_78);
      }
      goto LAB_00c64578;
    }
LAB_00c6502c:
    cVar4 = FUN_00846f14(&local_78);
    if (cVar4 != '\0') {
      local_58 = &local_68;
      local_50 = &local_c0;
      cVar4 = FUN_00c5b9bc(&local_58,local_d0);
      if (cVar4 != '\0') {
        uVar6 = FUN_00847168(local_68);
        uVar8 = FUN_00ed5eb0(uVar5);
        uVar10 = FUN_00e985c8(*local_c0,uVar6,0);
        local_48 = 1;
        local_47 = 1;
        ppuVar11 = (ulong **)FUN_00f0bbf8(0x38,2);
        FUN_00c4d84c(ppuVar11,uVar8,local_c0,uVar10,&local_58);
        goto LAB_00c64ca0;
      }
    }
  }
  if (0x40 < local_70) {
    FUN_00c572f0(&local_78);
  }
LAB_00c647f8:
  ppuVar11 = (ulong **)0x0;
  cVar4 = FUN_00ed6310(*(ushort *)((long)param_2 + 0x12) & 0x7fff);
  if (cVar4 != '\0') {
    cVar4 = FUN_007c4658(&local_40,local_38 - 1);
    if ((cVar4 == '\0') || (cVar4 = FUN_007c4658(&local_20,local_18 - 1), cVar4 == '\0')) {
      ppuVar11 = (ulong **)0x0;
      cVar4 = FUN_007c4658(&local_30,local_28 - 1);
      if ((cVar4 == '\0') || (cVar4 = FUN_007c4658(&local_10,local_8 - 1), cVar4 == '\0'))
      goto LAB_00c64578;
    }
    uVar6 = FUN_00ed6174(*(ushort *)((long)param_2 + 0x12) & 0x7fff);
    local_48 = 1;
    local_47 = 1;
    ppuVar11 = (ulong **)FUN_00f0bbf8(0x38,2);
    FUN_00c4d84c(ppuVar11,uVar6,puVar15,puVar9,&local_58);
  }
LAB_00c64578:
  if (0x40 < local_80) {
    FUN_00c572f0(&local_88);
  }
  if (0x40 < local_90) {
    FUN_00c572f0(&local_98);
  }
  if (0x40 < local_a0) {
    FUN_00c572f0(&local_a8);
  }
  if (0x40 < local_b0) {
    FUN_00c572f0(&local_b8);
  }
LAB_00c642f4:
  if (0x40 < local_8) {
    FUN_00c572f0(&local_10);
  }
  if (0x40 < local_18) {
    FUN_00c572f0(&local_20);
  }
  if (0x40 < local_28) {
    FUN_00c572f0(&local_30);
  }
  if (local_38 < 0x41) {
    return ppuVar11;
  }
  FUN_00c572f0(&local_40);
  return ppuVar11;
}

