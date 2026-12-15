// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00dcb994
// address: 0xdcb994
// body: available
// range: 0xdcb994-0xdcbb43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dcb994(undefined8 *param_1,int param_2)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  void *pvVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar5 = param_2 - 1U | param_2 - 1U >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar3 = *(uint *)(param_1 + 2);
  uVar5 = uVar5 | uVar5 >> 8;
  plVar9 = (long *)*param_1;
  uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
  if (uVar5 < 0x40) {
    uVar5 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar5;
  pvVar6 = operator_new((ulong)uVar5 * 0x30);
  *param_1 = pvVar6;
  if (plVar9 == (long *)0x0) {
    FUN_00dca5ec(param_1);
    return;
  }
  plVar8 = plVar9 + 1;
  plVar1 = plVar9 + (ulong)uVar3 * 6;
  FUN_00dca5ec(param_1);
  local_48 = 0;
  local_60 = 0xfffffffffffffff8;
  local_58 = 0xfffffffffffffff8;
  local_50 = 0xfffffffffffffffe;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0xfffffffffffffff0;
  local_28 = 0xfffffffffffffff0;
  local_20 = 0xfffffffffffffffd;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (plVar9 != plVar1) {
    plVar7 = plVar9;
    do {
      while (*plVar7 != -8) {
        if ((*plVar7 != -0x10) || (cVar4 = FUN_00dc7ca4(plVar8,&local_28), cVar4 == '\0'))
        goto LAB_00dcba6c;
LAB_00dcbaac:
        plVar7 = plVar7 + 6;
        plVar8 = plVar8 + 6;
        if (plVar1 == plVar7) goto LAB_00dcbaec;
      }
      cVar4 = FUN_00dc7ca4(plVar8,&local_58);
      if (cVar4 == '\0') {
LAB_00dcba6c:
        FUN_00dca948(param_1,plVar7,&local_68);
        *local_68 = *plVar7;
        lVar2 = plVar8[1];
        local_68[1] = *plVar8;
        local_68[2] = lVar2;
        lVar2 = plVar8[3];
        local_68[3] = plVar8[2];
        local_68[4] = lVar2;
        local_68[5] = plVar8[4];
        *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
        goto LAB_00dcbaac;
      }
      plVar7 = plVar7 + 6;
      plVar8 = plVar8 + 6;
    } while (plVar1 != plVar7);
  }
LAB_00dcbaec:
  operator_delete(plVar9);
  return;
}

