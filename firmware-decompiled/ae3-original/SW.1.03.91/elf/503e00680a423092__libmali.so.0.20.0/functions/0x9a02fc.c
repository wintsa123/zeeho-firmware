// 功能：功能未能确认；可见将 0xffffffff 写入 puVar4 偏移 3 处的操作。
// rea decompile_all
// name: FUN_009a02fc
// address: 0x9a02fc
// body: available
// range: 0x9a02fc-0x9a04cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_009a02fc(long param_1,long param_2,long param_3)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  ulong *puVar4;
  size_t __size;
  uint uVar5;
  undefined1 auVar6 [16];
  
  *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 0x30;
  lVar3 = *(long *)(param_1 + 0x58);
  lVar1 = (lVar3 + 0xfU & 0xfffffffffffffff0) - lVar3;
  if ((ulong)(*(long *)(param_1 + 0x60) - lVar3) < lVar1 + 0x30U) {
    uVar5 = *(uint *)(param_1 + 0x70);
    __size = 0x40000000000;
    if (uVar5 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar5 >> 7) & 0x3f);
    }
    pvVar2 = malloc(__size);
    if (pvVar2 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar5 = *(uint *)(param_1 + 0x70);
    }
    if (*(uint *)(param_1 + 0x74) <= uVar5) {
      FUN_00ffe354(param_1 + 0x68,param_1 + 0x78,0,8);
      uVar5 = *(uint *)(param_1 + 0x70);
    }
    puVar4 = (ulong *)((long)pvVar2 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(param_1 + 0x68) + (ulong)uVar5 * 8) = pvVar2;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(size_t *)(param_1 + 0x60) = (long)pvVar2 + __size;
    *(ulong **)(param_1 + 0x58) = puVar4 + 6;
  }
  else {
    puVar4 = (ulong *)(lVar3 + lVar1);
    *(ulong **)(param_1 + 0x58) = puVar4 + 6;
  }
  puVar4[1] = 0;
  *(undefined4 *)(puVar4 + 3) = 0xffffffff;
  *(undefined4 *)(puVar4 + 2) = 0;
  *(undefined4 *)((long)puVar4 + 0x14) = 0;
  *(undefined2 *)((long)puVar4 + 0x1c) = 10;
  *(undefined1 *)((long)puVar4 + 0x1e) = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  *puVar4 = (ulong)puVar4 | 4;
  FUN_00982018(param_1,*(undefined8 *)(param_2 + 8),puVar4);
  *(ulong **)(param_2 + 0x18) = puVar4;
  if (*(char *)(param_3 + 0x18) == '\0') {
    return puVar4;
  }
  lVar1 = *(long *)(param_2 + 8);
  if (*(long *)(lVar1 + (ulong)*(uint *)(lVar1 + 8) * -8 + 8) != 0) {
    auVar6 = FUN_00ef0c6c();
    if (auVar6._8_8_ != 0) {
      FUN_009813d8(param_1,puVar4,3,auVar6._0_8_,auVar6._8_8_);
    }
    lVar1 = *(long *)(param_2 + 8);
  }
  FUN_0097ee4c(param_1,puVar4,lVar1);
  return puVar4;
}

