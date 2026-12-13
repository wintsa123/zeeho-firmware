// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_00f72b00
// address: 0xf72b00
// body: available
// range: 0xf72b00-0xf72cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f72b00(long param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  undefined8 *puVar5;
  size_t __size;
  uint uVar6;
  
  *(long *)(param_1 + 0x618) = *(long *)(param_1 + 0x618) + 0xa8;
  lVar4 = *(long *)(param_1 + 0x5c8);
  lVar2 = (lVar4 + 7U & 0xfffffffffffffff8) - lVar4;
  if ((ulong)(*(long *)(param_1 + 0x5d0) - lVar4) < lVar2 + 0xa8U) {
    uVar6 = *(uint *)(param_1 + 0x5e0);
    __size = 0x40000000000;
    if (uVar6 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar6 >> 7) & 0x3f);
    }
    pvVar3 = malloc(__size);
    if (pvVar3 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar6 = *(uint *)(param_1 + 0x5e0);
    }
    if (*(uint *)(param_1 + 0x5e4) <= uVar6) {
      FUN_00ffe354(param_1 + 0x5d8,param_1 + 0x5e8,0,8);
      uVar6 = *(uint *)(param_1 + 0x5e0);
    }
    puVar5 = (undefined8 *)((long)pvVar3 + 7U & 0xfffffffffffffff8);
    *(void **)(*(long *)(param_1 + 0x5d8) + (ulong)uVar6 * 8) = pvVar3;
    *(int *)(param_1 + 0x5e0) = *(int *)(param_1 + 0x5e0) + 1;
    *(size_t *)(param_1 + 0x5d0) = (long)pvVar3 + __size;
    *(undefined8 **)(param_1 + 0x5c8) = puVar5 + 0x15;
  }
  else {
    puVar5 = (undefined8 *)(lVar4 + lVar2);
    *(undefined8 **)(param_1 + 0x5c8) = puVar5 + 0x15;
  }
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = &PTR_FUN_013649c0;
    std::string::string((string *)(puVar5 + 1),(string *)(param_2 + 8));
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)((long)puVar5 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)((long)puVar5 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)((long)puVar5 + 0x24) = *(undefined4 *)(param_2 + 0x24);
    std::string::string((string *)(puVar5 + 5),(string *)(param_2 + 0x28));
    uVar1 = *(undefined8 *)(param_2 + 0x38);
    puVar5[6] = *(undefined8 *)(param_2 + 0x30);
    puVar5[7] = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 0x48);
    puVar5[8] = *(undefined8 *)(param_2 + 0x40);
    puVar5[9] = uVar1;
    puVar5[10] = *(undefined8 *)(param_2 + 0x50);
    puVar5[0xb] = *(undefined8 *)(param_2 + 0x58);
    puVar5[0xc] = *(undefined8 *)(param_2 + 0x60);
    puVar5[0xd] = *(undefined8 *)(param_2 + 0x68);
    puVar5[0xe] = *(undefined8 *)(param_2 + 0x70);
    puVar5[0xf] = *(undefined8 *)(param_2 + 0x78);
    puVar5[0x10] = *(undefined8 *)(param_2 + 0x80);
    puVar5[0x11] = *(undefined8 *)(param_2 + 0x88);
    uVar1 = *(undefined8 *)(param_2 + 0x98);
    puVar5[0x12] = *(undefined8 *)(param_2 + 0x90);
    puVar5[0x13] = uVar1;
    puVar5[0x14] = *(undefined8 *)(param_2 + 0xa0);
  }
  return puVar5;
}

