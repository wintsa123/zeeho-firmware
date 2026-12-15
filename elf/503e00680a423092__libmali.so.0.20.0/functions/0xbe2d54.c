// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00be2d54
// address: 0xbe2d54
// body: available
// range: 0xbe2d54-0xbe323f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00be2d54(long param_1,long param_2,undefined8 *param_3,char param_4)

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
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  undefined8 *puVar14;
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
    goto LAB_00be2e20;
  }
  lVar13 = *(long *)(param_2 + 0x20);
  lVar8 = lVar13 + 0x18;
  uVar3 = *(uint *)(lVar13 + 0x20);
  if (uVar3 < 0x41) {
    uVar11 = *(ulong *)(lVar13 + 0x18);
    if (uVar11 == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar3) & 0x3f)) goto LAB_00be2f60;
LAB_00be2ec0:
    if (uVar11 == 1) {
      return param_1;
    }
  }
  else {
    uVar6 = FUN_00fda17c(lVar8);
    if (uVar3 == uVar6) {
LAB_00be2f60:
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
      uVar11 = **(ulong **)(lVar13 + 0x18);
      goto LAB_00be2ec0;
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
LAB_00be2e20:
  if (sVar4 == 7) {
    if (param_4 == '\0') {
      uVar9 = FUN_00ec4f80(*param_3);
      uVar10 = FUN_00de26a4(**(undefined8 **)(param_1 + 0x20));
      iVar7 = FUN_00de34b0(param_3,uVar10);
      uVar9 = FUN_00f06fbc(uVar9,iVar7 + 1);
      lVar8 = FUN_00dfa538(param_3,param_1,uVar9,0);
      if (*(short *)(lVar8 + 0x18) != 7) {
        return 0;
      }
    }
    if (*(long *)(param_1 + 0x28) == 2) {
      uVar9 = FUN_00bd4350(param_1,param_3);
      lVar8 = FUN_00be2d54(uVar9,param_2,param_3,param_4);
      if ((lVar8 != 0) &&
         (lVar13 = FUN_00be2d54(**(undefined8 **)(param_1 + 0x20),param_2,param_3,param_4),
         lVar13 != 0)) {
        lVar8 = FUN_00e025ec(param_3,lVar13,lVar8,*(undefined8 *)(param_1 + 0x30),0);
        return lVar8;
      }
    }
  }
  else {
    if (sVar4 == 4) {
      if (param_4 == '\0') {
        uVar9 = FUN_00ec4f80(*param_3);
        uVar10 = FUN_00de26a4(*(undefined8 *)
                               (*(long *)(param_1 + 0x20) +
                               (ulong)((int)*(undefined8 *)(param_1 + 0x28) - 1) * 8));
        iVar7 = FUN_00de34b0(param_3,uVar10);
        uVar9 = FUN_00f06fbc(uVar9,iVar7 + 1);
        lVar8 = FUN_00dfa538(param_3,param_1,uVar9,0);
        if (*(short *)(lVar8 + 0x18) != 4) {
          return 0;
        }
      }
      puVar14 = *(undefined8 **)(param_1 + 0x20);
      local_50 = &local_40;
      local_48 = 0;
      puVar2 = puVar14 + *(long *)(param_1 + 0x28);
      local_44 = 8;
      while (puVar14 != puVar2) {
        uVar9 = *puVar14;
        puVar14 = puVar14 + 1;
        local_60 = FUN_00be2d54(uVar9,param_2,param_3,param_4);
        lVar8 = 0;
        if (local_60 == 0) goto LAB_00be30bc;
        FUN_00be1d30(&local_50,&local_60);
      }
      lVar8 = FUN_00e04d54(param_3,&local_50,0,0);
LAB_00be30bc:
      FUN_00be2d3c(&local_50);
      return lVar8;
    }
    if (sVar4 == 5) {
      if (param_4 == '\0') {
        uVar9 = FUN_00ec4f80(*param_3);
        uVar10 = FUN_00de26a4(**(undefined8 **)(param_1 + 0x20));
        iVar7 = FUN_00de34b0(param_3,uVar10);
        uVar9 = FUN_00f06fbc(uVar9,iVar7 * (int)*(undefined8 *)(param_1 + 0x28));
        lVar8 = FUN_00dfa538(param_3,param_1,uVar9,0);
        if (*(short *)(lVar8 + 0x18) != 5) {
          return 0;
        }
      }
      plVar12 = *(long **)(param_1 + 0x20);
      local_50 = &local_40;
      local_48 = 0;
      plVar1 = plVar12 + *(long *)(param_1 + 0x28);
      local_44 = 4;
      bVar5 = false;
      if (plVar12 == plVar1) {
        lVar8 = 0;
      }
      else {
        do {
          local_60 = *plVar12;
          plVar12 = plVar12 + 1;
          if ((!bVar5) && (lVar8 = FUN_00be2d54(local_60,param_2,param_3,param_4), lVar8 != 0)) {
            bVar5 = true;
            local_60 = lVar8;
          }
          FUN_00be1d30(&local_50,&local_60);
        } while (plVar1 != plVar12);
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

