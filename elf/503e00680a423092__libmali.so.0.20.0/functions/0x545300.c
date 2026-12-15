// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00545300
// address: 0x545300
// body: available
// range: 0x545300-0x5457ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x545538 to 0x544ac0 FUN_00544ac0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00545300(undefined8 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  void *pvVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint uVar10;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  uVar9 = (ulong)*(uint *)(param_1 + 6);
  uVar10 = *(uint *)(param_1 + 5);
  if (*(uint *)(param_1 + 6) + 3 < uVar10) {
    pvVar7 = (void *)param_1[4];
  }
  else {
    uVar3 = uVar10 + 4;
    if (uVar10 + 4 < uVar10 << 2) {
      uVar3 = uVar10 << 2;
    }
    pvVar7 = (void *)(*(code *)*param_1)(param_1[3],uVar3);
    if (pvVar7 == (void *)0x0) {
      uVar8 = FUN_00543360(param_1);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      pvVar7 = (void *)param_1[4];
      uVar9 = (ulong)*(uint *)(param_1 + 6);
    }
    else {
      memcpy(pvVar7,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
      *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
      if ((code *)param_1[1] != (code *)0x0) {
        (*(code *)param_1[1])(param_1[3],param_1[4]);
      }
      param_1[4] = pvVar7;
      uVar9 = (ulong)*(uint *)(param_1 + 6);
    }
  }
  *(undefined4 *)((long)pvVar7 + uVar9) = 0x45535054;
  iVar1 = *(int *)(param_1 + 6);
  uVar10 = iVar1 + 4;
  *(uint *)(param_1 + 6) = uVar10;
  *(uint *)((long)param_1 + 0x2c) = uVar10;
  iVar6 = FUN_005433a0(param_2 + 8);
  iVar2 = *param_2;
  uVar3 = *(uint *)(param_1 + 5);
  if (iVar1 + 7U < uVar3) {
    pvVar7 = (void *)param_1[4];
  }
  else {
    uVar10 = uVar3 + 4;
    if (uVar3 + 4 < uVar3 << 2) {
      uVar10 = uVar3 << 2;
    }
    pvVar7 = (void *)(*(code *)*param_1)(param_1[3],uVar10);
    if (pvVar7 == (void *)0x0) {
      uVar8 = FUN_00543360(param_1);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      pvVar7 = (void *)param_1[4];
      uVar10 = *(uint *)(param_1 + 6);
    }
    else {
      memcpy(pvVar7,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
      *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
      if ((code *)param_1[1] != (code *)0x0) {
        (*(code *)param_1[1])(param_1[3],param_1[4]);
      }
      param_1[4] = pvVar7;
      uVar10 = *(uint *)(param_1 + 6);
    }
  }
  *(uint *)((long)pvVar7 + (ulong)uVar10) = (iVar2 + 4U & 0xfffffffc) + 0x24 + iVar6;
  iVar1 = *(int *)(param_1 + 6);
  *(int *)(param_1 + 6) = iVar1 + 4;
  *(int *)((long)param_1 + 0x2c) = iVar1 + 4;
  uVar8 = FUN_005447a0(param_1,param_2);
  if ((int)uVar8 == 0) {
    uVar10 = *(uint *)(param_1 + 6);
    uVar3 = *(uint *)(param_1 + 5);
    iVar1 = param_2[4];
    if (uVar10 + 1 < uVar3) {
      pvVar7 = (void *)param_1[4];
    }
    else {
      uVar10 = uVar3 + 4;
      if (uVar3 + 4 < uVar3 << 2) {
        uVar10 = uVar3 << 2;
      }
      pvVar7 = (void *)(*(code *)*param_1)(param_1[3],uVar10);
      if (pvVar7 == (void *)0x0) {
        uVar8 = FUN_00543360(param_1);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        pvVar7 = (void *)param_1[4];
        uVar10 = *(uint *)(param_1 + 6);
      }
      else {
        memcpy(pvVar7,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
        *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
        if ((code *)param_1[1] != (code *)0x0) {
          (*(code *)param_1[1])(param_1[3],param_1[4]);
        }
        param_1[4] = pvVar7;
        uVar10 = *(uint *)(param_1 + 6);
      }
    }
    *(short *)((long)pvVar7 + (ulong)uVar10) = (short)iVar1;
    iVar1 = *(int *)(param_1 + 6);
    uVar3 = *(uint *)(param_1 + 5);
    uVar10 = iVar1 + 2;
    *(uint *)(param_1 + 6) = uVar10;
    *(uint *)((long)param_1 + 0x2c) = uVar10;
    uVar5 = *(undefined2 *)((long)param_2 + 0x12);
    if (iVar1 + 3U < uVar3) {
      pvVar7 = (void *)param_1[4];
    }
    else {
      uVar10 = uVar3 + 4;
      if (uVar3 + 4 < uVar3 << 2) {
        uVar10 = uVar3 << 2;
      }
      pvVar7 = (void *)(*(code *)*param_1)(param_1[3],uVar10);
      if (pvVar7 == (void *)0x0) {
        uVar8 = FUN_00543360(param_1);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        pvVar7 = (void *)param_1[4];
        uVar10 = *(uint *)(param_1 + 6);
      }
      else {
        memcpy(pvVar7,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
        *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
        if ((code *)param_1[1] != (code *)0x0) {
          (*(code *)param_1[1])(param_1[3],param_1[4]);
        }
        param_1[4] = pvVar7;
        uVar10 = *(uint *)(param_1 + 6);
      }
    }
    *(undefined2 *)((long)pvVar7 + (ulong)uVar10) = uVar5;
    iVar1 = *(int *)(param_1 + 6);
    uVar10 = iVar1 + 2;
    *(uint *)(param_1 + 6) = uVar10;
    *(uint *)((long)param_1 + 0x2c) = uVar10;
    uVar3 = param_2[5];
    if (uVar3 < 0x800) {
      uVar4 = *(uint *)(param_1 + 5);
      if (iVar1 + 3U < uVar4) {
        pvVar7 = (void *)param_1[4];
      }
      else {
        uVar10 = uVar4 + 4;
        if (uVar4 + 4 < uVar4 << 2) {
          uVar10 = uVar4 << 2;
        }
        pvVar7 = (void *)(*(code *)*param_1)(param_1[3],uVar10);
        if (pvVar7 == (void *)0x0) {
          uVar8 = FUN_00543360(param_1);
          if ((int)uVar8 != 0) {
            return uVar8;
          }
          pvVar7 = (void *)param_1[4];
          uVar10 = *(uint *)(param_1 + 6);
        }
        else {
          memcpy(pvVar7,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
          *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
          if ((code *)param_1[1] != (code *)0x0) {
            (*(code *)param_1[1])(param_1[3],param_1[4]);
          }
          param_1[4] = pvVar7;
          uVar10 = *(uint *)(param_1 + 6);
        }
      }
      *(short *)((long)pvVar7 + (ulong)uVar10) = (short)uVar3;
      iVar1 = *(int *)(param_1 + 6);
      uVar3 = *(uint *)(param_1 + 5);
      uVar10 = iVar1 + 2;
      *(uint *)(param_1 + 6) = uVar10;
      *(uint *)((long)param_1 + 0x2c) = uVar10;
      iVar2 = param_2[6];
      if (iVar1 + 3U < uVar3) {
        pvVar7 = (void *)param_1[4];
      }
      else {
        uVar10 = uVar3 + 4;
        if (uVar3 + 4 < uVar3 << 2) {
          uVar10 = uVar3 << 2;
        }
        pvVar7 = (void *)(*(code *)*param_1)(param_1[3],uVar10);
        if (pvVar7 == (void *)0x0) {
          uVar8 = FUN_00543360(param_1);
          if ((int)uVar8 != 0) {
            return uVar8;
          }
          pvVar7 = (void *)param_1[4];
          uVar10 = *(uint *)(param_1 + 6);
        }
        else {
          memcpy(pvVar7,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
          *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
          if ((code *)param_1[1] != (code *)0x0) {
            (*(code *)param_1[1])(param_1[3],param_1[4]);
          }
          param_1[4] = pvVar7;
          uVar10 = *(uint *)(param_1 + 6);
        }
      }
      *(short *)((long)pvVar7 + (ulong)uVar10) = (short)iVar2;
      iVar1 = *(int *)(param_1 + 6);
      *(int *)(param_1 + 6) = iVar1 + 2;
      *(int *)((long)param_1 + 0x2c) = iVar1 + 2;
      uVar8 = FUN_005439c0(param_1,param_2[7]);
      if ((int)uVar8 == 0) {
        uVar8 = FUN_00544ac0(param_1,param_2 + 8);
        return uVar8;
      }
    }
    else {
      (*(code *)param_1[2])
                (param_1,3,
                 "Trying to write a value larger than symbol_flags_MAX_VALUE_ALLOWED for \'flags\'")
      ;
      uVar8 = 3;
    }
  }
  return uVar8;
}

