// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a34264
// address: 0xa34264
// body: available
// range: 0xa34264-0xa343b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a34264(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  ulong uVar4;
  size_t __n;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  
  if ((param_1 != param_2) && (puVar7 = param_1 + 3, param_2 != puVar7)) {
    puVar8 = param_1 + 6;
    do {
      while (uVar6 = *puVar7, *param_1 < uVar6) {
        __n = (long)puVar7 - (long)param_1;
        uVar4 = puVar7[2];
        uVar6 = *puVar7;
        uVar1 = puVar7[1];
        if (0 < ((long)__n >> 3) * -0x5555555555555555) {
          memmove((void *)((long)puVar7 + (0x18 - __n)),(void *)((long)puVar7 - __n),__n);
        }
        param_1[2] = uVar4;
        bVar3 = param_2 == puVar8;
        *param_1 = uVar6;
        param_1[1] = uVar1;
        puVar7 = puVar7 + 3;
        puVar8 = puVar8 + 3;
        if (bVar3) {
          return;
        }
      }
      uVar1 = puVar7[1];
      uVar4 = puVar7[2];
      puVar5 = puVar7;
      if (puVar7[-3] < uVar6) {
        do {
          puVar2 = puVar5;
          puVar5 = puVar2 + -3;
          *puVar2 = *puVar5;
          puVar2[1] = puVar2[-2];
          puVar2[2] = puVar2[-1];
        } while (puVar2[-6] < uVar6);
        puVar2[-1] = uVar4;
        *puVar5 = uVar6;
        puVar2[-2] = uVar1;
      }
      else {
        puVar7[2] = uVar4;
        *puVar7 = uVar6;
        puVar7[1] = uVar1;
      }
      bVar3 = param_2 != puVar8;
      puVar7 = puVar7 + 3;
      puVar8 = puVar8 + 3;
    } while (bVar3);
  }
  return;
}

