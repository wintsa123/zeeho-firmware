// 功能：功能未能确认；函数体调用了 FUN_00fe35c0。
// rea decompile_all
// name: FUN_007fd398
// address: 0x7fd398
// body: available
// range: 0x7fd398-0x7fd4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007fd398(uint *param_1,uint *param_2)

{
  ulong uVar1;
  uint *puVar2;
  ulong uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint local_8 [2];
  
  if (param_1 != param_2) {
    uVar5 = 0;
    uVar3 = 0;
    puVar2 = param_1;
    do {
      puVar4 = puVar2 + 1;
      uVar1 = uVar3 + *puVar2;
      if (*puVar2 == 0xffffffff) {
        uVar5 = uVar5 + 1;
        uVar1 = uVar3;
      }
      uVar3 = uVar1;
      puVar2 = puVar4;
    } while (param_2 != puVar4);
    if (uVar5 == 0) {
      if (uVar1 == 0) {
        FUN_00fe35c0(local_8,1,(ulong)((long)param_2 - (long)param_1) >> 2);
        do {
          puVar2 = param_1 + 1;
          *param_1 = local_8[0];
          param_1 = puVar2;
        } while (param_2 != puVar2);
        return;
      }
    }
    else {
      uVar6 = 0;
      if (uVar1 < 0x80000000) {
        uVar6 = 0;
        if ((ulong)uVar5 != 0) {
          uVar6 = (uint)((0x80000000 - uVar1) / (ulong)uVar5);
        }
      }
      puVar2 = param_1;
      do {
        while (*puVar2 == 0xffffffff) {
          *puVar2 = uVar6;
          puVar2 = puVar2 + 1;
          if (param_2 == puVar2) goto LAB_007fd45c;
        }
        puVar2 = puVar2 + 1;
      } while (param_2 != puVar2);
LAB_007fd45c:
      if (uVar1 < 0x80000001) {
        return;
      }
    }
    do {
      uVar5 = 0;
      if (uVar1 != 0) {
        uVar5 = (uint)(((uVar1 >> 1) + (ulong)*param_1 * 0x80000000) / uVar1);
      }
      puVar2 = param_1 + 1;
      *param_1 = uVar5;
      param_1 = puVar2;
    } while (param_2 != puVar2);
  }
  return;
}

