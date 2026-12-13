// 功能：功能未能确认；可见将 param_2 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00a0cefc
// address: 0xa0cefc
// body: available
// range: 0xa0cefc-0xa0d023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0cefc(long param_1,long param_2,long *param_3)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  ulong uVar5;
  ushort *puVar6;
  ushort *puVar7;
  
  puVar6 = *(ushort **)(param_1 + 8);
  uVar5 = (ulong)*(uint *)(param_1 + 0x10);
  puVar7 = puVar6;
  do {
    puVar4 = puVar6 + uVar5;
    if (puVar7 == puVar4) {
      return;
    }
    while( true ) {
      uVar3 = (uint)uVar5;
      uVar2 = *puVar7;
      if ((*(uint *)(*(long *)(param_2 + 0x10) + (ulong)(uVar2 >> 5) * 4) >> (ulong)(uVar2 & 0x1f) &
          1) != 0) break;
      if (param_3 != (long *)0x0) {
        uVar3 = *(uint *)(param_3 + 1);
        if (*(uint *)((long)param_3 + 0xc) <= uVar3) {
          FUN_00a0cdec(param_3,0);
          uVar3 = *(uint *)(param_3 + 1);
        }
        lVar1 = *param_3 + (ulong)uVar3 * 0x10;
        if (lVar1 != 0) {
          *(ushort *)(*param_3 + (ulong)uVar3 * 0x10) = uVar2;
          *(long *)(lVar1 + 8) = param_2;
          uVar3 = *(uint *)(param_3 + 1);
        }
        *(uint *)(param_3 + 1) = uVar3 + 1;
        uVar3 = *(uint *)(param_1 + 0x10);
        puVar6 = *(ushort **)(param_1 + 8);
        puVar4 = puVar6 + uVar3;
      }
      if (puVar7 != puVar4 + -1) {
        *puVar7 = puVar4[-1];
        *(char *)(*(long *)(param_1 + 0x28) +
                 (ulong)*(ushort *)
                         (*(long *)(param_1 + 8) + (ulong)*(uint *)(param_1 + 0x10) * 2 + -2)) =
             (char)((long)puVar7 - *(long *)(param_1 + 8) >> 1);
        uVar3 = *(uint *)(param_1 + 0x10);
        puVar6 = *(ushort **)(param_1 + 8);
      }
      *(uint *)(param_1 + 0x10) = uVar3 - 1;
      uVar5 = (ulong)(uVar3 - 1);
      puVar4 = puVar6 + uVar5;
      if (puVar7 == puVar4) {
        return;
      }
    }
    puVar7 = puVar7 + 1;
  } while( true );
}

