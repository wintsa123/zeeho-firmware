// 功能：功能未能确认；可见将 1 写入 param_4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0097e9e0
// address: 0x97e9e0
// body: available
// range: 0x97e9e0-0x97eb8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097e9e0(long param_1,long *param_2,undefined2 param_3,undefined2 *param_4,ulong param_5)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  ulong *puVar4;
  undefined2 uVar5;
  size_t __size;
  uint uVar6;
  
  if (*(char *)(param_4 + 1) == '\0') {
    if (param_5 == (param_5 & 0xff)) {
      uVar5 = 0xb;
    }
    else if (param_5 == (param_5 & 0xffff)) {
      uVar5 = 5;
    }
    else {
      uVar5 = 6;
      if (param_5 != (param_5 & 0xffffffff)) {
        uVar5 = 7;
      }
    }
    *param_4 = uVar5;
    *(undefined1 *)(param_4 + 1) = 1;
  }
  else {
    uVar5 = *param_4;
  }
  *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 0x18;
  lVar3 = *(long *)(param_1 + 0x58);
  lVar1 = (lVar3 + 0xfU & 0xfffffffffffffff0) - lVar3;
  if ((ulong)(*(long *)(param_1 + 0x60) - lVar3) < lVar1 + 0x18U) {
    uVar6 = *(uint *)(param_1 + 0x70);
    __size = 0x40000000000;
    if (uVar6 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar6 >> 7) & 0x3f);
    }
    pvVar2 = malloc(__size);
    if (pvVar2 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar6 = *(uint *)(param_1 + 0x70);
    }
    if (*(uint *)(param_1 + 0x74) <= uVar6) {
      FUN_00ffe354(param_1 + 0x68,param_1 + 0x78,0,8);
      uVar6 = *(uint *)(param_1 + 0x70);
    }
    puVar4 = (ulong *)((long)pvVar2 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(param_1 + 0x68) + (ulong)uVar6 * 8) = pvVar2;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(size_t *)(param_1 + 0x60) = (long)pvVar2 + __size;
    *(ulong **)(param_1 + 0x58) = puVar4 + 3;
  }
  else {
    puVar4 = (ulong *)(lVar3 + lVar1);
    *(ulong **)(param_1 + 0x58) = puVar4 + 3;
  }
  *puVar4 = (ulong)puVar4 & 0xfffffffffffffffb | 4;
  *(undefined4 *)(puVar4 + 1) = 1;
  *(undefined2 *)((long)puVar4 + 0xc) = param_3;
  *(undefined2 *)((long)puVar4 + 0xe) = uVar5;
  puVar4[2] = param_5;
  if ((ulong *)*param_2 != (ulong *)0x0) {
    *puVar4 = *(ulong *)*param_2;
    *(ulong *)*param_2 = (ulong)puVar4 & 0xfffffffffffffffb;
  }
  *param_2 = (long)puVar4;
  return;
}

