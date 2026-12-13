// 功能：功能未能确认；可见将 0 写入 puVar7 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00f822c0
// address: 0xf822c0
// body: available
// range: 0xf822c0-0xf82443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f822c0(undefined8 param_1,undefined8 param_2,undefined2 param_3,long param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  undefined4 *puVar7;
  long lVar8;
  size_t __size;
  long lVar9;
  uint uVar10;
  undefined8 local_30;
  undefined8 uStack_28;
  void *local_20;
  undefined8 *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_18[0] = &local_30;
  local_8 = 5;
  local_7 = 1;
  local_30 = param_1;
  uStack_28 = param_2;
  uVar4 = FUN_00f70f50(param_4,local_18);
  lVar9 = *(long *)(param_4 + 0x10);
  *(long *)(param_4 + 0x80) = *(long *)(param_4 + 0x80) + 0x20;
  lVar8 = *(long *)(param_4 + 0x30);
  lVar5 = (lVar8 + 7U & 0xfffffffffffffff8) - lVar8;
  if ((ulong)(*(long *)(param_4 + 0x38) - lVar8) < lVar5 + 0x20U) {
    uVar10 = *(uint *)(param_4 + 0x48);
    __size = 0x40000000000;
    if (uVar10 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar10 >> 7) & 0x3f);
    }
    pvVar6 = malloc(__size);
    if (pvVar6 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar10 = *(uint *)(param_4 + 0x48);
    }
    local_20 = pvVar6;
    if (*(uint *)(param_4 + 0x4c) <= uVar10) {
      FUN_00ffe354(param_4 + 0x40,param_4 + 0x50,0,8);
      uVar10 = *(uint *)(param_4 + 0x48);
    }
    puVar7 = (undefined4 *)((long)pvVar6 + 7U & 0xfffffffffffffff8);
    *(void **)(*(long *)(param_4 + 0x40) + (ulong)uVar10 * 8) = local_20;
    *(int *)(param_4 + 0x48) = *(int *)(param_4 + 0x48) + 1;
    *(size_t *)(param_4 + 0x38) = (long)pvVar6 + __size;
    *(undefined4 **)(param_4 + 0x30) = puVar7 + 8;
  }
  else {
    puVar7 = (undefined4 *)(lVar8 + lVar5);
    *(undefined4 **)(param_4 + 0x30) = puVar7 + 8;
  }
  if (puVar7 != (undefined4 *)0x0) {
    *(undefined8 *)(puVar7 + 2) = 0;
    *(undefined2 *)(puVar7 + 4) = param_3;
    *puVar7 = 2;
    bVar2 = *(byte *)((long)puVar7 + 0x12);
    bVar1 = *(byte *)(lVar9 + 0x167) & 1;
    *(byte *)((long)puVar7 + 0x12) = bVar2 & 0xfe | bVar1;
    bVar3 = *(byte *)(lVar9 + 0x12);
    *(undefined8 *)(puVar7 + 6) = uVar4;
    *(byte *)((long)puVar7 + 0x12) = bVar2 & 0xfc | bVar1 | (bVar3 & 1) << 1;
  }
  return;
}

