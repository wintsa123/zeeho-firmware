// 功能：功能未能确认；通过 *param_1 + 0x1a8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b26768
// address: 0xb26768
// body: available
// range: 0xb26768-0xb269e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00b26768(long *param_1,long param_2,long *param_3)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  byte local_5;
  undefined4 local_4;
  
  if ((*(code **)(*param_1 + 0x1a8) != (code *)&LAB_00661688) &&
     (cVar2 = (**(code **)(*param_1 + 0x1a8))(), cVar2 != '\0')) {
    lVar5 = *(long *)(param_2 + 0x20);
    if (*(code **)(*param_1 + 0x1b0) == FUN_00b24370) {
      lVar4 = *(long *)(param_2 + 0x28);
      lVar6 = 0;
      uVar7 = *(undefined8 *)(*(long *)(lVar5 + 0x38) + 0x28);
      if ((*(char *)(lVar4 + 0x20) == '\0') && (*(int *)(lVar4 + 0x24) < 0)) {
        lVar6 = FUN_00a80f5c(uVar7);
      }
      if (*(char *)(lVar4 + 0x40) != '\0') {
        return '\0';
      }
      if (-1 < *(int *)(lVar4 + 0x44)) {
        return '\0';
      }
      lVar4 = FUN_00a80f5c(uVar7);
      if (lVar4 == 0) {
        return '\0';
      }
      if (lVar6 == 0) {
        return '\0';
      }
      if (lVar5 != *(long *)(lVar6 + 0x20)) {
        return '\0';
      }
      if (lVar5 != *(long *)(lVar4 + 0x20)) {
        return '\0';
      }
    }
    else {
      cVar2 = (**(code **)(*param_1 + 0x1b0))(param_1,param_2,lVar5);
      if (cVar2 == '\0') {
        return '\0';
      }
    }
    cVar2 = FUN_00b265f0(param_1,param_2,&local_5);
    if (cVar2 != '\0') {
      uVar3 = *(uint *)(param_3 + 1);
      if (local_5 == 0) {
        local_4 = 0;
        if (*(uint *)((long)param_3 + 0xc) <= uVar3) {
          FUN_00ffe354(param_3,param_3 + 2,0,4);
          uVar3 = *(uint *)(param_3 + 1);
        }
        uVar1 = local_4;
        local_4 = 2;
        *(undefined4 *)(*param_3 + (ulong)uVar3 * 4) = uVar1;
        uVar3 = (int)param_3[1] + 1;
        *(uint *)(param_3 + 1) = uVar3;
        if (*(uint *)((long)param_3 + 0xc) <= uVar3) {
          FUN_00ffe354(param_3,param_3 + 2,0,4);
          uVar3 = *(uint *)(param_3 + 1);
        }
        *(undefined4 *)(*param_3 + (ulong)uVar3 * 4) = local_4;
        *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        return cVar2;
      }
      local_4 = 1;
      if (*(uint *)((long)param_3 + 0xc) <= uVar3) {
        FUN_00ffe354(param_3,param_3 + 2,0,4);
        uVar3 = *(uint *)(param_3 + 1);
      }
      uVar1 = local_4;
      local_4 = 3;
      *(undefined4 *)(*param_3 + (ulong)uVar3 * 4) = uVar1;
      uVar3 = (int)param_3[1] + 1;
      *(uint *)(param_3 + 1) = uVar3;
      if (*(uint *)((long)param_3 + 0xc) <= uVar3) {
        FUN_00ffe354(param_3,param_3 + 2,0,4);
        uVar3 = *(uint *)(param_3 + 1);
      }
      *(undefined4 *)(*param_3 + (ulong)uVar3 * 4) = local_4;
      *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      return local_5;
    }
  }
  return '\0';
}

