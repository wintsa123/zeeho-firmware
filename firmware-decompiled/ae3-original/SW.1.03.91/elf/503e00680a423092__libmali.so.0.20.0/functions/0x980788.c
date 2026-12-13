// 功能：功能未能确认；可见将 8 写入 puVar5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00980788
// address: 0x980788
// body: available
// range: 0x980788-0x980977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00980788(long param_1,long param_2,undefined2 param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ushort uVar3;
  void *pvVar4;
  ulong *puVar5;
  long lVar6;
  long lVar7;
  undefined2 uVar8;
  size_t __size;
  uint uVar9;
  ulong local_18 [2];
  void *local_8;
  
  local_18[0] = param_4;
  FUN_00961744(param_4,*(undefined8 *)(param_1 + 0xc0));
  puVar5 = *(ulong **)(param_1 + 0x120);
  if (puVar5 == *(ulong **)(param_1 + 0x128)) {
    FUN_0097e018(param_1 + 0x118,local_18);
  }
  else {
    lVar6 = 0;
    if (puVar5 != (ulong *)0x0) {
      *puVar5 = local_18[0];
      lVar6 = *(long *)(param_1 + 0x120);
    }
    *(long *)(param_1 + 0x120) = lVar6 + 8;
  }
  uVar1 = local_18[0];
  uVar8 = 0x18;
  uVar3 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
  uVar2 = local_18[0];
  if (uVar3 < 4) {
    uVar9 = *(uint *)(uVar1 + 8);
    if (uVar9 == (uVar9 & 0xff)) {
      uVar8 = 10;
    }
    else {
      uVar8 = 3;
      if (uVar9 != (uVar9 & 0xffff)) {
        uVar8 = 4;
      }
    }
  }
  *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 0x18;
  lVar7 = *(long *)(param_1 + 0x58);
  lVar6 = (lVar7 + 0xfU & 0xfffffffffffffff0) - lVar7;
  if ((ulong)(*(long *)(param_1 + 0x60) - lVar7) < lVar6 + 0x18U) {
    uVar9 = *(uint *)(param_1 + 0x70);
    __size = 0x40000000000;
    if (uVar9 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar9 >> 7) & 0x3f);
    }
    pvVar4 = malloc(__size);
    if (pvVar4 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar9 = *(uint *)(param_1 + 0x70);
    }
    local_8 = pvVar4;
    if (*(uint *)(param_1 + 0x74) <= uVar9) {
      FUN_00ffe354(param_1 + 0x68,param_1 + 0x78,0,8);
      uVar9 = *(uint *)(param_1 + 0x70);
    }
    puVar5 = (ulong *)((long)pvVar4 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(param_1 + 0x68) + (ulong)uVar9 * 8) = local_8;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(size_t *)(param_1 + 0x60) = (long)pvVar4 + __size;
    *(ulong **)(param_1 + 0x58) = puVar5 + 3;
  }
  else {
    puVar5 = (ulong *)(lVar7 + lVar6);
    *(ulong **)(param_1 + 0x58) = puVar5 + 3;
  }
  *puVar5 = (ulong)puVar5 & 0xfffffffffffffffb | 4;
  *(undefined4 *)(puVar5 + 1) = 8;
  *(undefined2 *)((long)puVar5 + 0xc) = param_3;
  *(undefined2 *)((long)puVar5 + 0xe) = uVar8;
  puVar5[2] = uVar2;
  if (*(ulong **)(param_2 + 8) != (ulong *)0x0) {
    *puVar5 = **(ulong **)(param_2 + 8);
    **(ulong **)(param_2 + 8) = (ulong)puVar5 & 0xfffffffffffffffb;
  }
  *(ulong **)(param_2 + 8) = puVar5;
  return;
}

