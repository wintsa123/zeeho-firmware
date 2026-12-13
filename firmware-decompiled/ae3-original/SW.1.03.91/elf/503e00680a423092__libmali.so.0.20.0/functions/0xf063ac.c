// 功能：功能未能确认；可见将 0xd 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00f063ac
// address: 0xf063ac
// body: available
// range: 0xf063ac-0xf06553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00f063ac(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
            undefined1 param_5)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  size_t __size;
  uint uVar7;
  
  plVar6 = *(long **)*param_1;
  lVar5 = *plVar6;
  *(long *)(lVar5 + 0x868) = *(long *)(lVar5 + 0x868) + 0x20;
  lVar3 = *(long *)(lVar5 + 0x818);
  lVar1 = (lVar3 + 0xfU & 0xfffffffffffffff0) - lVar3;
  if ((ulong)(*(long *)(lVar5 + 0x820) - lVar3) < lVar1 + 0x20U) {
    uVar7 = *(uint *)(lVar5 + 0x830);
    __size = 0x40000000000;
    if (uVar7 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar7 >> 7) & 0x3f);
    }
    pvVar2 = malloc(__size);
    if (pvVar2 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar7 = *(uint *)(lVar5 + 0x830);
    }
    if (*(uint *)(lVar5 + 0x834) <= uVar7) {
      FUN_00ffe354(lVar5 + 0x828,lVar5 + 0x838,0,8);
      uVar7 = *(uint *)(lVar5 + 0x830);
    }
    puVar4 = (undefined8 *)((long)pvVar2 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(lVar5 + 0x828) + (ulong)uVar7 * 8) = pvVar2;
    *(int *)(lVar5 + 0x830) = *(int *)(lVar5 + 0x830) + 1;
    *(size_t *)(lVar5 + 0x820) = (long)pvVar2 + __size;
    *(undefined8 **)(lVar5 + 0x818) = puVar4 + 4;
  }
  else {
    puVar4 = (undefined8 *)(lVar3 + lVar1);
    *(undefined8 **)(lVar5 + 0x818) = puVar4 + 4;
  }
  *puVar4 = plVar6;
  *(undefined4 *)((long)puVar4 + 0xc) = 0;
  puVar4[2] = 0;
  *(undefined4 *)(puVar4 + 1) = 0xd;
  puVar4[3] = 0;
  if (param_4 != 0) {
    FUN_00f04fb8(puVar4,param_3,param_4);
  }
  FUN_00f06180(puVar4,param_1,param_2,param_5);
  return puVar4;
}

