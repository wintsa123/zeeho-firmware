// 功能：功能未能确认；可见对 memcpy、stdlibp_neon_f32x16_to_f16x16 的调用。
// rea decompile_all
// name: FUN_0028a940
// address: 0x28a940
// body: available
// range: 0x28a940-0x28aa77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028a940(long param_1,long param_2,undefined8 param_3,void *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  
  uVar6 = *(uint *)(param_1 + 8) & 0x3fffffff;
  memcpy(*(void **)(param_1 + 0x10),param_4,(ulong)(*(uint *)(param_1 + 8) << 2));
  lVar8 = *(long *)(param_1 + 0x18);
  lVar9 = *(long *)(param_2 + 0x30);
  uVar7 = *(uint *)(lVar8 + 0x38);
  do {
    uVar5 = uVar7 & 7;
    if (5 < uVar5) {
      return;
    }
    while( true ) {
      lVar4 = *(long *)(lVar8 + (ulong)uVar5 * 8);
      uVar1 = *(uint *)(lVar4 + 0xc);
      uVar2 = *(uint *)(lVar4 + 0x10);
      lVar4 = *(long *)(lVar9 + (ulong)uVar5 * 8 + 0x18);
      *(int *)(lVar4 + 0x20) = *(int *)(lVar4 + 0x20) + 1;
      lVar4 = *(long *)(lVar4 + 8) +
              (ulong)*(uint *)(*(long *)(lVar4 + 0x18) + (ulong)uVar1 * 0xc + 8) + (ulong)uVar2;
      if (uVar6 == 4) break;
      uVar5 = uVar6;
      if (uVar6 == 0x10) {
        stdlibp_neon_f32x16_to_f16x16(lVar4,param_4);
      }
      else {
        while (uVar5 != 0) {
          uVar5 = uVar5 - 1;
          uVar3 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)((long)param_4 + (ulong)uVar5 * 4));
          *(undefined2 *)(lVar4 + (ulong)uVar5 * 2) = uVar3;
        }
      }
      uVar5 = uVar7 >> 3 & 7;
      uVar7 = uVar7 >> 3;
      if (5 < uVar5) {
        return;
      }
    }
    uVar7 = uVar7 >> 3;
    stdlibp_neon_f32x4_to_f16x4(lVar4,param_4);
  } while( true );
}

