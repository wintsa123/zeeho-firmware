// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_006f4d3c
// address: 0x6f4d3c
// body: available
// range: 0x6f4d3c-0x6f4ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006f4d3c(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined8 *puVar6;
  undefined8 *puVar5;
  undefined8 *__ptr;
  undefined4 uVar7;
  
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
    puVar2 = malloc(uVar1 * 0x28);
  }
  else {
    uVar7 = 0xffffffff;
    puVar2 = malloc(0x27ffffffd8);
  }
  if (puVar2 == (undefined4 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  __ptr = (undefined8 *)*param_1;
  puVar5 = __ptr + (ulong)*(uint *)(param_1 + 1) * 5;
  if (__ptr != puVar5) {
    puVar4 = puVar2;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *(undefined4 *)__ptr;
        puVar4[1] = *(undefined4 *)((long)__ptr + 4);
        puVar4[2] = *(undefined4 *)(__ptr + 1);
        puVar4[3] = *(undefined4 *)((long)__ptr + 0xc);
        *(undefined4 **)(puVar4 + 4) = puVar4 + 8;
        puVar4[6] = 0;
        puVar4[7] = 2;
        if (*(int *)(__ptr + 3) != 0) {
          FUN_006f4bcc(puVar4 + 4,__ptr + 2);
        }
      }
      __ptr = __ptr + 5;
      puVar4 = puVar4 + 10;
    } while (puVar5 != __ptr);
    __ptr = (undefined8 *)*param_1;
    puVar5 = __ptr + (ulong)*(uint *)(param_1 + 1) * 5;
    if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 1) * 5) {
      do {
        puVar6 = puVar5 + -5;
        if ((undefined8 *)puVar5[-3] != puVar5 + -1) {
          free((undefined8 *)puVar5[-3]);
        }
        puVar5 = puVar6;
      } while (puVar6 != __ptr);
      __ptr = (undefined8 *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = puVar2;
  *(undefined4 *)((long)param_1 + 0xc) = uVar7;
  return;
}

