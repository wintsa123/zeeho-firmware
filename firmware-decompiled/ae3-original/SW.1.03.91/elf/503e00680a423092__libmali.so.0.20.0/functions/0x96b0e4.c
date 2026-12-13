// 功能：功能未能确认；通过 *plVar5 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0096b0e4
// address: 0x96b0e4
// body: available
// range: 0x96b0e4-0x96b24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096b0e4(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  size_t __size;
  long *__ptr;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  undefined4 uVar9;
  
  uVar7 = *(uint *)(param_1 + 1);
  if (uVar7 < *(uint *)((long)param_1 + 0xc)) {
    plVar2 = (long *)*param_1;
  }
  else {
    uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
    uVar3 = uVar1 | uVar1 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar1 = (uVar3 | uVar3 >> 0x10 | uVar1 >> 0x20) + 1;
    if (uVar1 < 0x100000000) {
      __size = uVar1 * 8;
      uVar9 = (undefined4)uVar1;
    }
    else {
      uVar9 = 0xffffffff;
      __size = 0x7fffffff8;
    }
    plVar2 = malloc(__size);
    if (plVar2 == (long *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar7 = *(uint *)(param_1 + 1);
    }
    __ptr = (long *)*param_1;
    plVar8 = __ptr + uVar7;
    if (__ptr != plVar8) {
      plVar5 = plVar2;
      do {
        if (plVar5 != (long *)0x0) {
          lVar6 = *__ptr;
          *__ptr = 0;
          *plVar5 = lVar6;
        }
        __ptr = __ptr + 1;
        plVar5 = plVar5 + 1;
      } while (plVar8 != __ptr);
      __ptr = (long *)*param_1;
      plVar8 = __ptr + *(uint *)(param_1 + 1);
      if (__ptr != plVar8) {
        do {
          plVar8 = plVar8 + -1;
          plVar5 = (long *)*plVar8;
          if (plVar5 != (long *)0x0) {
            (**(code **)(*plVar5 + 8))(plVar5);
          }
        } while (plVar8 != __ptr);
        __ptr = (long *)*param_1;
      }
    }
    if (__ptr != param_1 + 2) {
      free(__ptr);
    }
    uVar7 = *(uint *)(param_1 + 1);
    *param_1 = (long)plVar2;
    *(undefined4 *)((long)param_1 + 0xc) = uVar9;
  }
  if (plVar2 + uVar7 != (long *)0x0) {
    uVar4 = *param_2;
    *param_2 = 0;
    plVar2[uVar7] = uVar4;
    uVar7 = *(uint *)(param_1 + 1);
  }
  *(uint *)(param_1 + 1) = uVar7 + 1;
  return;
}

