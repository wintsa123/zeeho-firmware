// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00dc2144
// address: 0xdc2144
// body: available
// range: 0xdc2144-0xdc223b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc2144(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  bool bVar2;
  ulong uVar3;
  size_t __n;
  ulong *puVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  
  if ((param_2 != param_1) && (puVar6 = param_1 + 2, puVar6 != param_2)) {
    puVar7 = param_1 + 4;
    do {
      while (uVar5 = *puVar6, uVar5 < *param_1) {
        __n = (long)puVar6 - (long)param_1;
        uVar5 = *puVar6;
        uVar3 = puVar6[1];
        if (0xf < (long)__n) {
          memmove((void *)((long)puVar6 + (0x10 - __n)),(void *)((long)puVar6 - __n),__n);
        }
        puVar6 = puVar6 + 2;
        *param_1 = uVar5;
        param_1[1] = uVar3;
        bVar2 = param_2 == puVar7;
        puVar7 = puVar7 + 2;
        if (bVar2) {
          return;
        }
      }
      uVar3 = puVar6[1];
      puVar4 = puVar6;
      if (uVar5 < puVar6[-2]) {
        do {
          puVar1 = puVar4;
          puVar4 = puVar1 + -2;
          *puVar1 = *puVar4;
          puVar1[1] = puVar1[-1];
        } while (uVar5 < puVar1[-4]);
        puVar1[-1] = uVar3;
        *puVar4 = uVar5;
      }
      else {
        puVar6[1] = uVar3;
        *puVar6 = uVar5;
      }
      bVar2 = param_2 != puVar7;
      puVar6 = puVar6 + 2;
      puVar7 = puVar7 + 2;
    } while (bVar2);
  }
  return;
}

