// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00c652bc
// address: 0xc652bc
// body: available
// range: 0xc652bc-0xc66043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c652bc(long param_1,long param_2,long *param_3,ulong *param_4)

{
  byte *pbVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  byte *pbVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong *puVar13;
  undefined4 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  uint local_5c;
  ulong *local_58;
  undefined1 auStack_50 [8];
  uint local_48;
  ulong **local_40;
  uint local_38;
  undefined1 local_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  ulong **local_18;
  long *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_18 = &local_58;
  cVar3 = FUN_00c15e98(&local_18,param_3[-3]);
  puVar13 = local_58;
  if (cVar3 == '\0') {
    local_10 = (long *)local_30;
    if ((char)param_3[2] == '0') {
      cVar3 = FUN_009be04c(&local_18,param_3[-6]);
      if (cVar3 == '\0') {
        return 0;
      }
      lVar15 = param_3[-3];
    }
    else {
      if ((char)param_3[2] != '\x05') {
        return 0;
      }
      if (*(short *)((long)param_3 + 0x12) != 0x18) {
        return 0;
      }
      cVar3 = FUN_00c24e94(&local_18,
                           param_3[((ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff) * -3]);
      if (cVar3 == '\0') {
        return 0;
      }
      lVar15 = param_3[((ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff) * -3 + 3];
    }
    if (lVar15 == 0) {
      return 0;
    }
    *local_10 = lVar15;
    uVar7 = (uint)param_4[1];
    lVar15 = *param_3;
    if (uVar7 < 0x41) {
      uVar8 = *param_4;
      if ((uVar8 == 0) || ((uVar8 - 1 & uVar8) != 0)) {
        uVar5 = *(ushort *)(param_2 + 0x12) & 0xffff7fff;
        cVar3 = FUN_00ed6300(uVar5);
        bVar2 = false;
        if (cVar3 != '\0') goto LAB_00c6560c;
      }
      else {
        bVar2 = true;
        uVar5 = *(ushort *)(param_2 + 0x12) & 0xffff7fff;
        cVar3 = FUN_00ed6300(uVar5);
        if (cVar3 != '\0') goto LAB_00c65620;
      }
    }
    else {
      iVar4 = FUN_00fda1f4(param_4);
      bVar2 = iVar4 == 1;
      uVar5 = *(ushort *)(param_2 + 0x12) & 0xffff7fff;
      cVar3 = FUN_00ed6300(uVar5);
      if (cVar3 != '\0') {
        if (bVar2) goto LAB_00c65620;
LAB_00c6560c:
        if (uVar5 == 0x24) {
          uVar5 = 0x25;
        }
        else if (uVar5 == 0x23) {
          uVar5 = 0x22;
        }
LAB_00c65620:
        uVar6 = (uint)param_4[1];
        if (uVar6 < 0x41) {
          iVar4 = (int)LZCOUNT(*param_4);
          if (*param_4 == 0) {
            iVar4 = 0x40;
          }
          iVar4 = iVar4 - (0x40 - uVar6);
        }
        else {
          iVar4 = FUN_00fd9f6c(param_4);
        }
        iVar4 = (uVar6 - 1) - iVar4;
        if (iVar4 == uVar7 - 1) {
          if (uVar5 == 0x23) {
            uVar5 = 0x20;
          }
          else if (uVar5 == 0x24) {
            uVar5 = 0x21;
          }
        }
        uVar10 = FUN_00e985c8(lVar15,iVar4,0);
        local_8 = 1;
        local_7 = 1;
        uVar11 = FUN_00f0bbf8(0x38,2);
        FUN_00c4d84c(uVar11,uVar5,local_30._0_8_,uVar10,&local_18);
        return uVar11;
      }
    }
    cVar3 = FUN_00ed6310(*(ushort *)(param_2 + 0x12) & 0x7fff);
    if (cVar3 == '\0') {
      if (!bVar2) {
        return 0;
      }
      if ((*(ushort *)(param_2 + 0x12) & 0xffff7fff) - 0x20 < 2) {
        iVar4 = FUN_007c48c8(param_4);
        uVar10 = FUN_00e985c8(lVar15,((int)param_4[1] + -1) - iVar4,0);
        local_8 = 1;
        local_7 = 1;
        uVar11 = FUN_00f0bbf8(0x38,2);
        FUN_00c4d84c(uVar11,uVar5,local_30._0_8_,uVar10,&local_18);
        return uVar11;
      }
      return 0;
    }
    uVar10 = FUN_00e985c8(lVar15,uVar7 - 1,0);
    cVar3 = FUN_007c3f24(param_4);
    if (cVar3 == '\0') {
      uVar8 = param_4[1];
      if ((uint)uVar8 < 0x41) {
        bVar2 = *param_4 == 0;
      }
      else {
        uVar7 = FUN_00fd9f6c(param_4);
        bVar2 = (uint)uVar8 == uVar7;
      }
      if (!bVar2) {
        return 0;
      }
      if (uVar5 - 0x28 < 2) goto LAB_00c6600c;
      if (1 < uVar5 - 0x26) {
        return 0;
      }
    }
    else {
      if (uVar5 == 0x29) {
LAB_00c6600c:
        local_8 = 1;
        local_7 = 1;
        uVar11 = FUN_00f0bbf8(0x38,2);
        FUN_00c4d84c(uVar11,0x20,local_30._0_8_,uVar10,&local_18);
        return uVar11;
      }
      if (uVar5 != 0x26) {
        return 0;
      }
    }
    local_8 = 1;
    local_7 = 1;
    uVar11 = FUN_00f0bbf8(0x38,2);
    FUN_00c4d84c(uVar11,0x21,local_30._0_8_,uVar10,&local_18);
    return uVar11;
  }
  uVar7 = (uint)param_4[1];
  uVar8 = local_58[1];
  if ((uint)uVar8 < 0x41) {
    uVar8 = *local_58;
  }
  else {
    iVar4 = FUN_00fd9f6c(local_58);
    if (0x40 < (uint)uVar8 - iVar4) {
      return 0;
    }
    uVar8 = *(ulong *)*puVar13;
  }
  if (uVar7 <= uVar8) {
    return 0;
  }
  lVar15 = param_3[-6];
  local_5c = *(ushort *)(param_2 + 0x12) & 0xffff7fff;
  lVar17 = *param_3;
  cVar3 = FUN_00ecdef4(param_3);
  puVar13 = local_58;
  if (cVar3 != '\0') {
    if (local_5c == 0x26) {
      local_30._8_4_ = (uint)param_4[1];
      if ((uint)param_4[1] < 0x41) {
        local_30._0_8_ = *param_4;
      }
      else {
        FUN_00fd8bd8(local_30,param_4);
      }
LAB_00c65810:
      FUN_00fda810(local_30,local_58);
      goto LAB_00c6581c;
    }
    if (local_5c - 0x20 < 2) {
      local_30._8_4_ = (uint)param_4[1];
      if ((uint)param_4[1] < 0x41) {
        local_30._0_8_ = *param_4;
      }
      else {
        FUN_00fd8bd8(local_30,param_4);
      }
      FUN_00fda810(local_30,puVar13);
      FUN_00c57ff0(&local_18,local_30,local_58);
      if ((uint)local_10 < 0x41) {
        cVar3 = local_18 == (ulong **)*param_4;
      }
      else {
        cVar3 = FUN_00fd9568(&local_18,param_4);
        FUN_00c572f0(&local_18);
      }
      if (0x40 < (uint)local_30._8_4_) {
        FUN_00c572f0(local_30);
      }
      if (cVar3 != '\0') {
        local_30._8_4_ = (uint)param_4[1];
        if ((uint)param_4[1] < 0x41) {
          local_30._0_8_ = *param_4;
        }
        else {
          FUN_00fd8bd8(local_30,param_4);
        }
        goto LAB_00c65810;
      }
    }
    if (local_5c == 0x28) {
      local_38 = (uint)param_4[1];
      if (local_38 < 0x41) {
        local_40 = (ulong **)*param_4;
      }
      else {
        FUN_00fd8bd8(&local_40,param_4);
      }
      FUN_00fd91b4(&local_40,1);
      uVar7 = local_38;
      local_30._8_4_ = local_38;
      local_30._0_8_ = local_40;
      local_38 = 0;
      local_10 = (long *)CONCAT44(local_10._4_4_,uVar7);
      if (uVar7 < 0x41) {
        local_18 = local_40;
      }
      else {
        FUN_00fd8bd8(&local_18,local_30);
      }
      FUN_00fda810(&local_18,local_58);
      FUN_0084721c(auStack_50,&local_18,1);
      if (0x40 < (uint)local_10) {
        FUN_00c572f0(&local_18);
      }
      if (0x40 < (uint)local_30._8_4_) {
        FUN_00c572f0(local_30);
      }
      goto LAB_00c65748;
    }
    cVar3 = FUN_00c57564(&local_5c,param_4);
    if (cVar3 != '\0') {
      uVar10 = FUN_00e98624(lVar17);
      local_8 = 1;
      local_7 = 1;
      uVar11 = FUN_00f0bbf8(0x38,2);
      FUN_00c4d84c(uVar11,local_5c,lVar15,uVar10,&local_18);
      return uVar11;
    }
  }
  cVar3 = FUN_00ecdee8(param_3);
  if (cVar3 != '\0') {
    if (local_5c == 0x22) {
      FUN_00c57f84(local_30,param_4,local_58);
      uVar10 = FUN_00e9919c(lVar17,local_30);
      local_8 = 1;
      local_7 = 1;
      uVar11 = FUN_00f0bbf8(0x38,2);
      FUN_00c4d84c(uVar11,local_5c,lVar15,uVar10,&local_18);
      if ((uint)local_30._8_4_ < 0x41) {
        return uVar11;
      }
      FUN_00c572f0(local_30);
      return uVar11;
    }
    if (local_5c - 0x20 < 2) {
      FUN_00c57f84(local_30,param_4,local_58);
      FUN_00c57ff0(&local_18,local_30,local_58);
      if ((uint)local_10 < 0x41) {
        cVar3 = local_18 == (ulong **)*param_4;
      }
      else {
        cVar3 = FUN_00fd9568(&local_18,param_4);
        FUN_00c572f0(&local_18);
      }
      if (0x40 < (uint)local_30._8_4_) {
        FUN_00c572f0(local_30);
      }
      if (cVar3 != '\0') {
        FUN_00c57f84(local_30,param_4,local_58);
LAB_00c6581c:
        uVar10 = FUN_00e9919c(lVar17,local_30);
        local_8 = 1;
        local_7 = 1;
        uVar11 = FUN_00f0bbf8(0x38,2);
        FUN_00c4d84c(uVar11,local_5c,lVar15,uVar10,&local_18);
        if ((uint)local_30._8_4_ < 0x41) {
          return uVar11;
        }
        FUN_00c572f0(local_30);
        return uVar11;
      }
    }
    if (local_5c == 0x24) {
      local_38 = (uint)param_4[1];
      if (local_38 < 0x41) {
        local_40 = (ulong **)*param_4;
      }
      else {
        FUN_00fd8bd8(&local_40,param_4);
      }
      FUN_00868a74(local_30,&local_40,1);
      FUN_00c57f84(&local_18,local_30,local_58);
      FUN_0084721c(auStack_50,&local_18,1);
      if (0x40 < (uint)local_10) {
        FUN_00c572f0(&local_18);
      }
      if (0x40 < (uint)local_30._8_4_) {
        FUN_00c572f0(local_30);
      }
LAB_00c65748:
      if (0x40 < local_38) {
        FUN_00c572f0(&local_40);
      }
      uVar10 = FUN_00e9919c(lVar17,auStack_50);
      local_8 = 1;
      local_7 = 1;
      uVar11 = FUN_00f0bbf8(0x38,2);
      FUN_00c4d84c(uVar11,local_5c,lVar15,uVar10,&local_18);
      if (local_48 < 0x41) {
        return uVar11;
      }
      FUN_00c572f0(auStack_50);
      return uVar11;
    }
  }
  lVar16 = param_3[1];
  if ((*(ushort *)(param_2 + 0x12) & 0xffff7fff) - 0x20 < 2) {
    if (lVar16 == 0) {
      return 0;
    }
    if (*(long *)(lVar16 + 8) == 0) {
      puVar13 = local_58;
      if (0x40 < (uint)local_58[1]) {
        puVar13 = (ulong *)*local_58;
      }
      FUN_007c4284(&local_18,uVar7,uVar7 - (int)*puVar13);
      uVar10 = FUN_00e9919c(lVar17,&local_18);
      if (0x40 < (uint)local_10) {
        FUN_00c572f0(&local_18);
      }
      uVar11 = *(undefined8 *)(param_1 + 0x10);
      local_30 = FUN_00f0c9c8(param_3);
      local_8 = 5;
      local_18 = (ulong **)local_30;
      local_7 = 3;
      local_10 = (long *)0x12a5788;
      uVar10 = FUN_00c2b224(uVar11,lVar15,uVar10,&local_18);
      local_10 = (long *)CONCAT44(local_10._4_4_,(uint)param_4[1]);
      if ((uint)param_4[1] < 0x41) {
        local_18 = (ulong **)*param_4;
      }
      else {
        FUN_00fd8bd8(&local_18,param_4);
      }
      FUN_00fe0938(&local_18,local_58);
      uVar11 = FUN_00e9919c(lVar17,&local_18);
      if (0x40 < (uint)local_10) {
        FUN_00c572f0(&local_18);
      }
      local_8 = 1;
      local_7 = 1;
      uVar12 = FUN_00f0bbf8(0x38,2);
      FUN_00c4d84c(uVar12,local_5c,uVar10,uVar11,&local_18);
      return uVar12;
    }
  }
  else if (lVar16 == 0) {
    return 0;
  }
  local_40 = (ulong **)((ulong)local_40 & 0xffffffffffffff00);
  if (*(long *)(lVar16 + 8) == 0) {
    cVar3 = FUN_00c57d34(local_5c,param_4,&local_40);
    if (cVar3 != '\0') {
      puVar13 = (ulong *)*local_58;
      if (0x40 < (uint)local_58[1]) {
        puVar13 = (ulong *)*puVar13;
      }
      FUN_007c408c(&local_18,uVar7,(uVar7 - 1) - (int)puVar13);
      uVar10 = FUN_00e9919c(lVar17,&local_18);
      if (0x40 < (uint)local_10) {
        FUN_00c572f0(&local_18);
      }
      uVar11 = *(undefined8 *)(param_1 + 0x10);
      local_30 = FUN_00f0c9c8(param_3);
      local_8 = 5;
      local_18 = (ulong **)local_30;
      local_7 = 3;
      local_10 = (long *)0x12a5788;
      uVar10 = FUN_00c2b224(uVar11,lVar15,uVar10,&local_18);
      uVar11 = FUN_00e98624(lVar17);
      local_8 = 1;
      local_7 = 1;
      uVar12 = FUN_00f0bbf8(0x38,2);
      uVar14 = 0x21;
      if ((char)local_40 == '\0') {
        uVar14 = 0x20;
      }
      FUN_00c4d84c(uVar12,uVar14,uVar10,uVar11,&local_18);
      return uVar12;
    }
    lVar16 = param_3[1];
    uVar5 = FUN_00c57e74(local_58,uVar7 - 1);
    if (lVar16 == 0) {
      return 0;
    }
  }
  else {
    uVar5 = FUN_00c57e74(local_58,uVar7 - 1);
  }
  if (((uVar5 != 0) && (*(long *)(lVar16 + 8) == 0)) &&
     (uVar6 = FUN_00847168(param_4), uVar5 <= uVar6)) {
    uVar7 = uVar7 - uVar5;
    pbVar9 = *(byte **)(*(long *)(param_1 + 0x40) + 0x18);
    pbVar1 = pbVar9 + *(uint *)(*(long *)(param_1 + 0x40) + 0x20);
    for (; pbVar9 != pbVar1; pbVar9 = pbVar9 + 1) {
      if (uVar7 == *pbVar9) {
        uVar10 = FUN_00f0e9b0(param_2);
        uVar10 = FUN_00f06fbc(uVar10,uVar7);
        if (*(char *)(lVar17 + 8) == '\x10') {
          uVar10 = FUN_00f08c08(uVar10,*(undefined4 *)(lVar17 + 0x20));
        }
        local_30._8_4_ = (uint)param_4[1];
        if ((uint)param_4[1] < 0x41) {
          local_30._0_8_ = *param_4;
        }
        else {
          FUN_00fd8bd8(local_30,param_4);
        }
        FUN_00fda810(local_30,local_58);
        FUN_00fda330(&local_18,local_30,uVar7);
        uVar11 = FUN_00e9919c(uVar10,&local_18);
        if (0x40 < (uint)local_10) {
          FUN_00c572f0(&local_18);
        }
        if (0x40 < (uint)local_30._8_4_) {
          FUN_00c572f0(local_30);
        }
        local_8 = 1;
        local_7 = 1;
        uVar10 = FUN_00c14c30(*(undefined8 *)(param_1 + 0x10),0x25,lVar15,uVar10,&local_18);
        local_20 = 1;
        local_1f = 1;
        uVar12 = FUN_00f0bbf8(0x38,2);
        FUN_00c4d84c(uVar12,local_5c,uVar10,uVar11,local_30);
        return uVar12;
      }
    }
  }
  return 0;
}

