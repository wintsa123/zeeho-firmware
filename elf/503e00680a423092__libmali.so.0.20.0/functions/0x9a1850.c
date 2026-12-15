// 功能：功能未能确认；可见将 1 写入 puVar8 偏移 1 处的操作。
// rea decompile_all
// name: FUN_009a1850
// address: 0x9a1850
// body: available
// range: 0x9a1850-0x9a1a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a1850(long param_1,long param_2,undefined2 param_3,long param_4)

{
  ushort uVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  undefined2 uVar5;
  long *plVar6;
  long lVar7;
  ulong *puVar8;
  size_t __size;
  uint uVar9;
  long local_10;
  long local_8;
  
  lVar2 = *(long *)(param_1 + 0xd0);
  if ((*(char *)(lVar2 + 0xedd) == '\0') || (*(long *)(param_1 + 0x158) == 0)) {
    uVar1 = FUN_0096a2a4();
    if (uVar1 < 5) {
      FUN_009a1568(param_1,param_2,param_3,param_4);
      return;
    }
    lVar2 = *(long *)(param_1 + 0xd0);
  }
  if (param_4 != 0) {
    plVar6 = *(long **)(lVar2 + 0x270);
    local_10 = param_4;
    local_8 = param_1;
    if (plVar6 == *(long **)(lVar2 + 0x278)) {
      FUN_0099f9e0(lVar2 + 0x268,&local_10);
      lVar2 = *(long *)(param_1 + 0xd0);
    }
    else {
      lVar7 = 0;
      if (plVar6 != (long *)0x0) {
        *plVar6 = param_4;
        plVar6[1] = param_1;
        lVar7 = *(long *)(lVar2 + 0x270);
      }
      *(long *)(lVar2 + 0x270) = lVar7 + 0x10;
      lVar2 = *(long *)(param_1 + 0xd0);
    }
  }
  uVar3 = FUN_00995990(lVar2 + 0x11f8,param_4,0);
  uVar1 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
  *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 0x18;
  lVar2 = *(long *)(param_1 + 0x58);
  uVar5 = 0x1b;
  if (uVar1 < 5) {
    uVar5 = 0x1f01;
  }
  lVar7 = (lVar2 + 0xfU & 0xfffffffffffffff0) - lVar2;
  if ((ulong)(*(long *)(param_1 + 0x60) - lVar2) < lVar7 + 0x18U) {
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
    if (*(uint *)(param_1 + 0x74) <= uVar9) {
      FUN_00ffe354(param_1 + 0x68,param_1 + 0x78,0,8);
      uVar9 = *(uint *)(param_1 + 0x70);
    }
    puVar8 = (ulong *)((long)pvVar4 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(param_1 + 0x68) + (ulong)uVar9 * 8) = pvVar4;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(size_t *)(param_1 + 0x60) = (long)pvVar4 + __size;
    *(ulong **)(param_1 + 0x58) = puVar8 + 3;
  }
  else {
    puVar8 = (ulong *)(lVar2 + lVar7);
    *(ulong **)(param_1 + 0x58) = puVar8 + 3;
  }
  *puVar8 = (ulong)puVar8 & 0xfffffffffffffffb | 4;
  *(undefined4 *)(puVar8 + 1) = 1;
  *(undefined2 *)((long)puVar8 + 0xc) = param_3;
  *(undefined2 *)((long)puVar8 + 0xe) = uVar5;
  puVar8[2] = uVar3 & 0xffffffff;
  if (*(ulong **)(param_2 + 8) != (ulong *)0x0) {
    *puVar8 = **(ulong **)(param_2 + 8);
    **(ulong **)(param_2 + 8) = (ulong)puVar8 & 0xfffffffffffffffb;
  }
  *(ulong **)(param_2 + 8) = puVar8;
  return;
}

