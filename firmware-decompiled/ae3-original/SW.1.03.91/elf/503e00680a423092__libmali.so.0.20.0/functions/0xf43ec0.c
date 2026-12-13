// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f43ec0
// address: 0xf43ec0
// body: available
// range: 0xf43ec0-0xf440f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f43ec0(long param_1)

{
  void *__s1;
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  void *local_28;
  long local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  if (**(int **)(lVar4 + 8) == 9) {
    (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
    plVar6 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
    if (*(code **)(*plVar6 + 0xd0) == (code *)&LAB_006d8d30) {
      return 0;
    }
    uVar2 = 0;
    (**(code **)(*plVar6 + 0xd0))(plVar6,0);
  }
  else {
    local_28 = (void *)0x0;
    local_20 = 0;
    FUN_00f50040(*(undefined8 *)(param_1 + 8));
    uVar5 = FUN_00f4ff4c();
    cVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x90))(*(long **)(param_1 + 8),&local_28);
    __s1 = local_28;
    if (cVar1 == '\0') {
      if (local_20 == 3) {
        uVar7 = 1;
        iVar3 = memcmp(local_28,&DAT_013053f8,3);
        if (iVar3 != 0) goto LAB_00f43f48;
      }
      else {
        if (local_20 != 4) {
LAB_00f43f48:
          local_18[0] = "unknown region type in \'.data_region\' directive";
          local_7 = 1;
          local_8 = 3;
          uVar2 = FUN_00f5035c(*(undefined8 *)(param_1 + 8),uVar5,local_18,0,0);
          return uVar2;
        }
        uVar7 = 2;
        iVar3 = memcmp(local_28,&DAT_01305400,4);
        if (iVar3 != 0) {
          iVar3 = memcmp(__s1,&LAB_01305408,4);
          if (iVar3 != 0) goto LAB_00f43f48;
          uVar7 = 3;
        }
      }
      (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
      plVar6 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
      if (*(code **)(*plVar6 + 0xd0) == (code *)&LAB_006d8d30) {
        return 0;
      }
      (**(code **)(*plVar6 + 0xd0))(plVar6,uVar7);
      uVar2 = 0;
    }
    else {
      local_18[0] = "expected region type after \'.data_region\' directive";
      local_7 = 1;
      local_8 = 3;
      uVar2 = FUN_00f50948(*(undefined8 *)(param_1 + 8),local_18,0,0);
    }
  }
  return uVar2;
}

