// 功能：功能未能确认；可见将 0 写入 plVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006c11dc
// address: 0x6c11dc
// body: available
// range: 0x6c11dc-0x6c13e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c11dc(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  undefined8 *puVar6;
  undefined8 *puVar5;
  undefined8 *__ptr;
  undefined8 *__ptr_00;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  
  if (0xffffffff < param_2) {
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
  }
  uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar2 = uVar1 | uVar1 >> 1;
  uVar2 = uVar2 | uVar2 >> 2;
  uVar2 = uVar2 | uVar2 >> 4;
  uVar2 = uVar2 | uVar2 >> 8;
  uVar1 = (uVar2 | uVar2 >> 0x10 | uVar1 >> 0x20) + 1;
  if (uVar1 < param_2) {
    uVar1 = param_2;
  }
  if (uVar1 < 0x100000000) {
    uVar9 = (undefined4)uVar1;
    plVar3 = malloc(uVar1 * 0x78);
    if (plVar3 != (long *)0x0) goto LAB_006c1260;
LAB_006c1398:
    FUN_00fec3b8("Allocation failed",1);
    __ptr = (undefined8 *)*param_1;
    puVar7 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0xf;
    if (__ptr == puVar7) goto LAB_006c1348;
  }
  else {
    uVar9 = 0xffffffff;
    plVar3 = malloc(0x77ffffff88);
    if (plVar3 == (long *)0x0) goto LAB_006c1398;
LAB_006c1260:
    __ptr = (undefined8 *)*param_1;
    puVar7 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0xf;
    if (__ptr == puVar7) goto LAB_006c1348;
  }
  plVar4 = plVar3;
  do {
    if (plVar4 != (long *)0x0) {
      *plVar4 = (long)(plVar4 + 2);
      *(undefined4 *)(plVar4 + 1) = 0;
      *(undefined4 *)((long)plVar4 + 0xc) = 2;
      if (*(int *)(__ptr + 1) != 0) {
        FUN_006c0d58(plVar4,__ptr);
      }
      *(undefined1 *)(plVar4 + 0xe) = *(undefined1 *)(__ptr + 0xe);
    }
    __ptr = __ptr + 0xf;
    plVar4 = plVar4 + 0xf;
  } while (puVar7 != __ptr);
  __ptr = (undefined8 *)*param_1;
  puVar7 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0xf;
  if (__ptr != puVar7) {
    do {
      puVar8 = puVar7 + -0xf;
      __ptr_00 = (undefined8 *)*puVar8;
      puVar5 = __ptr_00 + (ulong)*(uint *)(puVar7 + -0xe) * 6;
      if (__ptr_00 != __ptr_00 + (ulong)*(uint *)(puVar7 + -0xe) * 6) {
        do {
          puVar6 = puVar5 + -6;
          if ((undefined8 *)puVar5[-5] != puVar5 + -3) {
            free((undefined8 *)puVar5[-5]);
          }
          puVar5 = puVar6;
        } while (__ptr_00 != puVar6);
        __ptr_00 = (undefined8 *)*puVar8;
      }
      if (__ptr_00 != puVar7 + -0xd) {
        free(__ptr_00);
      }
      puVar7 = puVar8;
    } while (puVar8 != __ptr);
    __ptr = (undefined8 *)*param_1;
  }
LAB_006c1348:
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = plVar3;
  *(undefined4 *)((long)param_1 + 0xc) = uVar9;
  return;
}

