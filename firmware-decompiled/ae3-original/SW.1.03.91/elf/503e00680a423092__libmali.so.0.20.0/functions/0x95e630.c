// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_0095e630
// address: 0x95e630
// body: available
// range: 0x95e630-0x95e767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0095e630(long *param_1,undefined8 param_2)

{
  void *pvVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  void *pvVar7;
  void *pvVar8;
  long lVar9;
  void *pvVar10;
  ulong uVar11;
  
  pvVar7 = (void *)*param_1;
  pvVar10 = (void *)param_1[1];
  lVar4 = (long)pvVar10 - (long)pvVar7;
  lVar6 = lVar4 >> 3;
  if (lVar6 * -0x5555555555555555 == 0) {
    uVar11 = 0x18;
  }
  else {
    uVar3 = lVar6 * 0x5555555555555556;
    uVar11 = 0xfffffffffffffff0;
    if (((ulong)(lVar6 * -0x5555555555555555) <= uVar3) && (uVar3 < 0xaaaaaaaaaaaaaab)) {
      lVar9 = 0x18;
      pvVar5 = (void *)0x0;
      uVar11 = lVar6 << 4;
      if (uVar3 == 0) goto LAB_0095e698;
    }
  }
  pvVar5 = operator_new(uVar11);
  pvVar7 = (void *)*param_1;
  pvVar10 = (void *)param_1[1];
  lVar9 = (long)pvVar5 + 0x18;
  lVar4 = (long)pvVar10 - (long)pvVar7;
LAB_0095e698:
  if ((long)pvVar5 + lVar4 != 0) {
    FUN_00ffea20((long)pvVar5 + lVar4,param_2);
    pvVar7 = (void *)*param_1;
    pvVar10 = (void *)param_1[1];
  }
  if (pvVar7 != pvVar10) {
    pvVar2 = pvVar5;
    do {
      pvVar8 = pvVar2;
      pvVar1 = (void *)((long)pvVar7 + 0x18);
      if (pvVar8 != (void *)0x0) {
        FUN_00ffea20(pvVar8,pvVar7);
      }
      pvVar7 = pvVar1;
      pvVar2 = (void *)((long)pvVar8 + 0x18);
    } while (pvVar10 != pvVar1);
    lVar9 = (long)pvVar8 + 0x30;
    pvVar10 = (void *)param_1[1];
    pvVar7 = (void *)*param_1;
    if ((void *)*param_1 != pvVar10) {
      do {
        pvVar2 = (void *)((long)pvVar7 + 0x18);
        FUN_00ffea44(pvVar7);
        pvVar7 = pvVar2;
      } while (pvVar10 != pvVar2);
      pvVar10 = (void *)*param_1;
    }
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  *param_1 = (long)pvVar5;
  param_1[1] = lVar9;
  param_1[2] = (long)pvVar5 + uVar11;
  return;
}

