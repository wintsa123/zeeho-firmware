// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00224bc4
// address: 0x224bc4
// body: available
// range: 0x224bc4-0x2250cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00224bc4(undefined8 *param_1,long *param_2,long param_3,long param_4,undefined8 param_5)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  undefined8 *local_e8;
  undefined8 *local_e0;
  uint local_d8;
  undefined8 *local_d0;
  uint local_c8;
  undefined8 local_c0 [2];
  undefined1 local_b0;
  undefined1 local_af;
  long *local_a8;
  long local_a0;
  long local_98;
  undefined1 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined1 local_80;
  undefined1 local_7f;
  
  local_e8 = param_1;
  if (((0x10 < *(byte *)(param_2 + 2)) || (lVar11 = FUN_00e98888(param_2,0), lVar11 == 0)) ||
     (*(char *)(lVar11 + 0x10) != '\r')) {
    lVar11 = 0;
  }
  if ((param_3 == 0) || (param_4 == 0)) {
    uVar5 = 0;
    if (lVar11 != 0) {
      uVar9 = *(uint *)(lVar11 + 0x20);
      if (uVar9 < 0x41) {
        bVar2 = *(long *)(lVar11 + 0x18) == 0;
      }
      else {
        uVar4 = FUN_00fd9f6c(lVar11 + 0x18);
        bVar2 = uVar9 == uVar4;
      }
      uVar5 = 0;
      if (bVar2) {
        uVar5 = FUN_00223694(&local_e8,0);
      }
    }
  }
  else {
    FUN_00fda678(&local_e0,param_4 + 0x18,6);
    FUN_00fda678(&local_d0,param_3 + 0x18,6);
    uVar9 = (uint)local_e0;
    if (0x40 < local_d8) {
      uVar9 = (uint)*local_e0;
    }
    uVar4 = 0x40;
    cVar3 = FUN_007c4698(&local_d0,0);
    if (cVar3 == '\0') {
      if (local_c8 < 0x41) {
        uVar4 = (uint)local_d0;
      }
      else {
        uVar4 = (uint)*local_d0;
      }
    }
    if (uVar4 + uVar9 < 0x41) {
      if (((uVar4 | uVar9) & 7) == 0) {
        FUN_00f0e9b0(param_1);
        uVar5 = FUN_00f04f24();
        FUN_00f0e9b0(param_1);
        uVar6 = FUN_00f04f3c();
        uVar5 = FUN_00f08c08(uVar5,0x10);
        local_88 = 0;
        local_90 = &local_80;
        local_84 = 0x10;
        for (uVar12 = 0; uVar12 != uVar4 >> 3; uVar12 = uVar12 + 1) {
          local_a0 = CONCAT44(local_a0._4_4_,0x20);
          local_a8 = (long *)(ulong)(uVar12 + (uVar9 >> 3));
          FUN_00620e88(&local_a8);
          local_c0[0] = FUN_00e9a98c(uVar6,&local_a8);
          FUN_003c24e0(&local_90,local_c0);
          if ((0x40 < (uint)local_a0) && (local_a8 != (long *)0x0)) {
            operator_delete__(local_a8);
          }
        }
        for (plVar8 = (long *)((long)(int)uVar12 + 0x10);
            plVar8 != (long *)((long)(int)uVar12 + (ulong)(8 - uVar12) + 0x10);
            plVar8 = (long *)((long)plVar8 + 1)) {
          local_a0 = CONCAT44(local_a0._4_4_,0x20);
          local_a8 = plVar8;
          FUN_00620e88(&local_a8);
          local_c0[0] = FUN_00e9a98c(uVar6,&local_a8);
          FUN_003c24e0(&local_90,local_c0);
          if ((0x40 < (uint)local_a0) && (local_a8 != (long *)0x0)) {
            operator_delete__(local_a8);
          }
        }
        iVar10 = 8;
        do {
          local_a8 = (long *)FUN_00e939c8(uVar6);
          FUN_003c24e0(&local_90,&local_a8);
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        local_b0 = 1;
        local_af = 1;
        uVar6 = FUN_00c14c30(param_5,0x30,param_2,uVar5,local_c0);
        uVar5 = FUN_00e92b1c(uVar5);
        uVar7 = FUN_00e98150(local_90,local_88);
        local_98._0_2_ = 0x101;
        uVar5 = FUN_00c3c6f0(param_5,uVar6,uVar5,uVar7,&local_a8);
        local_98 = CONCAT62(local_98._2_6_,0x101);
        uVar5 = FUN_00c14c30(param_5,0x30,uVar5,*param_1,&local_a8);
        if (local_90 != &local_80) {
          free(local_90);
        }
      }
      else if (lVar11 == 0) {
        lVar11 = param_1[-3];
        if ((lVar11 == 0) || (*(char *)(lVar11 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x2250b0);
          (*pcVar1)();
        }
        if (*(int *)(lVar11 + 0x24) != 0x1b2a) {
          if ((0x40 < local_c8) && (local_d0 != (undefined8 *)0x0)) {
            operator_delete__(local_d0);
          }
          if ((0x40 < local_d8) && (local_e0 != (undefined8 *)0x0)) {
            operator_delete__(local_e0);
          }
          return 0;
        }
        local_a8 = param_2;
        local_a0 = param_3;
        local_98 = param_4;
        uVar5 = FUN_00ecdb60(param_1);
        plVar8 = (long *)FUN_00ec6cdc(uVar5,0x1b2b,0,0);
        local_80 = 1;
        local_7f = 1;
        uVar5 = FUN_00c3f134(param_5,**(undefined8 **)(*plVar8 + 0x10),plVar8,&local_a8,3,&local_90,
                             0);
      }
      else {
        local_a0 = CONCAT44(local_a0._4_4_,*(uint *)(lVar11 + 0x20));
        if (*(uint *)(lVar11 + 0x20) < 0x41) {
          local_a8 = *(long **)(lVar11 + 0x18);
        }
        else {
          FUN_00fd8bd8(&local_a8);
        }
        FUN_007c4588(&local_a8,uVar9);
        FUN_00fda678(&local_90,&local_a8,uVar4);
        FUN_007c43d0(&local_a8,&local_90);
        if ((0x40 < local_88) && (local_90 != (undefined1 *)0x0)) {
          operator_delete__(local_90);
        }
        plVar8 = local_a8;
        if (0x40 < (uint)local_a0) {
          plVar8 = (long *)*local_a8;
        }
        uVar5 = FUN_00223694(&local_e8,plVar8);
        if ((0x40 < (uint)local_a0) && (local_a8 != (long *)0x0)) {
          operator_delete__(local_a8);
        }
      }
    }
    else {
      uVar5 = FUN_00e939c8(*param_1);
    }
    if ((0x40 < local_c8) && (local_d0 != (undefined8 *)0x0)) {
      operator_delete__(local_d0);
    }
    if ((0x40 < local_d8) && (local_e0 != (undefined8 *)0x0)) {
      operator_delete__(local_e0);
    }
  }
  return uVar5;
}

