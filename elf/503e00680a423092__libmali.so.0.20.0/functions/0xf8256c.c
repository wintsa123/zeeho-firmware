// 功能：功能未能确认；可见将 param_5 写入 puVar3 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00f8256c
// address: 0xf8256c
// body: available
// range: 0xf8256c-0xf826ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8256c(undefined4 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 param_5)

{
  long lVar1;
  void *pvVar2;
  undefined4 *puVar3;
  long lVar4;
  size_t __size;
  uint uVar5;
  
  *(long *)(param_4 + 0x80) = *(long *)(param_4 + 0x80) + 0x28;
  lVar4 = *(long *)(param_4 + 0x30);
  lVar1 = (lVar4 + 7U & 0xfffffffffffffff8) - lVar4;
  if ((ulong)(*(long *)(param_4 + 0x38) - lVar4) < lVar1 + 0x28U) {
    uVar5 = *(uint *)(param_4 + 0x48);
    __size = 0x40000000000;
    if (uVar5 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar5 >> 7) & 0x3f);
    }
    pvVar2 = malloc(__size);
    if (pvVar2 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar5 = *(uint *)(param_4 + 0x48);
    }
    if (*(uint *)(param_4 + 0x4c) <= uVar5) {
      FUN_00ffe354(param_4 + 0x40,param_4 + 0x50,0,8);
      uVar5 = *(uint *)(param_4 + 0x48);
    }
    puVar3 = (undefined4 *)((long)pvVar2 + 7U & 0xfffffffffffffff8);
    *(void **)(*(long *)(param_4 + 0x40) + (ulong)uVar5 * 8) = pvVar2;
    *(int *)(param_4 + 0x48) = *(int *)(param_4 + 0x48) + 1;
    *(size_t *)(param_4 + 0x38) = (long)pvVar2 + __size;
    *(undefined4 **)(param_4 + 0x30) = puVar3 + 10;
  }
  else {
    puVar3 = (undefined4 *)(lVar4 + lVar1);
    *(undefined4 **)(param_4 + 0x30) = puVar3 + 10;
  }
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
    *(undefined8 *)(puVar3 + 2) = param_5;
    puVar3[4] = param_1;
    *(undefined8 *)(puVar3 + 6) = param_2;
    *(undefined8 *)(puVar3 + 8) = param_3;
  }
  return;
}

