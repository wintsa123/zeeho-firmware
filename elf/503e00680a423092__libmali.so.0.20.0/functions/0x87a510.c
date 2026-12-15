// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0087a510
// address: 0x87a510
// body: available
// range: 0x87a510-0x87a6e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0087a510(long *param_1,long *param_2)

{
  void *pvVar1;
  void *pvVar2;
  ulong uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  
  if (param_1 == param_2) {
    return;
  }
  plVar11 = (long *)*param_1;
  if ((plVar11 != param_1 + 2) && ((long *)*param_2 != param_2 + 2)) {
    *param_1 = *param_2;
    *param_2 = (long)plVar11;
    lVar10 = param_1[1];
    *(int *)(param_1 + 1) = (int)param_2[1];
    *(int *)(param_2 + 1) = (int)lVar10;
    uVar4 = *(undefined4 *)((long)param_1 + 0xc);
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)((long)param_2 + 0xc) = uVar4;
    return;
  }
  if (*(uint *)((long)param_1 + 0xc) < *(uint *)(param_2 + 1)) {
    FUN_00ffe354(param_1,param_1 + 2,*(uint *)(param_2 + 1),8);
    uVar9 = *(uint *)(param_1 + 1);
    if (uVar9 <= *(uint *)((long)param_2 + 0xc)) goto LAB_0087a5a4;
  }
  else {
    uVar9 = *(uint *)(param_1 + 1);
    if (uVar9 <= *(uint *)((long)param_2 + 0xc)) goto LAB_0087a5a4;
  }
  FUN_00ffe354(param_2,param_2 + 2,uVar9,8);
  uVar9 = *(uint *)(param_1 + 1);
LAB_0087a5a4:
  uVar6 = *(uint *)(param_2 + 1);
  uVar3 = (ulong)uVar9;
  if ((ulong)uVar6 < (ulong)uVar9) {
    uVar3 = (ulong)uVar6;
  }
  if (uVar3 != 0) {
    lVar10 = 0;
    do {
      lVar12 = *param_2;
      uVar7 = *(undefined8 *)(*param_1 + lVar10);
      *(undefined8 *)(*param_1 + lVar10) = *(undefined8 *)(lVar12 + lVar10);
      *(undefined8 *)(lVar12 + lVar10) = uVar7;
      lVar10 = lVar10 + 8;
    } while (lVar10 != uVar3 * 8);
    uVar9 = *(uint *)(param_1 + 1);
    uVar6 = *(uint *)(param_2 + 1);
  }
  if (uVar6 < uVar9) {
    pvVar1 = (void *)(*param_1 + uVar3 * 8);
    pvVar2 = (void *)(*param_1 + (ulong)uVar9 * 8);
    iVar5 = uVar9 - uVar6;
    if (pvVar1 != pvVar2) {
      memcpy((void *)(*param_2 + (ulong)uVar6 * 8),pvVar1,(long)pvVar2 - (long)pvVar1);
      uVar6 = *(uint *)(param_2 + 1);
    }
    *(uint *)(param_2 + 1) = iVar5 + uVar6;
    *(int *)(param_1 + 1) = (int)uVar3;
    return;
  }
  if (uVar6 <= uVar9) {
    return;
  }
  pvVar1 = (void *)(*param_2 + uVar3 * 8);
  pvVar2 = (void *)(*param_2 + (ulong)uVar6 * 8);
  if (pvVar1 == pvVar2) {
    uVar8 = uVar9;
  }
  else {
    memcpy((void *)(*param_1 + (ulong)uVar9 * 8),pvVar1,(long)pvVar2 - (long)pvVar1);
    uVar8 = *(uint *)(param_1 + 1);
  }
  *(uint *)(param_1 + 1) = (uVar6 - uVar9) + uVar8;
  *(int *)(param_2 + 1) = (int)uVar3;
  return;
}

