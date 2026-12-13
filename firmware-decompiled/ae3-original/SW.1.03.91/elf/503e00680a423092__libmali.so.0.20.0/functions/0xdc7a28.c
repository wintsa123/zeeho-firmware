// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_00dc7a28
// address: 0xdc7a28
// body: available
// range: 0xdc7a28-0xdc7b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc7a28(undefined8 *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  size_t __size;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *__ptr;
  undefined4 uVar8;
  
  uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar3 = uVar1 | uVar1 >> 1;
  uVar3 = uVar3 | uVar3 >> 2;
  uVar3 = uVar3 | uVar3 >> 4;
  uVar3 = uVar3 | uVar3 >> 8;
  uVar1 = (uVar3 | uVar3 >> 0x10 | uVar1 >> 0x20) + 1;
  if (uVar1 < 0x100000000) {
    __size = uVar1 * 0x40;
    uVar8 = (undefined4)uVar1;
  }
  else {
    uVar8 = 0xffffffff;
    __size = 0x3fffffffc0;
  }
  puVar4 = malloc(__size);
  if (puVar4 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  __ptr = (undefined8 *)*param_1;
  puVar7 = __ptr + (ulong)*(uint *)(param_1 + 1) * 8;
  if (__ptr != puVar7) {
    puVar5 = __ptr;
    puVar6 = puVar4;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        uVar2 = puVar5[1];
        *puVar6 = *puVar5;
        puVar6[1] = uVar2;
        uVar2 = puVar5[3];
        puVar6[2] = puVar5[2];
        puVar6[3] = uVar2;
        puVar6[4] = puVar5[4];
        puVar6[5] = puVar5[5];
        puVar6[6] = puVar5[6];
        *(undefined1 *)((long)puVar6 + 0x3c) = *(undefined1 *)((long)puVar5 + 0x3c);
        if (*(char *)((long)puVar5 + 0x3c) != '\0') {
          *(undefined4 *)(puVar6 + 7) = *(undefined4 *)(puVar5 + 7);
        }
      }
      puVar5 = puVar5 + 8;
      puVar6 = puVar6 + 8;
    } while (puVar7 != puVar5);
    puVar7 = (undefined8 *)
             ((long)__ptr + ((long)puVar7 - (long)(__ptr + 8) & 0xffffffffffffffc0U) + 0x40);
    if (__ptr != puVar7) {
      do {
        puVar7 = puVar7 + -8;
      } while (__ptr != puVar7);
      __ptr = (undefined8 *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = puVar4;
  *(undefined4 *)((long)param_1 + 0xc) = uVar8;
  return;
}

