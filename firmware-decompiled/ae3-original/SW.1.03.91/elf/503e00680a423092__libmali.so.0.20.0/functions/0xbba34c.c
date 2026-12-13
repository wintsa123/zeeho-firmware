// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bba34c
// address: 0xbba34c
// body: available
// range: 0xbba34c-0xbba597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bba34c(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar7;
  long *plVar6;
  long *plVar8;
  long *__ptr;
  long *plVar10;
  long *plVar9;
  long *__ptr_00;
  long *local_8;
  
  uVar3 = param_2 - 1U | param_2 - 1U >> 1;
  uVar3 = uVar3 | uVar3 >> 2;
  uVar3 = uVar3 | uVar3 >> 4;
  uVar3 = uVar3 | uVar3 >> 8;
  plVar5 = (long *)*param_1;
  uVar2 = *(uint *)(param_1 + 2);
  uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
  if (uVar3 < 0x40) {
    uVar3 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar3;
  puVar4 = operator_new((ulong)uVar3 * 0x1518);
  *param_1 = puVar4;
  if (plVar5 == (long *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar4 + (ulong)*(uint *)(param_1 + 2) * 0x2a3;
    if (puVar4 != puVar1) {
      do {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0xfffffffffffffff8;
        }
        puVar4 = puVar4 + 0x2a3;
      } while (puVar1 != puVar4);
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar4 + (ulong)*(uint *)(param_1 + 2) * 0x2a3;
    for (; puVar4 != puVar1; puVar4 = puVar4 + 0x2a3) {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = 0xfffffffffffffff8;
      }
    }
    if (plVar5 != plVar5 + (ulong)uVar2 * 0x2a3) {
      plVar8 = plVar5;
      do {
        if ((*plVar8 != -8) && (*plVar8 != -0x10)) {
          FUN_00bb603c(param_1,plVar8,&local_8);
          *local_8 = *plVar8;
          local_8[1] = (long)(local_8 + 3);
          *(undefined4 *)(local_8 + 2) = 0;
          *(undefined4 *)((long)local_8 + 0x14) = 8;
          if ((int)plVar8[2] != 0) {
            FUN_00bba0b8(local_8 + 1,plVar8 + 1);
          }
          *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
          __ptr = (long *)plVar8[1];
          plVar6 = __ptr + (ulong)*(uint *)(plVar8 + 2) * 0x54;
          if (__ptr != __ptr + (ulong)*(uint *)(plVar8 + 2) * 0x54) {
            do {
              plVar7 = plVar6 + -0x54;
              __ptr_00 = (long *)plVar6[-0x52];
              plVar9 = __ptr_00 + (ulong)*(uint *)(plVar6 + -0x51) * 0x14;
              if (__ptr_00 != __ptr_00 + (ulong)*(uint *)(plVar6 + -0x51) * 0x14) {
                do {
                  plVar10 = plVar9 + -0x14;
                  if ((long *)*plVar10 != plVar9 + -0x12) {
                    free((long *)*plVar10);
                  }
                  plVar9 = plVar10;
                } while (__ptr_00 != plVar10);
                __ptr_00 = (long *)plVar6[-0x52];
              }
              if (__ptr_00 != plVar6 + -0x50) {
                free(__ptr_00);
              }
              plVar6 = plVar7;
            } while (__ptr != plVar7);
            __ptr = (long *)plVar8[1];
          }
          if (__ptr != plVar8 + 3) {
            free(__ptr);
          }
        }
        plVar8 = plVar8 + 0x2a3;
      } while (plVar5 + (ulong)uVar2 * 0x2a3 != plVar8);
    }
    operator_delete(plVar5);
  }
  return;
}

