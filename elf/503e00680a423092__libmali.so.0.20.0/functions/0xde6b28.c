// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_00de6b28
// address: 0xde6b28
// body: available
// range: 0xde6b28-0xde6d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de6b28(long *param_1,ulong param_2)

{
  ulong uVar1;
  long *plVar2;
  long *__ptr;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined4 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  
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
    uVar7 = (undefined4)uVar1;
    plVar2 = malloc(uVar1 * 0x18);
  }
  else {
    uVar7 = 0xffffffff;
    plVar2 = malloc(0x17ffffffe8);
  }
  if (plVar2 == (long *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  __ptr = (long *)*param_1;
  plVar6 = __ptr + (ulong)*(uint *)(param_1 + 1) * 3;
  if (__ptr != plVar6) {
    plVar4 = plVar2;
    do {
      if (plVar4 != (long *)0x0) {
        *plVar4 = *__ptr;
        plVar4[1] = __ptr[1];
        lVar5 = __ptr[2];
        __ptr[2] = 0;
        plVar4[2] = lVar5;
      }
      __ptr = __ptr + 3;
      plVar4 = plVar4 + 3;
    } while (plVar6 != __ptr);
    __ptr = (long *)*param_1;
    plVar6 = __ptr + (ulong)*(uint *)(param_1 + 1) * 3;
    if (__ptr != plVar6) {
      do {
        plVar4 = plVar6 + -3;
        puVar9 = (undefined8 *)plVar6[-1];
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = &PTR_LAB_01386aa0;
          if (*(uint *)(puVar9 + 0x19) == 0) {
LAB_00de6c88:
            plVar8 = (long *)puVar9[0x17];
          }
          else {
            plVar6 = (long *)puVar9[0x17];
            plVar8 = plVar6 + (ulong)*(uint *)(puVar9 + 0x19) * 7;
            if (plVar6 != plVar8) {
              do {
                if (((*plVar6 != -8) && (*plVar6 != -0x10)) && ((long *)plVar6[1] != plVar6 + 3)) {
                  free((long *)plVar6[1]);
                }
                plVar6 = plVar6 + 7;
              } while (plVar8 != plVar6);
              goto LAB_00de6c88;
            }
          }
          operator_delete(plVar8);
          if ((undefined8 *)puVar9[5] != puVar9 + 7) {
            free((undefined8 *)puVar9[5]);
          }
          operator_delete(puVar9);
        }
        plVar6 = plVar4;
      } while (plVar4 != __ptr);
      __ptr = (long *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = (long)plVar2;
  *(undefined4 *)((long)param_1 + 0xc) = uVar7;
  return;
}

