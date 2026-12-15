// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_00fab8ac
// address: 0xfab8ac
// body: available
// range: 0xfab8ac-0xfaba43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fab8ac(undefined8 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  size_t __size;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar6;
  undefined8 *puVar5;
  undefined8 *__ptr;
  undefined4 uVar7;
  
  uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar2 = uVar1 | uVar1 >> 1;
  uVar2 = uVar2 | uVar2 >> 2;
  uVar2 = uVar2 | uVar2 >> 4;
  uVar2 = uVar2 | uVar2 >> 8;
  uVar1 = (uVar2 | uVar2 >> 0x10 | uVar1 >> 0x20) + 1;
  if (uVar1 < 0x100000000) {
    __size = uVar1 * 0x40;
    uVar7 = (undefined4)uVar1;
  }
  else {
    uVar7 = 0xffffffff;
    __size = 0x3fffffffc0;
  }
  puVar3 = malloc(__size);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  __ptr = (undefined8 *)*param_1;
  puVar5 = __ptr + (ulong)*(uint *)(param_1 + 1) * 8;
  if (__ptr != puVar5) {
    puVar4 = puVar3;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *(undefined4 *)__ptr;
        puVar4[4] = 0;
        puVar4[5] = 1;
        *(undefined4 **)(puVar4 + 2) = puVar4 + 6;
        if (*(int *)(__ptr + 2) != 0) {
          FUN_00fab4d4(puVar4 + 2,__ptr + 1);
        }
        puVar4[10] = 0;
        puVar4[0xb] = 4;
        *(undefined4 **)(puVar4 + 8) = puVar4 + 0xc;
        if (*(int *)(__ptr + 5) != 0) {
          FUN_00fab4d4(puVar4 + 8,__ptr + 4);
        }
      }
      __ptr = __ptr + 8;
      puVar4 = puVar4 + 0x10;
    } while (puVar5 != __ptr);
    __ptr = (undefined8 *)*param_1;
    puVar5 = __ptr + (ulong)*(uint *)(param_1 + 1) * 8;
    if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 1) * 8) {
      do {
        puVar6 = puVar5 + -8;
        if ((undefined8 *)puVar5[-4] != puVar5 + -2) {
          free((undefined8 *)puVar5[-4]);
        }
        if ((undefined8 *)puVar5[-7] != puVar5 + -5) {
          free((undefined8 *)puVar5[-7]);
        }
        puVar5 = puVar6;
      } while (puVar6 != __ptr);
      __ptr = (undefined8 *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = puVar3;
  *(undefined4 *)((long)param_1 + 0xc) = uVar7;
  return;
}

