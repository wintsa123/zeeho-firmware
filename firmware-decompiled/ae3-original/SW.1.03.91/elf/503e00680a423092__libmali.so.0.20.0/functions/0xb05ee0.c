// 功能：功能未能确认；可见对 malloc、operator_delete 的调用。
// rea decompile_all
// name: FUN_00b05ee0
// address: 0xb05ee0
// body: available
// range: 0xb05ee0-0xb0607f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b05ee0(long *param_1,ulong param_2)

{
  ulong uVar1;
  long *plVar2;
  long *__ptr;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *pvVar8;
  undefined4 uVar9;
  
  if (0xffffffff < param_2) {
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
  }
  uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar3 = uVar1 | uVar1 >> 1;
  uVar3 = uVar3 | uVar3 >> 2;
  uVar3 = uVar3 | uVar3 >> 4;
  uVar3 = uVar3 | uVar3 >> 8;
  uVar1 = (uVar3 | uVar3 >> 0x10 | uVar1 >> 0x20) + 1;
  if (uVar1 < param_2) {
    uVar1 = param_2;
  }
  if (uVar1 < 0x100000000) {
    uVar9 = (undefined4)uVar1;
    plVar2 = malloc(uVar1 << 3);
  }
  else {
    uVar9 = 0xffffffff;
    plVar2 = malloc(0x7fffffff8);
  }
  if (plVar2 == (long *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  __ptr = (long *)*param_1;
  plVar7 = __ptr + *(uint *)(param_1 + 1);
  if (__ptr != plVar7) {
    plVar4 = plVar2;
    do {
      if (plVar4 != (long *)0x0) {
        lVar5 = *__ptr;
        *__ptr = 0;
        *plVar4 = lVar5;
      }
      __ptr = __ptr + 1;
      plVar4 = plVar4 + 1;
    } while (plVar7 != __ptr);
    __ptr = (long *)*param_1;
    plVar7 = __ptr + *(uint *)(param_1 + 1);
    if (__ptr != plVar7) {
      do {
        plVar7 = plVar7 + -1;
        puVar6 = (undefined8 *)*plVar7;
        if (puVar6 != (undefined8 *)0x0) {
          FUN_009fb5fc(puVar6);
          pvVar8 = (void *)puVar6[0xc];
          if (pvVar8 != (void *)0x0) {
            FUN_009fb3a8(pvVar8,*(undefined8 *)((long)pvVar8 + 0x10));
            operator_delete(pvVar8);
          }
          if ((undefined8 *)puVar6[8] != puVar6 + 10) {
            free((undefined8 *)puVar6[8]);
          }
          if ((undefined8 *)*puVar6 != puVar6 + 2) {
            free((undefined8 *)*puVar6);
          }
          operator_delete(puVar6);
        }
      } while (plVar7 != __ptr);
      __ptr = (long *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = (long)plVar2;
  *(undefined4 *)((long)param_1 + 0xc) = uVar9;
  return;
}

