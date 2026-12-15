// 功能：功能未能确认；可见对 stdlibp_neon_hard_f32_to_f16 的调用。
// rea decompile_all
// name: FUN_0028ac00
// address: 0x28ac00
// body: available
// range: 0x28ac00-0x28accb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028ac00(long param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  puVar7 = *(undefined8 **)(param_1 + 0x10);
  *puVar7 = *param_4;
  *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(param_4 + 1);
  lVar10 = *(long *)(param_1 + 0x18);
  lVar11 = *(long *)(param_2 + 0x30);
  for (uVar1 = *(uint *)(lVar10 + 0x38); uVar4 = uVar1 & 7, uVar4 < 6; uVar1 = uVar1 >> 3) {
    lVar6 = *(long *)(lVar10 + (ulong)uVar4 * 8);
    uVar8 = 2;
    uVar2 = *(uint *)(lVar6 + 0xc);
    uVar3 = *(uint *)(lVar6 + 0x10);
    lVar6 = *(long *)(lVar11 + (ulong)uVar4 * 8 + 0x18);
    lVar9 = *(long *)(lVar6 + 8);
    *(int *)(lVar6 + 0x20) = *(int *)(lVar6 + 0x20) + 1;
    uVar4 = *(uint *)(*(long *)(lVar6 + 0x18) + (ulong)uVar2 * 0xc + 8);
    do {
      uVar5 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)((long)param_4 + uVar8 * 4));
      lVar6 = uVar8 * 2;
      uVar2 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar2;
      *(undefined2 *)(lVar9 + (ulong)uVar4 + (ulong)uVar3 + lVar6) = uVar5;
    } while (uVar2 != 0xffffffff);
  }
  return;
}

