// 功能：功能未能确认；可见将 5 写入 puVar5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00981ae8
// address: 0x981ae8
// body: available
// range: 0x981ae8-0x981dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00981ae8(long param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  long lVar3;
  void *pvVar4;
  ulong *puVar5;
  long lVar6;
  size_t sVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar3 = FUN_0095077c(*(undefined8 *)(param_1 + 0xc0));
  uVar10 = *(undefined8 *)(*(long *)(lVar3 + 0x128) + 8);
  uVar9 = *(undefined8 *)(*(long *)(param_1 + 0xd8) + 0x160);
  if (*(char *)(*(long *)(*(long *)(param_1 + 0xc0) + 0x78) + 0x164) != '\0') {
    uVar1 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
    uVar2 = 0x17;
    if (uVar1 < 4) {
      uVar2 = 6;
    }
    local_10 = (void *)CONCAT26(uVar2,0x8c00000004);
    local_8 = uVar9;
    FUN_0097e44c(param_1 + 0x10,param_1 + 0x58,&local_10);
    return;
  }
  uVar1 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
  *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 0x10;
  uVar2 = 0x17;
  if (uVar1 < 4) {
    uVar2 = 6;
  }
  lVar6 = *(long *)(param_1 + 0x58);
  lVar3 = (lVar6 + 0xfU & 0xfffffffffffffff0) - lVar6;
  if ((ulong)(*(long *)(param_1 + 0x60) - lVar6) < lVar3 + 0x10U) {
    uVar11 = *(uint *)(param_1 + 0x70);
    sVar7 = 0x40000000000;
    if (uVar11 >> 7 < 0x1e) {
      sVar7 = 0x1000L << ((ulong)(uVar11 >> 7) & 0x3f);
    }
    pvVar4 = malloc(sVar7);
    if (pvVar4 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar11 = *(uint *)(param_1 + 0x70);
    }
    local_10 = pvVar4;
    if (*(uint *)(param_1 + 0x74) <= uVar11) {
      FUN_00ffe354(param_1 + 0x68,param_1 + 0x78,0,8);
      uVar11 = *(uint *)(param_1 + 0x70);
    }
    puVar8 = (undefined8 *)((long)pvVar4 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(param_1 + 0x68) + (ulong)uVar11 * 8) = local_10;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(size_t *)(param_1 + 0x60) = (long)pvVar4 + sVar7;
    *(undefined8 **)(param_1 + 0x58) = puVar8 + 2;
  }
  else {
    puVar8 = (undefined8 *)(lVar6 + lVar3);
    *(undefined8 **)(param_1 + 0x58) = puVar8 + 2;
  }
  *puVar8 = uVar9;
  puVar8[1] = uVar10;
  *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 0x18;
  lVar6 = *(long *)(param_1 + 0x58);
  lVar3 = (lVar6 + 0xfU & 0xfffffffffffffff0) - lVar6;
  if ((ulong)(*(long *)(param_1 + 0x60) - lVar6) < lVar3 + 0x18U) {
    uVar11 = *(uint *)(param_1 + 0x70);
    sVar7 = 0x40000000000;
    if (uVar11 >> 7 < 0x1e) {
      sVar7 = 0x1000L << ((ulong)(uVar11 >> 7) & 0x3f);
    }
    pvVar4 = malloc(sVar7);
    if (pvVar4 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar11 = *(uint *)(param_1 + 0x70);
    }
    local_10 = pvVar4;
    if (*(uint *)(param_1 + 0x74) <= uVar11) {
      FUN_00ffe354(param_1 + 0x68,param_1 + 0x78,0,8);
      uVar11 = *(uint *)(param_1 + 0x70);
    }
    puVar5 = (ulong *)((long)pvVar4 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(param_1 + 0x68) + (ulong)uVar11 * 8) = local_10;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(size_t *)(param_1 + 0x60) = (long)pvVar4 + sVar7;
    *(ulong **)(param_1 + 0x58) = puVar5 + 3;
  }
  else {
    puVar5 = (ulong *)(lVar6 + lVar3);
    *(ulong **)(param_1 + 0x58) = puVar5 + 3;
  }
  *puVar5 = (ulong)puVar5 & 0xfffffffffffffffb | 4;
  *(undefined4 *)(puVar5 + 1) = 5;
  *(undefined2 *)((long)puVar5 + 0xc) = 0x8c;
  *(undefined2 *)((long)puVar5 + 0xe) = uVar2;
  puVar5[2] = (ulong)puVar8;
  if (*(ulong **)(param_1 + 0x10) != (ulong *)0x0) {
    *puVar5 = **(ulong **)(param_1 + 0x10);
    **(ulong **)(param_1 + 0x10) = (ulong)puVar5 & 0xfffffffffffffffb;
  }
  *(ulong **)(param_1 + 0x10) = puVar5;
  return;
}

