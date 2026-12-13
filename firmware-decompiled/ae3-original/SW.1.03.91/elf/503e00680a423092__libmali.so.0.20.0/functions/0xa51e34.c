// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_00a51e34
// address: 0xa51e34
// body: available
// range: 0xa51e34-0xa51f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00a51e34(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  size_t __size;
  uint uVar5;
  
  puVar1 = *(undefined8 **)(param_1 + 0x138);
  if (puVar1 == (undefined8 *)0x0) {
    *(long *)(param_1 + 200) = *(long *)(param_1 + 200) + 200;
    lVar4 = *(long *)(param_1 + 0x78);
    lVar2 = (lVar4 + 7U & 0xfffffffffffffff8) - lVar4;
    if ((ulong)(*(long *)(param_1 + 0x80) - lVar4) < lVar2 + 200U) {
      uVar5 = *(uint *)(param_1 + 0x90);
      __size = 0x40000000000;
      if (uVar5 >> 7 < 0x1e) {
        __size = 0x1000L << ((ulong)(uVar5 >> 7) & 0x3f);
      }
      pvVar3 = malloc(__size);
      if (pvVar3 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar5 = *(uint *)(param_1 + 0x90);
      }
      if (*(uint *)(param_1 + 0x94) <= uVar5) {
        FUN_00ffe354(param_1 + 0x88,param_1 + 0x98,0,8);
        uVar5 = *(uint *)(param_1 + 0x90);
      }
      puVar1 = (undefined8 *)((long)pvVar3 + 7U & 0xfffffffffffffff8);
      *(void **)(*(long *)(param_1 + 0x88) + (ulong)uVar5 * 8) = pvVar3;
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
      *(size_t *)(param_1 + 0x80) = (long)pvVar3 + __size;
      *(undefined8 **)(param_1 + 0x78) = puVar1 + 0x19;
    }
    else {
      puVar1 = (undefined8 *)(lVar4 + lVar2);
      *(undefined8 **)(param_1 + 0x78) = puVar1 + 0x19;
    }
    if (puVar1 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x138) = *puVar1;
  }
  FUN_00a23dd8(puVar1,param_1,param_2);
  return puVar1;
}

