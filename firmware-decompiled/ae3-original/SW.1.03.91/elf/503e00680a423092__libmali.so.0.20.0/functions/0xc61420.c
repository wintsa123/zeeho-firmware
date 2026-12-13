// 功能：功能未能确认；函数体调用了 FUN_00c15e98、FUN_00c57ff0。
// rea decompile_all
// name: FUN_00c61420
// address: 0xc61420
// body: available
// range: 0xc61420-0xc61a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 *
FUN_00c61420(long param_1,undefined8 *param_2,undefined8 *param_3,long *param_4,undefined8 *param_5)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 local_48;
  long local_40;
  uint local_38;
  long local_30;
  uint local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 *local_18;
  uint local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  lVar11 = param_3[-6];
  bVar5 = *(byte *)(lVar11 + 0x10);
  if (0x11 < (bVar5 - 0x24 & 0xff)) {
    return (undefined8 *)0x0;
  }
  if (2 < bVar5 - 0x30) {
    return (undefined8 *)0x0;
  }
  local_18 = &local_48;
  bVar2 = bVar5 == 0x30;
  cVar4 = FUN_00c15e98(&local_18,*(undefined8 *)(lVar11 + -0x18));
  if (cVar4 == '\0') goto LAB_00c61568;
  if (!bVar2) {
    if (bVar5 == 0x32) {
      FUN_00c57ff0(&local_30,param_5,local_48);
      FUN_00c57f84(&local_18,&local_30,local_48);
      if (local_10 < 0x41) {
        cVar4 = local_18 == (undefined8 *)*param_5;
      }
      else {
        cVar4 = FUN_00fd9568(&local_18,param_5);
        FUN_00c572f0(&local_18);
      }
      if (0x40 < local_28) {
        FUN_00c572f0(&local_30);
      }
      if (cVar4 == '\0') goto LAB_00c61568;
    }
    cVar4 = FUN_00ed6310(*(ushort *)((long)param_2 + 0x12) & 0x7fff);
    if (cVar4 != '\0') {
      bVar5 = 0;
      FUN_00c57ff0(&local_30,param_5,local_48);
      cVar4 = FUN_007c4658(&local_30,local_28 - 1);
      if (cVar4 == '\0') {
        FUN_00c57ff0(&local_18,param_4,local_48);
        uVar7 = local_10;
        bVar5 = FUN_007c4658(&local_18,local_10 - 1);
        bVar5 = bVar5 ^ 1;
        if (0x40 < uVar7) {
          FUN_00c572f0(&local_18);
        }
      }
      if (0x40 < local_28) {
        FUN_00c572f0(&local_30);
      }
      if (bVar5 == 0) goto LAB_00c61568;
    }
    uVar9 = local_48;
    local_38 = *(uint *)(param_4 + 1);
    if (local_38 < 0x41) {
      local_40 = *param_4;
    }
    else {
      FUN_00fd8bd8(&local_40,param_4);
    }
    FUN_00fde1d0(&local_40,uVar9);
    uVar9 = local_48;
    local_28 = local_38;
    if (local_38 < 0x41) {
      local_30 = local_40;
    }
    else {
      FUN_00fd8bd8(&local_30,&local_40);
    }
    FUN_00fe0938(&local_30,uVar9);
LAB_00c61514:
    uVar7 = local_28;
    if (local_28 < 0x41) {
      cVar4 = local_30 == *param_4;
    }
    else {
      cVar4 = FUN_00fd9568(&local_30,param_4);
    }
    if (cVar4 != '\0') {
      uVar9 = FUN_00e9919c(*param_3,&local_40);
      FUN_00780f44(param_2 + -3,uVar9);
      if (bVar2) {
        FUN_00c57f84(&local_18,param_5,local_48);
      }
      else {
        FUN_00c57ff0();
      }
      uVar9 = FUN_00e9919c(*param_3,&local_18);
      FUN_00780f44(param_3 + -3,uVar9);
      FUN_00780f44(param_3 + -6,*(undefined8 *)(lVar11 + -0x30));
      FUN_00c16ffc(*(undefined8 *)(param_1 + 8),lVar11);
      if (0x40 < local_10) {
        FUN_00c572f0(&local_18);
      }
      goto LAB_00c61724;
    }
    uVar1 = *(ushort *)((long)param_2 + 0x12) & 0x7fff;
    if (uVar1 == 0x20) {
      uVar9 = FUN_00e98564(*param_2);
    }
    else {
      if (uVar1 != 0x21) {
        if (0x40 < uVar7) {
          FUN_00c572f0(&local_30);
        }
        if (0x40 < local_38) {
          FUN_00c572f0(&local_40);
        }
        goto LAB_00c61568;
      }
      uVar9 = FUN_00e98500(*param_2);
    }
    param_2 = (undefined8 *)FUN_00c5bf4c(param_1 + 8,param_2,uVar9);
LAB_00c61724:
    if (0x40 < local_28) {
      FUN_00c572f0(&local_30);
    }
    if (local_38 < 0x41) {
      return param_2;
    }
    FUN_00c572f0(&local_40);
    return param_2;
  }
  cVar4 = FUN_00ed6310(*(ushort *)((long)param_2 + 0x12) & 0x7fff);
  if (cVar4 == '\0') {
    uVar7 = *(uint *)(param_4 + 1);
LAB_00c61760:
    uVar9 = local_48;
    local_38 = uVar7;
    if (uVar7 < 0x41) {
      local_40 = *param_4;
    }
    else {
      FUN_00fd8bd8(&local_40,param_4);
    }
    FUN_00fe0938(&local_40,uVar9);
    uVar9 = local_48;
    local_28 = local_38;
    if (local_38 < 0x41) {
      local_30 = local_40;
    }
    else {
      FUN_00fd8bd8(&local_30,&local_40);
    }
    FUN_00fde1d0(&local_30,uVar9);
    goto LAB_00c61514;
  }
  cVar4 = FUN_007c4658(param_5,*(int *)(param_5 + 1) + -1);
  if (cVar4 == '\0') {
    uVar7 = *(uint *)(param_4 + 1);
    cVar4 = FUN_007c4658(param_4,uVar7 - 1);
    if (cVar4 == '\0') goto LAB_00c61760;
  }
