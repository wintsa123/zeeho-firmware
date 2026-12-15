// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00be26d4
// address: 0xbe26d4
// body: available
// range: 0xbe26d4-0xbe2a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00be26d4(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  short sVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 *puVar12;
  long lVar13;
  long local_60;
  long local_58;
  long *local_50;
  uint local_48;
  undefined4 local_44;
  long local_40;
  long lStack_38;
  
  if (param_1 == param_2) {
    uVar9 = FUN_00de26a4();
    lVar8 = FUN_00de9aa0(param_3,uVar9,1,0);
    return lVar8;
  }
  if (*(short *)(param_2 + 0x18) != 0) {
    sVar4 = *(short *)(param_1 + 0x18);
    if (sVar4 == 0) {
      return 0;
    }
    goto LAB_00be2794;
  }
  lVar13 = *(long *)(param_2 + 0x20);
  lVar8 = lVar13 + 0x18;
  uVar3 = *(uint *)(lVar13 + 0x20);
  if (uVar3 < 0x41) {
    uVar10 = *(ulong *)(lVar13 + 0x18);
    if (uVar10 == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar3) & 0x3f)) goto LAB_00be28c8;
LAB_00be282c:
    if (uVar10 == 1) {
      return param_1;
    }
  }
  else {
    uVar6 = FUN_00fda17c(lVar8);
    if (uVar3 == uVar6) {
LAB_00be28c8:
      local_44 = 2;
      local_48 = 2;
      local_60 = param_1;
      local_58 = param_2;
      local_50 = &local_40;
      local_40 = param_1;
      lStack_38 = param_2;
      lVar8 = FUN_00e026cc(param_3,&local_50,0,0);
      if (local_50 == &local_40) {
        return lVar8;
      }
      free(local_50);
      return lVar8;
    }
    iVar7 = FUN_00fd9f6c(lVar8);
    if (uVar3 - iVar7 < 0x41) {
      uVar10 = **(ulong **)(lVar13 + 0x18);
      goto LAB_00be282c;
    }
  }
  sVar4 = *(short *)(param_1 + 0x18);
  if (sVar4 == 0) {
    lVar13 = *(long *)(param_1 + 0x20) + 0x18;
    FUN_00fdba9c(&local_50,lVar13,lVar8);
    uVar3 = local_48;
    if (local_48 < 0x41) {
      if (local_50 != (long *)0x0) {
        return 0;
      }
    }
    else {
      iVar7 = FUN_00fd9f6c(&local_50);
      if ((0x40 < uVar3 - iVar7) || (*local_50 != 0)) {
        if (local_50 == (long *)0x0) {
          return 0;
        }
        operator_delete__(local_50);
        return 0;
      }
      operator_delete__(local_50);
    }
    FUN_00fdb0d0(&local_50,lVar13,lVar8);
    lVar8 = FUN_00de9a6c(param_3,&local_50);
    if (local_48 < 0x41) {
      return lVar8;
    }
    if (local_50 == (long *)0x0) {
      return lVar8;
    }
    operator_delete__(local_50);
    return lVar8;
  }
LAB_00be2794:
  if (sVar4 == 7) {
    if (*(long *)(param_1 + 0x28) == 2) {
      uVar9 = FUN_00bd4350(param_1,param_3);
      lVar8 = FUN_00be26d4(uVar9,param_2,param_3);
      if ((lVar8 != 0) &&
         (lVar13 = FUN_00be26d4(**(undefined8 **)(param_1 + 0x20),param_2,param_3), lVar13 != 0)) {
        lVar8 = FUN_00e025ec(param_3,lVar13,lVar8,*(undefined8 *)(param_1 + 0x30),0);
        return lVar8;
      }
    }
  }
  else {
    if (sVar4 == 4) {
      puVar12 = *(undefined8 **)(param_1 + 0x20);
      local_50 = &local_40;
      local_48 = 0;
      puVar2 = puVar12 + *(long *)(param_1 + 0x28);
      local_44 = 8;
      if (puVar12 != puVar2) {
        do {
          uVar9 = *puVar12;
          puVar12 = puVar12 + 1;
          local_60 = FUN_00be26d4(uVar9,param_2,param_3);
          lVar8 = 0;
          if (local_60 == 0) goto LAB_00be2a08;
          FUN_00be1d30(&local_50,&local_60);
        } while (puVar2 != puVar12);
      }
      lVar8 = FUN_00e04d54(param_3,&local_50,0,0);
LAB_00be2a08:
      if (local_50 == &local_40) {
        return lVar8;
      }
      free(local_50);
      return lVar8;
    }
    if (sVar4 == 5) {
      plVar11 = *(long **)(param_1 + 0x20);
      local_50 = &local_40;
      local_48 = 0;
      plVar1 = plVar11 + *(long *)(param_1 + 0x28);
      local_44 = 4;
      if (plVar11 == plVar1) {
        lVar8 = 0;
      }
      else {
        bVar5 = false;
        do {
          local_60 = *plVar11;
          plVar11 = plVar11 + 1;
          if ((!bVar5) && (lVar8 = FUN_00be26d4(local_60,param_2,param_3), lVar8 != 0)) {
            bVar5 = true;
            local_60 = lVar8;
          }
          FUN_00be1d30(&local_50,&local_60);
        } while (plVar1 != plVar11);
        lVar8 = 0;
        if (bVar5) {
          lVar8 = FUN_00e026cc(param_3,&local_50,0,0);
        }
      }
      FUN_00be1d18(&local_50);
      return lVar8;
    }
  }
  return 0;
}

