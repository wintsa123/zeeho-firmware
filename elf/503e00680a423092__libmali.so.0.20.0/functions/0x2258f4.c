// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_002258f4
// address: 0x2258f4
// body: available
// range: 0x2258f4-0x225fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002258f4(undefined8 *param_1,long *param_2,undefined8 *param_3,long param_4)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  undefined8 local_40;
  long local_38;
  long *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  long **local_18;
  long *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(char *)(*param_2 + 8) != '\v') {
    return 0;
  }
  if (*(byte *)(param_2 + 2) < 0x18) {
    return 0;
  }
  uVar8 = FUN_00c57390(param_2);
  uVar9 = FUN_00c57360(param_2);
  puVar10 = (undefined8 *)FUN_00c57390(uVar8);
  puVar11 = (undefined8 *)FUN_00c57390(uVar9);
  uVar9 = *puVar10;
  uVar8 = *puVar11;
  uVar4 = FUN_00f04b50(uVar9);
  uVar5 = FUN_00f04b50(uVar8);
  if (uVar4 < uVar5) {
    uVar2 = uVar5;
  }
  else {
    uVar8 = uVar9;
    uVar2 = uVar4;
  }
  local_40 = uVar8;
  cVar3 = FUN_00f0c064(param_2,2);
  if (cVar3 != '\0') {
    for (lVar15 = param_2[1]; lVar15 != 0; lVar15 = *(long *)(lVar15 + 8)) {
      puVar12 = (undefined8 *)FUN_00f0b6b8(lVar15);
      if (puVar12 != param_1) {
        bVar1 = *(byte *)(puVar12 + 2);
        if (bVar1 == 0x3d) {
          uVar6 = FUN_00f04b50(*puVar12);
        }
        else {
          if (bVar1 < 0x18) {
            return 0;
          }
          if (bVar1 != 0x33) {
            return 0;
          }
          lVar16 = puVar12[-3];
          if (*(char *)(lVar16 + 0x10) != '\r') {
            return 0;
          }
          iVar7 = FUN_007c48c8(lVar16 + 0x18);
          uVar6 = *(int *)(lVar16 + 0x20) - iVar7;
        }
        if (uVar2 < uVar6) {
          return 0;
        }
      }
    }
  }
  uVar6 = *(ushort *)((long)param_1 + 0x12) & 0xffff7fff;
  if (5 < uVar6 - 0x20) {
    return 0;
  }
  cVar3 = *(char *)(param_3 + 2);
  switch(uVar6) {
  default:
    if ((((cVar3 != '>') || (param_3[1] == 0)) || (*(long *)(param_3[1] + 8) != 0)) ||
       ((*(char *)((undefined8 *)param_3[-3] + 2) != '=' ||
        (uVar6 = FUN_00f04b50(*(undefined8 *)param_3[-3]), uVar2 != uVar6)))) {
      local_18 = &local_30;
      local_10 = &local_38;
      cVar3 = FUN_00c22fd0(&local_18,param_3);
      if (cVar3 == '\0') {
        return 0;
      }
      if (local_30 != param_2) {
        return 0;
      }
      local_20 = (undefined8 *)CONCAT44(local_20._4_4_,*(uint *)(local_38 + 0x20));
      if (*(uint *)(local_38 + 0x20) < 0x41) {
        local_28 = *(undefined8 **)(local_38 + 0x18);
      }
      else {
        FUN_00fd8bd8(&local_28);
      }
      FUN_0084721c(&local_18,&local_28,1);
      if (0x40 < (uint)local_20) {
        FUN_00c572f0(&local_28);
      }
      cVar3 = FUN_007c3f70(&local_18);
      if (cVar3 != '\0') {
        uVar6 = (uint)local_10;
        iVar7 = FUN_007c48c8(&local_18);
        if (uVar2 == (uVar6 - 1) - iVar7) {
          if (0x40 < uVar6) goto LAB_00225bbc;
          break;
        }
      }
      if ((uint)local_10 < 0x41) {
        return 0;
      }
LAB_00225bb0:
      FUN_00c572f0(&local_18);
      return 0;
    }
    break;
  case 0x22:
  case 0x25:
    if (cVar3 != '\r') {
      return 0;
    }
    FUN_007c3ee8(&local_28,uVar2,0xffffffffffffffff,1);
    FUN_00fda5a0(&local_18,&local_28,*(undefined4 *)(param_3 + 4));
    FUN_007c43d0(&local_28,&local_18);
    if (0x40 < (uint)local_10) {
      FUN_00c572f0(&local_18);
    }
    if ((uint)local_20 < 0x41) {
      if (local_28 != (undefined8 *)param_3[3]) {
        return 0;
      }
    }
    else {
      cVar3 = FUN_00fd9568(&local_28,param_3 + 3);
      if (cVar3 == '\0') {
        FUN_00c572f0(&local_28);
        return 0;
      }
      FUN_00c572f0(&local_28);
    }
    break;
  case 0x23:
  case 0x24:
    if (cVar3 != '\r') {
      return 0;
    }
    FUN_007c408c(&local_18,*(undefined4 *)(param_3 + 4),uVar2);
    if ((uint)local_10 < 0x41) {
      if (local_18 != (long **)param_3[3]) {
        return 0;
      }
    }
    else {
      cVar3 = FUN_00fd9568(&local_18,param_3 + 3);
      if (cVar3 == '\0') goto LAB_00225bb0;
LAB_00225bbc:
      FUN_00c572f0(&local_18);
    }
  }
  uVar8 = *(undefined8 *)(param_4 + 0x10);
  FUN_007a2238(uVar8,param_2);
  if (uVar4 < uVar2) {
    local_8 = 1;
    local_7 = 1;
    puVar10 = (undefined8 *)FUN_00c14c30(uVar8,0x26,puVar10,local_40,&local_18);
  }
  if (uVar5 < uVar2) {
    local_8 = 1;
    local_7 = 1;
    puVar11 = (undefined8 *)FUN_00c14c30(uVar8,0x26,puVar11,local_40,&local_18);
  }
  uVar9 = FUN_00ecdb60(param_1);
  plVar13 = (long *)FUN_00ec6cdc(uVar9,0xda,&local_40,1);
  local_7 = 1;
  local_18 = (long **)&LAB_012a6870;
  local_8 = 3;
  local_28 = puVar10;
  local_20 = puVar11;
  uVar9 = FUN_00c3f134(uVar8,**(undefined8 **)(*plVar13 + 0x10),plVar13,&local_28,2,&local_18,0);
  FUN_00c16ffc(*(undefined8 *)(param_4 + 8),param_2);
  cVar3 = FUN_00f0c064(param_2,2);
  if (cVar3 != '\0') {
    local_18 = (long **)0x12a6878;
    local_28 = (undefined8 *)((ulong)local_28 & 0xffffffff00000000);
    local_7 = 1;
    local_8 = 3;
    puVar10 = (undefined8 *)FUN_00c59250(uVar8,uVar9,&local_28,1,&local_18);
    lVar15 = param_2[1];
    while (lVar15 != 0) {
      lVar16 = *(long *)(lVar15 + 8);
      puVar11 = (undefined8 *)FUN_00f0b6b8(lVar15);
      lVar15 = lVar16;
      if ((puVar11 != param_1) && (param_3 != puVar11)) {
        if (*(char *)(puVar11 + 2) == '=') {
          uVar4 = FUN_00f04b50(*puVar11);
          if (uVar2 == uVar4) {
            FUN_00c5bf4c(param_4 + 8,puVar11,puVar10);
          }
          else {
            FUN_00780f44(puVar11 + -3,puVar10);
          }
        }
        else {
          FUN_00fda330(&local_28,puVar11[-3] + 0x18,uVar2);
          local_8 = 1;
          local_7 = 1;
          uVar14 = FUN_00e9919c(*puVar10,&local_28);
          uVar14 = FUN_00c2b224(uVar8,puVar10,uVar14,&local_18);
          local_8 = 1;
          local_7 = 1;
          uVar14 = FUN_00c14c30(uVar8,0x26,uVar14,*puVar11,&local_18);
          FUN_00c16ffc(*(undefined8 *)(param_4 + 8),uVar14);
          FUN_00c5bf4c(param_4 + 8,puVar11,uVar14);
          if (0x40 < (uint)local_20) {
            FUN_00c572f0(&local_28);
          }
        }
        FUN_00c16ffc(*(undefined8 *)(param_4 + 8),puVar11);
      }
    }
  }
  if (0x17 < *(byte *)(param_3 + 2)) {
    FUN_00c16ffc(*(undefined8 *)(param_4 + 8),param_3);
  }
  switch(*(ushort *)((long)param_1 + 0x12) & 0x7fff) {
  default:
    goto switchD_00225e60_caseD_20;
  case 0x21:
    goto switchD_00225e60_caseD_21;
  case 0x22:
  case 0x23:
    plVar13 = (long *)param_1[-6];
    break;
  case 0x24:
  case 0x25:
    plVar13 = (long *)param_1[-3];
  }
  if ((plVar13 != (long *)0x0) && (param_2 == plVar13)) {
switchD_00225e60_caseD_21:
    local_28 = (undefined8 *)CONCAT44(local_28._4_4_,1);
    local_8 = 1;
    local_7 = 1;
    uVar8 = FUN_00c12154(uVar9,&local_28,1,&local_18,0);
    return uVar8;
  }
switchD_00225e60_caseD_20:
  local_28 = (undefined8 *)CONCAT44(local_28._4_4_,1);
  local_8 = 1;
  local_7 = 1;
  uVar8 = FUN_00c59250(uVar8,uVar9,&local_28,1,&local_18);
  local_8 = 1;
  local_7 = 1;
  uVar8 = FUN_00ed4208(uVar8,&local_18,0);
  return uVar8;
}