LAB_00c61568:
  if ((*(long *)(lVar11 + 8) == 0) || (*(long *)(*(long *)(lVar11 + 8) + 8) != 0)) {
    return (undefined8 *)0x0;
  }
  uVar7 = *(uint *)(param_4 + 1);
  if (uVar7 < 0x41) {
    bVar3 = *param_4 == 0;
  }
  else {
    uVar6 = FUN_00fd9f6c(param_4);
    bVar3 = uVar7 == uVar6;
  }
  if (!bVar3) {
    return (undefined8 *)0x0;
  }
  if (1 < (*(ushort *)((long)param_2 + 0x12) & 0xffff7fff) - 0x20) {
    return (undefined8 *)0x0;
  }
  if (*(char *)(lVar11 + 0x10) == '2') {
    return (undefined8 *)0x0;
  }
  if (*(byte *)(*(long *)(lVar11 + -0x30) + 0x10) < 0x11) {
    return (undefined8 *)0x0;
  }
  lVar8 = param_3[-3];
  lVar10 = *(long *)(lVar11 + -0x18);
  local_20 = 1;
  local_1f = 1;
  lVar12 = *(long *)(param_1 + 0x10);
  if (bVar2) {
    if ((*(byte *)(lVar8 + 0x10) < 0x11) && (*(byte *)(lVar10 + 0x10) < 0x11)) {
      lVar8 = FUN_00e9b170(lVar8,lVar10,0);
      goto LAB_00c618cc;
    }
    uVar9 = 0x19;
  }
  else {
    if ((*(byte *)(lVar8 + 0x10) < 0x11) && (*(byte *)(lVar10 + 0x10) < 0x11)) {
      lVar8 = FUN_00e9b144(lVar8,lVar10,0,0);
LAB_00c618cc:
      lVar10 = FUN_00d82e4c(lVar8,*(undefined8 *)(lVar12 + 0x60),0);
      if (lVar10 == 0) {
        lVar10 = lVar8;
      }
      goto LAB_00c61624;
    }
    uVar9 = 0x18;
  }
  local_8 = 1;
  local_7 = 1;
  uVar9 = FUN_00ed403c(uVar9,lVar8,lVar10,&local_18,0);
  lVar10 = FUN_00c224a0(lVar12,uVar9,&local_30);
LAB_00c61624:
  local_8 = 1;
  local_7 = 1;
  uVar9 = FUN_00c2b224(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(lVar11 + -0x30),lVar10,
                       &local_18);
  FUN_00780f44(param_2 + -6,uVar9);
  return param_2;
}

