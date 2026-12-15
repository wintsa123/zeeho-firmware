// 功能：功能未能确认；可见将 4 写入 puVar6 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00980e58
// address: 0x980e58
// body: available
// range: 0x980e58-0x9810f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00980e58(long param_1,long *param_2,ulong param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  ulong *puVar6;
  size_t __size;
  uint uVar7;
  void *local_8;
  
  uVar1 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
  if (4 < uVar1) {
    local_8 = (void *)CONCAT53(local_8._3_5_,0x10000);
    local_8 = (void *)CONCAT62(local_8._2_6_,0xb);
    FUN_0097e9e0(param_1,param_2,0,&local_8,0xa1);
    uVar2 = FUN_00995990(*(long *)(param_1 + 0xd0) + 0x11f8,param_3,0);
    local_8 = (void *)CONCAT53(local_8._3_5_,0x10000);
    local_8 = (void *)CONCAT62(local_8._2_6_,0x1b);
    FUN_0097e9e0(param_1,param_2,0,&local_8,uVar2);
    return;
  }
  if (*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) != '\0') {
    local_8 = (void *)CONCAT53(local_8._3_5_,0x10000);
    local_8 = (void *)CONCAT62(local_8._2_6_,0xb);
    FUN_0097e9e0(param_1,param_2,0,&local_8,0xfb);
    uVar2 = FUN_00995990(*(long *)(param_1 + 0xd0) + 0x11f8,param_3,0);
    local_8 = (void *)CONCAT53(local_8._3_5_,0x10000);
    local_8 = (void *)CONCAT62(local_8._2_6_,0x1f01);
    FUN_0097e9e0(param_1,param_2,0,&local_8,uVar2);
    return;
  }
  local_8 = (void *)CONCAT53(local_8._3_5_,0x10000);
  local_8 = (void *)CONCAT62(local_8._2_6_,0xb);
  FUN_0097e9e0(param_1,param_2,0,&local_8,3);
  *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 0x18;
  lVar5 = *(long *)(param_1 + 0x58);
  lVar3 = (lVar5 + 0xfU & 0xfffffffffffffff0) - lVar5;
  if ((ulong)(*(long *)(param_1 + 0x60) - lVar5) < lVar3 + 0x18U) {
    uVar7 = *(uint *)(param_1 + 0x70);
    __size = 0x40000000000;
    if (uVar7 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar7 >> 7) & 0x3f);
    }
    pvVar4 = malloc(__size);
    if (pvVar4 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar7 = *(uint *)(param_1 + 0x70);
    }
    local_8 = pvVar4;
    if (*(uint *)(param_1 + 0x74) <= uVar7) {
      FUN_00ffe354(param_1 + 0x68,param_1 + 0x78,0,8);
      uVar7 = *(uint *)(param_1 + 0x70);
    }
    puVar6 = (ulong *)((long)pvVar4 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(param_1 + 0x68) + (ulong)uVar7 * 8) = local_8;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(size_t *)(param_1 + 0x60) = (long)pvVar4 + __size;
    *(ulong **)(param_1 + 0x58) = puVar6 + 3;
  }
  else {
    puVar6 = (ulong *)(lVar5 + lVar3);
    *(ulong **)(param_1 + 0x58) = puVar6 + 3;
  }
  *puVar6 = (ulong)puVar6 & 0xfffffffffffffffb | 4;
  *(undefined4 *)(puVar6 + 1) = 4;
  *(undefined2 *)((long)puVar6 + 0xc) = 0;
  *(undefined2 *)((long)puVar6 + 0xe) = 0xf;
  puVar6[2] = param_3;
  if ((ulong *)*param_2 != (ulong *)0x0) {
    *puVar6 = *(ulong *)*param_2;
    *(ulong *)*param_2 = (ulong)puVar6 & 0xfffffffffffffffb;
  }
  *param_2 = (long)puVar6;
  return;
}

