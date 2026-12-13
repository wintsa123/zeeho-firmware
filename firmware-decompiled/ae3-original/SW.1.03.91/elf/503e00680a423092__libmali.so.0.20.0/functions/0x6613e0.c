// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x78 处的操作。
// rea decompile_all
// name: FUN_006613e0
// address: 0x6613e0
// body: available
// range: 0x6613e0-0x6615af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006613e0(long param_1,long param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  char cVar3;
  code *pcVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  uint *local_30;
  uint local_28;
  undefined4 local_24;
  uint local_20 [8];
  
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x28);
  pcVar4 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar4 == (code *)&LAB_005bb30c) {
    *(undefined8 *)(param_1 + 0x78) = 0;
    lVar6 = *(long *)(param_2 + 0x148);
    if (param_2 + 0x140 == lVar6) {
      return 0;
    }
  }
  else {
    uVar7 = (*pcVar4)(*(long **)(param_2 + 0x10));
    *(undefined8 *)(param_1 + 0x78) = uVar7;
    lVar6 = *(long *)(param_2 + 0x148);
    if (param_2 + 0x140 == lVar6) {
      return 0;
    }
  }
  uVar7 = 0;
  do {
    puVar5 = *(undefined8 **)(lVar6 + 0x20);
    while (puVar2 = puVar5, puVar2 != (undefined8 *)(lVar6 + 0x18)) {
      puVar5 = puVar2;
      if ((puVar2 == (undefined8 *)0x0) || (((uint)*puVar2 >> 2 & 1) == 0)) {
        uVar1 = *(ushort *)((long)puVar2 + 0x36);
        while ((uVar1 >> 3 & 1) != 0) {
          puVar5 = (undefined8 *)puVar5[1];
          uVar1 = *(ushort *)((long)puVar5 + 0x36);
        }
      }
      puVar5 = (undefined8 *)puVar5[1];
      cVar3 = FUN_0065f894(param_1,puVar2);
      if (cVar3 != '\0') {
        local_28 = 0;
        local_24 = 8;
        local_30 = local_20;
        FUN_0065f9b0(param_1,puVar2,&local_30);
        if ((local_28 != 0) &&
           (((1 < local_28 ||
             ((*(uint *)((*(ulong *)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) +
                                    ((ulong)*(uint *)(puVar2[5] + 4) & 0x7fffffff) * 0x10) &
                         0xfffffffffffffff8) + 0x18) & (*local_30 ^ 0xffffffff)) != 0)) &&
            (cVar3 = FUN_006612cc(param_1,puVar2,&local_30), cVar3 != '\0')))) {
          uVar7 = 1;
          FUN_00a5a078(puVar2);
        }
        if (local_30 != local_20) {
          free(local_30);
        }
      }
    }
    lVar6 = *(long *)(lVar6 + 8);
  } while (param_2 + 0x140 != lVar6);
  return uVar7;
}

