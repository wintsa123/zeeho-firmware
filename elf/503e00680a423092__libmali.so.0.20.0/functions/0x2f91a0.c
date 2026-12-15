// 功能：功能未能确认；函数体调用了 FUN_003608c0、FUN_003608e0。
// rea decompile_all
// name: FUN_002f91a0
// address: 0x2f91a0
// body: available
// range: 0x2f91a0-0x2f924f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f91a0(long param_1)

{
  long lVar1;
  float fVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = *(float *)(param_1 + 0x13ab8);
  fVar6 = *(float *)(param_1 + 0x13abc);
  *(float *)(param_1 + 0x13a68) = (fVar6 - fVar7) * 0.5;
  *(float *)(param_1 + 0x13a78) = (fVar6 + fVar7) * 0.5;
  fVar2 = fVar6;
  if (fVar7 <= fVar6) {
    fVar2 = fVar7;
    fVar7 = fVar6;
  }
  lVar4 = param_1 + 0x13ac8;
  do {
    lVar3 = FUN_003608c0(lVar4);
    lVar1 = lVar4 + 0x28;
    fVar5 = *(float *)(lVar3 + 0x10);
    fVar6 = *(float *)(lVar3 + 0x14);
    *(float *)(lVar3 + 0x10) = fVar2;
    *(float *)(lVar3 + 0x14) = fVar7;
    FUN_003608e0(lVar4,fVar7 != fVar6 || fVar2 != fVar5);
    lVar4 = lVar1;
  } while (lVar1 != param_1 + 0x13b40);
  *(int *)(param_1 + 0x13a48) = *(int *)(param_1 + 0x13a48) + 1;
  return;
}

