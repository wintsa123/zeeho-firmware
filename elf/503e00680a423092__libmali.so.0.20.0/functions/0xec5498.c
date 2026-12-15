// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00ec5498
// address: 0xec5498
// body: available
// range: 0xec5498-0xec55ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec5498(undefined8 *param_1)

{
  void *pvVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  void *pvVar5;
  long *plVar6;
  void *pvVar7;
  long *plVar8;
  long lVar9;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  FUN_00ec5360();
  pvVar5 = (void *)param_1[0xb];
  if (pvVar5 != (void *)0x0) {
    pvVar7 = (void *)((long)pvVar5 + param_1[0xc] * 0x28);
    if (pvVar5 != pvVar7) {
      do {
        local_8 = 1;
        local_7 = 1;
        FUN_00f115ec(pvVar5,auStack_18,1);
        pvVar1 = (void *)((long)pvVar5 + 0x28);
        FUN_00f0ff88(pvVar5);
        pvVar5 = pvVar1;
      } while (pvVar7 != pvVar1);
      pvVar7 = (void *)param_1[0xb];
    }
    operator_delete(pvVar7);
    param_1[0xb] = 0;
  }
  if ((*(ushort *)((long)param_1 + 0x12) >> 0xe & 1) != 0) {
    FUN_00edb1b0(*(undefined8 *)*param_1,param_1);
    *(ushort *)((long)param_1 + 0x12) = *(ushort *)((long)param_1 + 0x12) & 0xbfff;
  }
  pvVar5 = (void *)param_1[0xd];
  if (pvVar5 != (void *)0x0) {
    FUN_00f118a8(pvVar5);
    operator_delete(pvVar5);
  }
  plVar2 = (long *)param_1[10];
  while (plVar2 != param_1 + 9) {
    plVar6 = plVar2 + -3;
    plVar8 = (long *)plVar2[1];
    FUN_00e7e1a0(plVar6,0);
    if (((*(byte *)((long)plVar2 + -1) >> 5 & 1) != 0) && (lVar9 = param_1[0xd], lVar9 != 0)) {
      uVar3 = FUN_00f0c32c(plVar6);
      thunk_FUN_01005824(lVar9,uVar3);
    }
    plVar4 = (long *)plVar2[1];
    lVar9 = *plVar2;
    *plVar4 = lVar9;
    *(long **)(lVar9 + 8) = plVar4;
    *plVar2 = 0;
    plVar2[1] = 0;
    FUN_00e7d3e8(plVar6);
    operator_delete(plVar6);
    plVar2 = plVar8;
  }
  FUN_00e967b8(param_1);
  FUN_00f0ff88(param_1);
  return;
}

