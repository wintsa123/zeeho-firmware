// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e7feb4
// address: 0xe7feb4
// body: available
// range: 0xe7feb4-0xe80313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e7feb4(long *param_1,uint param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  if ((char)param_1[2] == '\r') {
    local_18 = *(uint *)(param_1 + 4);
    if (local_18 < 0x41) {
      local_20 = (void *)param_1[3];
    }
    else {
      FUN_00fd8bd8(&local_20);
    }
    if (param_2 != 0) {
      if (local_18 < 0x41) {
        if (param_2 * 8 == local_18) {
          local_20 = (void *)0x0;
        }
        else {
          local_20 = (void *)((ulong)local_20 >> ((ulong)(param_2 * 8) & 0x3f));
        }
      }
      else {
        FUN_00fdefb0(&local_20);
      }
    }
    FUN_00fda330(&local_10,&local_20,param_3 << 3);
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    local_20 = local_10;
    local_18 = local_8;
    uVar4 = FUN_00f0e9b0(param_1);
    plVar5 = (long *)FUN_00e954ac(uVar4,&local_20);
    if (local_18 < 0x41) {
      return plVar5;
    }
    if (local_20 == (void *)0x0) {
      return plVar5;
    }
    operator_delete__(local_20);
    return plVar5;
  }
  if ((char)param_1[2] == '\x05') {
    switch(*(undefined2 *)((long)param_1 + 0x12)) {
    case 0x18:
      lVar6 = (param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3)[3];
      if (*(char *)(lVar6 + 0x10) == '\r') {
        if (*(uint *)(lVar6 + 0x20) < 0x41) {
          uVar7 = (uint)*(undefined8 *)(lVar6 + 0x18);
        }
        else {
          uVar7 = (uint)**(undefined8 **)(lVar6 + 0x18);
        }
        if ((uVar7 & 7) == 0) {
          uVar7 = uVar7 >> 3;
          if (param_2 + param_3 <= uVar7) goto LAB_00e80250;
          if (uVar7 <= param_2) {
            plVar5 = (long *)FUN_00e7feb4(param_1[((ulong)*(uint *)((long)param_1 + 0x14) &
                                                  0xfffffff) * -3],param_2 - uVar7,param_3);
            return plVar5;
          }
        }
      }
      break;
    case 0x19:
      lVar6 = (param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3)[3];
      if (*(char *)(lVar6 + 0x10) == '\r') {
        if (*(uint *)(lVar6 + 0x20) < 0x41) {
          uVar7 = (uint)*(undefined8 *)(lVar6 + 0x18);
        }
        else {
          uVar7 = (uint)**(undefined8 **)(lVar6 + 0x18);
        }
        if ((uVar7 & 7) == 0) {
          uVar3 = *(uint *)(*param_1 + 8) >> 0xb;
          uVar7 = uVar7 >> 3;
          if (uVar3 - uVar7 <= param_2) goto LAB_00e80250;
          if (param_2 + param_3 + uVar7 <= uVar3) {
            plVar5 = (long *)FUN_00e7feb4(param_1[((ulong)*(uint *)((long)param_1 + 0x14) &
                                                  0xfffffff) * -3],uVar7 + param_2,param_3);
            return plVar5;
          }
        }
      }
      break;
    case 0x1b:
      plVar5 = (long *)FUN_00e7feb4(param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) *
                                            -3 + 3],param_2,param_3);
      if (plVar5 != (long *)0x0) {
        cVar2 = FUN_00e8e9b0();
        if (cVar2 != '\0') {
          return plVar5;
        }
        lVar6 = FUN_00e7feb4(param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3],
                             param_2,param_3);
        if (lVar6 != 0) {
          plVar5 = (long *)FUN_00e9b2bc(lVar6,plVar5);
          return plVar5;
        }
      }
      break;
    case 0x1c:
      plVar5 = (long *)FUN_00e7feb4(param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) *
                                            -3 + 3],param_2,param_3);
      if (plVar5 != (long *)0x0) {
        if ((char)plVar5[2] == '\r') {
          uVar7 = *(uint *)(plVar5 + 4);
          if (uVar7 < 0x41) {
            bVar1 = plVar5[3] == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar7) & 0x3f);
          }
          else {
            uVar3 = FUN_00fda17c(plVar5 + 3);
            bVar1 = uVar7 == uVar3;
          }
          if (bVar1) {
            return plVar5;
          }
        }
        lVar6 = FUN_00e7feb4(param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3],
                             param_2,param_3);
        if (lVar6 != 0) {
          plVar5 = (long *)FUN_00e9b2cc(lVar6,plVar5);
          return plVar5;
        }
      }
      break;
    case 0x26:
      plVar5 = (long *)param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3];
      uVar7 = *(uint *)(*plVar5 + 8) >> 8;
      if (uVar7 <= param_2 << 3) {
LAB_00e80250:
        uVar4 = FUN_00f0e9b0(param_1);
        FUN_00f06fbc(uVar4,param_3 << 3);
        plVar5 = (long *)FUN_00e98624();
        return plVar5;
      }
      if ((param_2 == 0) && (uVar7 == param_3 * 8)) {
        return plVar5;
      }
      if (((uVar7 & 7) == 0) && ((param_2 + param_3) * 8 <= uVar7)) {
        plVar5 = (long *)FUN_00e7feb4(plVar5,param_2,param_3);
        return plVar5;
      }
      if ((param_2 + param_3) * 8 < uVar7) {
        if (param_2 != 0) {
          uVar4 = FUN_00e985c8(*plVar5,param_2 << 3,0);
          plVar5 = (long *)FUN_00e9b170(plVar5,uVar4,0);
        }
        uVar4 = FUN_00f0e9b0(param_1);
        uVar4 = FUN_00f06fbc(uVar4,param_3 << 3);
        plVar5 = (long *)FUN_00e9a8b0(plVar5,uVar4,0);
        return plVar5;
      }
    }
  }
  return (long *)0x0;
}

