// 功能：功能未能确认；可见将 4 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006d0948
// address: 0x6d0948
// body: available
// range: 0x6d0948-0x6d0a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006d0948(long param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  size_t __size;
  uint uVar7;
  
  *(long *)(param_2 + 0x80) = *(long *)(param_2 + 0x80) + 0x28;
  lVar5 = *(long *)(param_2 + 0x30);
  lVar2 = (lVar5 + 7U & 0xfffffffffffffff8) - lVar5;
  if ((ulong)(*(long *)(param_2 + 0x38) - lVar5) < lVar2 + 0x28U) {
    uVar7 = *(uint *)(param_2 + 0x48);
    __size = 0x40000000000;
    if (uVar7 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar7 >> 7) & 0x3f);
    }
    pvVar3 = malloc(__size);
    if (pvVar3 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar7 = *(uint *)(param_2 + 0x48);
    }
    if (*(uint *)(param_2 + 0x4c) <= uVar7) {
      FUN_00ffe354(param_2 + 0x40,param_2 + 0x50,0,8);
      uVar7 = *(uint *)(param_2 + 0x48);
    }
    puVar4 = (undefined8 *)((long)pvVar3 + 7U & 0xfffffffffffffff8);
    *(void **)(*(long *)(param_2 + 0x40) + (ulong)uVar7 * 8) = pvVar3;
    *(int *)(param_2 + 0x48) = *(int *)(param_2 + 0x48) + 1;
    *(size_t *)(param_2 + 0x38) = (long)pvVar3 + __size;
    *(undefined8 **)(param_2 + 0x30) = puVar4 + 5;
  }
  else {
    puVar4 = (undefined8 *)(lVar5 + lVar2);
    *(undefined8 **)(param_2 + 0x30) = puVar4 + 5;
  }
  if (puVar4 != (undefined8 *)0x0) {
    uVar6 = *(undefined8 *)(param_1 + 0x18);
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(puVar4 + 1) = 4;
    puVar4[2] = 0;
    *puVar4 = &PTR_LAB_013a0c20;
    puVar4[3] = uVar6;
    *(undefined4 *)(puVar4 + 4) = uVar1;
    *(undefined4 *)((long)puVar4 + 0x24) = 2;
  }
  return;
}

