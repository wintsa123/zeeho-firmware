// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00e06ab4
// address: 0xe06ab4
// body: available
// range: 0xe06ab4-0xe06f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e06ab4(undefined8 param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  void *pvVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  void *local_60;
  uint local_58;
  undefined1 *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  undefined1 *local_20;
  uint local_18;
  undefined4 local_14;
  undefined1 auStack_10 [16];
  
  if ((*(short *)(param_2 + 0x18) != 5) || ((*(ushort *)(param_2 + 0x1c) >> 1 & 1) == 0))
  goto LAB_00e06ae0;
  if (*(short *)(param_3 + 0x18) == 0) {
    plVar7 = *(long **)(param_2 + 0x20);
    lVar9 = *plVar7;
    if (*(short *)(lVar9 + 0x18) == 0) {
      if (param_3 == lVar9) {
        local_18 = 0;
        local_14 = 2;
        local_20 = auStack_10;
        FUN_00be3d2c(&local_20,plVar7 + 1,plVar7 + *(long *)(param_2 + 0x28));
        uVar4 = FUN_00df65d8(param_1,&local_20,0);
        if (local_20 == auStack_10) {
          return uVar4;
        }
        free(local_20);
        return uVar4;
      }
      FUN_007c49e4(&local_50,*(long *)(lVar9 + 0x20) + 0x18);
      FUN_007c49e4(&local_40,*(long *)(param_3 + 0x20) + 0x18);
      if (local_38 < local_48) {
        FUN_00fda5a0(&local_20,&local_40);
        FUN_007c43d0(&local_40,&local_20);
joined_r0x00e06e88:
        if ((0x40 < local_18) && (local_20 != (undefined1 *)0x0)) {
          operator_delete__(local_20);
        }
        local_28 = local_38;
        local_18 = local_48;
      }
      else {
        if (local_48 < local_38) {
          FUN_00fda5a0(&local_20,&local_50,local_38);
          FUN_007c43d0(&local_50,&local_20);
          goto joined_r0x00e06e88;
        }
        local_28 = local_38;
        local_18 = local_48;
      }
      local_20 = local_50;
      local_48 = 0;
      local_30 = local_40;
      local_38 = 0;
      FUN_00fe1440(&local_60,&local_20,&local_30);
      if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
        operator_delete__(local_30);
      }
      if ((0x40 < local_18) && (local_20 != (undefined1 *)0x0)) {
        operator_delete__(local_20);
      }
      if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
      }
      if ((0x40 < local_48) && (local_50 != (undefined1 *)0x0)) {
        operator_delete__(local_50);
      }
      uVar2 = local_58;
      if (local_58 < 0x41) {
        iVar3 = (int)LZCOUNT(local_60);
        if (local_60 == (void *)0x0) {
          iVar3 = 0x40;
        }
        if (1 < 0x40U - iVar3) {
LAB_00e06c50:
          FUN_00fdad98(&local_20,*(long *)(lVar9 + 0x20) + 0x18,&local_60);
          pvVar5 = (void *)FUN_00de9a6c(param_1,&local_20);
          if ((0x40 < local_18) && (local_20 != (undefined1 *)0x0)) {
            operator_delete__(local_20);
          }
          FUN_00fdad98(&local_20,*(long *)(param_3 + 0x20) + 0x18,&local_60);
          param_3 = FUN_00de9a6c(param_1,&local_20);
          if ((0x40 < local_18) && (local_20 != (undefined1 *)0x0)) {
            operator_delete__(local_20);
          }
          local_14 = 2;
          local_18 = 0;
          local_30 = pvVar5;
          local_20 = auStack_10;
          FUN_00be1d30(&local_20,&local_30);
          FUN_00be3d2c(&local_20,*(long *)(param_2 + 0x20) + 8,
                       *(long *)(param_2 + 0x20) + *(long *)(param_2 + 0x28) * 8);
          param_2 = FUN_00df65d8(param_1,&local_20,0);
          if (*(short *)(param_2 + 0x18) != 5) {
            uVar4 = FUN_00e06ab4(param_1,param_2,param_3);
            if (local_20 != auStack_10) {
              free(local_20);
            }
            if (local_58 < 0x41) {
              return uVar4;
            }
            if (local_60 == (void *)0x0) {
              return uVar4;
            }
            operator_delete__(local_60);
            return uVar4;
          }
          if (local_20 != auStack_10) {
            free(local_20);
          }
          if (0x40 < local_58) goto LAB_00e06d80;
        }
      }
      else {
        iVar3 = FUN_00fd9f6c(&local_60);
        if (1 < uVar2 - iVar3) goto LAB_00e06c50;
LAB_00e06d80:
        if (local_60 != (void *)0x0) {
          operator_delete__(local_60);
        }
      }
    }
  }
  uVar2 = (uint)*(undefined8 *)(param_2 + 0x28);
  if (uVar2 != 0) {
    plVar7 = *(long **)(param_2 + 0x20);
    if (param_3 == *plVar7) {
      lVar9 = 8;
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      plVar6 = plVar7;
      do {
        plVar6 = plVar6 + 1;
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar1;
        if (uVar2 == uVar1) goto LAB_00e06ae0;
      } while (param_3 != *plVar6);
      uVar8 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3;
      lVar9 = uVar8 + 8;
    }
    local_14 = 2;
    local_18 = 0;
    local_20 = auStack_10;
    FUN_00be3d2c(&local_20,plVar7,(long)plVar7 + uVar8);
    FUN_00be3d2c(&local_20,*(long *)(param_2 + 0x20) + lVar9,
                 *(long *)(param_2 + 0x20) + *(long *)(param_2 + 0x28) * 8);
    uVar4 = FUN_00df65d8(param_1,&local_20,0);
    if (local_20 == auStack_10) {
      return uVar4;
    }
    free(local_20);
    return uVar4;
  }
LAB_00e06ae0:
  uVar4 = FUN_00e0615c(param_1,param_2,param_3);
  return uVar4;
}

