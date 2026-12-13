// 功能：功能未能确认；可见将 5 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_009810f4
// address: 0x9810f4
// body: available
// range: 0x9810f4-0x9813d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009810f4(long param_1,long param_2,ushort param_3,undefined8 param_4,undefined8 param_5)

{
  ushort uVar1;
  undefined2 uVar2;
  void *pvVar3;
  ulong *puVar4;
  long lVar5;
  long lVar6;
  size_t sVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(char *)(*(long *)(*(long *)(param_1 + 0xc0) + 0x78) + 0x164) != '\0') {
    uVar1 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
    uVar2 = 0x17;
    if (uVar1 < 4) {
      uVar2 = 6;
    }
    local_10 = (void *)CONCAT44((uint)param_3,4);
    local_10 = (void *)CONCAT26(uVar2,(undefined6)local_10);
    local_8 = param_4;
    FUN_0097e44c(param_2 + 8,param_1 + 0x58,&local_10);
    return;
  }
  uVar1 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
  *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 0x10;
  uVar2 = 0x17;
  if (uVar1 < 4) {
    uVar2 = 6;
  }
  lVar6 = *(long *)(param_1 + 0x58);
  lVar5 = (lVar6 + 0xfU & 0xfffffffffffffff0) - lVar6;
  if ((ulong)(*(long *)(param_1 + 0x60) - lVar6) < lVar5 + 0x10U) {
    uVar9 = *(uint *)(param_1 + 0x70);
    sVar7 = 0x40000000000;
    if (uVar9 >> 7 < 0x1e) {
      sVar7 = 0x1000L << ((ulong)(uVar9 >> 7) & 0x3f);
    }
    pvVar3 = malloc(sVar7);
    if (pvVar3 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar9 = *(uint *)(param_1 + 0x70);
    }
    local_10 = pvVar3;
    if (*(uint *)(param_1 + 0x74) <= uVar9) {
      FUN_00ffe354(param_1 + 0x68,param_1 + 0x78,0,8);
      uVar9 = *(uint *)(param_1 + 0x70);
    }
    puVar8 = (undefined8 *)((long)pvVar3 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(param_1 + 0x68) + (ulong)uVar9 * 8) = local_10;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(size_t *)(param_1 + 0x60) = (long)pvVar3 + sVar7;
    *(undefined8 **)(param_1 + 0x58) = puVar8 + 2;
  }
  else {
    puVar8 = (undefined8 *)(lVar6 + lVar5);
    *(undefined8 **)(param_1 + 0x58) = puVar8 + 2;
  }
  *puVar8 = param_4;
  puVar8[1] = param_5;
  *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 0x18;
  lVar5 = *(long *)(param_1 + 0x58);
  lVar6 = (lVar5 + 0xfU & 0xfffffffffffffff0) - lVar5;
  if ((ulong)(*(long *)(param_1 + 0x60) - lVar5) < lVar6 + 0x18U) {
    uVar9 = *(uint *)(param_1 + 0x70);
    sVar7 = 0x40000000000;
    if (uVar9 >> 7 < 0x1e) {
      sVar7 = 0x1000L << ((ulong)(uVar9 >> 7) & 0x3f);
    }
    pvVar3 = malloc(sVar7);
    if (pvVar3 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar9 = *(uint *)(param_1 + 0x70);
    }
    local_10 = pvVar3;
    if (*(uint *)(param_1 + 0x74) <= uVar9) {
      FUN_00ffe354(param_1 + 0x68,param_1 + 0x78,0,8);
      uVar9 = *(uint *)(param_1 + 0x70);
    }
    puVar4 = (ulong *)((long)pvVar3 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(param_1 + 0x68) + (ulong)uVar9 * 8) = local_10;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(size_t *)(param_1 + 0x60) = (long)pvVar3 + sVar7;
    *(ulong **)(param_1 + 0x58) = puVar4 + 3;
  }
  else {
    puVar4 = (ulong *)(lVar5 + lVar6);
    *(ulong **)(param_1 + 0x58) = puVar4 + 3;
  }
  *puVar4 = (ulong)puVar4 & 0xfffffffffffffffb | 4;
  *(undefined4 *)(puVar4 + 1) = 5;
  *(ushort *)((long)puVar4 + 0xc) = param_3;
  *(undefined2 *)((long)puVar4 + 0xe) = uVar2;
  puVar4[2] = (ulong)puVar8;
  if (*(ulong **)(param_2 + 8) != (ulong *)0x0) {
    *puVar4 = **(ulong **)(param_2 + 8);
    **(ulong **)(param_2 + 8) = (ulong)puVar4 & 0xfffffffffffffffb;
  }
  *(ulong **)(param_2 + 8) = puVar4;
  return;
}

