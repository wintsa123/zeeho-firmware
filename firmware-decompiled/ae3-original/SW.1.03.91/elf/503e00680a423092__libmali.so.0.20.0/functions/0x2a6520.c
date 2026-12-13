// 功能：功能未能确认；可见对 stdlibp_neon_hard_f32_to_f16 的调用。
// rea decompile_all
// name: FUN_002a6520
// address: 0x2a6520
// body: available
// range: 0x2a6520-0x2a65e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a6520(long param_1)

{
  undefined2 uVar1;
  long lVar2;
  long lVar3;
  uint *puVar4;
  undefined4 uVar5;
  
  lVar2 = *(long *)(param_1 + 0x30);
  *(undefined4 *)(lVar2 + 0x4d8) = 0x10000;
  *(undefined4 *)(lVar2 + 0x4d4) = 0x3f800000;
  puVar4 = *(uint **)(param_1 + 0x30);
  puVar4[0x138] = 0;
  puVar4[0x137] = 0;
  uVar5 = 0x3f800000;
  if ((*puVar4 >> 0xc & 1) != 0) {
    uVar5 = 0x3fc00000;
  }
  uVar1 = stdlibp_neon_hard_f32_to_f16(uVar5);
  *(undefined2 *)(*(long *)(puVar4 + 0x236) + 0x40) = uVar1;
  lVar2 = *(long *)(param_1 + 0x30);
  *(undefined4 *)(lVar2 + 0x4e8) = 0x4000000;
  *(undefined4 *)(lVar2 + 0x4e4) = 0x44800000;
  uVar1 = stdlibp_neon_hard_f32_to_f16(0x44800000);
  *(undefined2 *)(*(long *)(lVar2 + 0x8d8) + 0x42) = uVar1;
  lVar2 = *(long *)(param_1 + 0x30);
  *(undefined4 *)(lVar2 + 0x4f0) = 0x10000;
  *(undefined4 *)(lVar2 + 0x4ec) = 0x3f800000;
  uVar1 = stdlibp_neon_hard_f32_to_f16(0);
  *(undefined2 *)(*(long *)(lVar2 + 0x8d8) + 0x44) = uVar1;
  lVar3 = *(long *)(param_1 + 0x30);
  lVar2 = *(long *)(lVar3 + 0x8d8);
  *(uint *)(lVar3 + 0x880) = *(uint *)(lVar3 + 0x880) & 0xfffff7ff;
  *(undefined4 *)(lVar2 + 0x30) = 0x3f800000;
  *(undefined4 *)(lVar2 + 0x34) = 0;
  *(undefined4 *)(lVar2 + 0x38) = 0;
  return;
}

