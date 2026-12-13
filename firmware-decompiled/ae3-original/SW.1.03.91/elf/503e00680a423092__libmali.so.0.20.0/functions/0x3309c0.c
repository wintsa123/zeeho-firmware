// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003309c0
// address: 0x3309c0
// body: available
// range: 0x3309c0-0x330abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003309c0(long param_1,ulong param_2,undefined8 *param_3)

{
  uint *puVar1;
  undefined8 uVar2;
  void *__dest;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  FUN_003a4640(*(undefined8 *)(param_1 + 0x468));
  *(ulong *)(param_1 + 0x460) = param_2;
  if (param_2 == 0) {
    *(undefined8 *)(param_1 + 0x468) = 0;
    *(undefined8 *)(param_1 + 0x478) = 0;
    *(undefined8 *)(param_1 + 0x470) = 0;
  }
  else {
    __dest = (void *)FUN_003a45c0(*(long *)(param_1 + 0x10) + 0x804e8,param_2 * 0x10);
    *(void **)(param_1 + 0x468) = __dest;
    memcpy(__dest,param_3,param_2 * 0x10);
    uVar2 = param_3[1];
    *(undefined8 *)(param_1 + 0x470) = *param_3;
    *(undefined8 *)(param_1 + 0x478) = uVar2;
    if (1 < param_2) {
      uVar7 = *(uint *)(param_1 + 0x470);
      uVar6 = *(uint *)(param_1 + 0x474);
      uVar5 = *(uint *)(param_1 + 0x478);
      uVar4 = *(uint *)(param_1 + 0x47c);
      puVar3 = (uint *)(param_3 + 2);
      do {
        puVar1 = puVar3 + 4;
        if (*puVar3 < uVar7) {
          uVar7 = *puVar3;
        }
        *(uint *)(param_1 + 0x470) = uVar7;
        if (puVar3[1] < uVar6) {
          uVar6 = puVar3[1];
        }
        *(uint *)(param_1 + 0x474) = uVar6;
        if (uVar5 < puVar3[2]) {
          uVar5 = puVar3[2];
        }
        *(uint *)(param_1 + 0x478) = uVar5;
        if (uVar4 < puVar3[3]) {
          uVar4 = puVar3[3];
        }
        *(uint *)(param_1 + 0x47c) = uVar4;
        puVar3 = puVar1;
      } while (puVar1 != (uint *)(param_3 + param_2 * 2));
      return 0;
    }
  }
  return 0;
}

