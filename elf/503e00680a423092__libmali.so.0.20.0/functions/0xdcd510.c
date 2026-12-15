// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00dcd510
// address: 0xdcd510
// body: available
// range: 0xdcd510-0xdcd703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dcd510(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long local_18;
  undefined8 local_10;
  long *local_8;
  
  local_10 = param_2;
  cVar5 = FUN_00dc9e1c(param_1 + 0x30,&local_10,&local_8);
  if ((cVar5 == '\0') ||
     (local_8 == (long *)(*(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x10))) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xdcd55c);
    (*pcVar4)();
  }
  lVar11 = local_8[1];
  lVar9 = *(long *)(lVar11 + 8);
  if (lVar11 != lVar9) {
    lVar2 = param_1 + 0x108;
    lVar10 = 0;
    do {
      if (lVar9 == 0) {
        local_18 = 0;
      }
      else {
        local_18 = lVar9 + -0x20;
      }
      cVar5 = FUN_00dca384(lVar2,&local_18,&local_8);
      if (cVar5 == '\0') {
        uVar3 = *(uint *)(param_1 + 0x118);
        iVar1 = *(int *)(param_1 + 0x110) + 1;
        if ((uint)(iVar1 * 4) < uVar3 * 3) {
          if ((uVar3 - *(int *)(param_1 + 0x114)) - iVar1 <= uVar3 >> 3) goto LAB_00dcd6b4;
          *(int *)(param_1 + 0x110) = iVar1;
          lVar7 = *local_8;
        }
        else {
          uVar3 = uVar3 * 2;
LAB_00dcd6b4:
          FUN_00dcd3d8(lVar2,uVar3);
          FUN_00dca384(lVar2,&local_18,&local_8);
          *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
          lVar7 = *local_8;
        }
        if (lVar7 == -8) {
          *local_8 = local_18;
          local_8[1] = 0;
        }
        else {
          *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + -1;
          *local_8 = local_18;
          local_8[1] = 0;
        }
      }
      lVar10 = lVar10 + 1;
      local_8[1] = lVar10;
      lVar9 = *(long *)(lVar9 + 8);
    } while (lVar11 != lVar9);
  }
  plVar6 = (long *)FUN_005deaf0(param_1 + 0x68,param_2);
  if (*(long *)(param_1 + 0x68) == *(long *)(param_1 + 0x70)) {
    plVar8 = (long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x7c) * 8);
  }
  else {
    plVar8 = (long *)(*(long *)(param_1 + 0x70) + (ulong)*(uint *)(param_1 + 0x78) * 8);
  }
  if (plVar6 != plVar8) {
    while (*plVar6 + 2U < 2) {
      plVar6 = plVar6 + 1;
      if (plVar6 == plVar8) {
        return;
      }
    }
  }
  return;
}

