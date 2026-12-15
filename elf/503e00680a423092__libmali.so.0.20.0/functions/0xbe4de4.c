// 功能：功能未能确认；可见将 0 写入 plVar4 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00be4de4
// address: 0xbe4de4
// body: available
// range: 0xbe4de4-0xbe4faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00be4de4(long *param_1,ulong param_2)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long *__ptr;
  undefined4 uVar6;
  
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
    uVar6 = (undefined4)uVar1;
    plVar2 = malloc(uVar1 * 0x60);
  }
  else {
    uVar6 = 0xffffffff;
    plVar2 = malloc(0x5fffffffa0);
  }
  if (plVar2 == (long *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  __ptr = (long *)*param_1;
  plVar5 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0xc;
  if (__ptr != plVar5) {
    plVar4 = plVar2;
    do {
      if (plVar4 != (long *)0x0) {
        *plVar4 = *__ptr;
        plVar4[1] = __ptr[1];
        *(char *)(plVar4 + 2) = (char)__ptr[2];
        plVar4[3] = __ptr[3];
        plVar4[4] = (long)(plVar4 + 6);
        *(undefined4 *)(plVar4 + 5) = 0;
        *(undefined4 *)((long)plVar4 + 0x2c) = 4;
        if ((int)__ptr[5] != 0) {
          FUN_00be4cb4(plVar4 + 4,__ptr + 4);
        }
        plVar4[10] = __ptr[10];
        plVar4[0xb] = __ptr[0xb];
      }
      __ptr = __ptr + 0xc;
      plVar4 = plVar4 + 0xc;
    } while (plVar5 != __ptr);
    __ptr = (long *)*param_1;
    plVar5 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0xc;
    if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 1) * 0xc) {
      do {
        plVar4 = plVar5 + -0xc;
        if ((long *)plVar5[-8] != plVar5 + -6) {
          free((long *)plVar5[-8]);
        }
        plVar5 = plVar4;
      } while (plVar4 != __ptr);
      __ptr = (long *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = (long)plVar2;
  *(undefined4 *)((long)param_1 + 0xc) = uVar6;
  return;
}

