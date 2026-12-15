// 功能：功能未能确认；函数体调用了 FUN_00725480、FUN_00ed90f4。
// rea decompile_all
// name: FUN_00725e64
// address: 0x725e64
// body: available
// range: 0x725e64-0x725f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00725e64(long param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  FUN_00725480();
  FUN_00ed90f4(*param_2);
  local_7 = 1;
  local_18[0] = "module_metadata";
  local_8 = 3;
  lVar4 = FUN_00efdacc(param_2,local_18);
  if (lVar4 != 0) {
    lVar4 = FUN_00ef12dc(lVar4,0);
    lVar4 = *(long *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10);
    if ((lVar4 != 0) && (lVar4 = *(long *)(lVar4 + 0x58), lVar4 != 0)) {
      uVar2 = *(uint *)(lVar4 + 0xc);
      uVar6 = 0;
      uVar2 = (uint)((uVar2 & 7) != 0) + (uVar2 >> 3);
      if (uVar2 != 0) {
        do {
          uVar3 = uVar6 >> 6;
          uVar5 = (uint)uVar6;
          uVar1 = uVar5 + 1;
          uVar6 = (ulong)uVar1;
          *(ulong *)(*(long *)(param_1 + 0x48) + uVar3 * 8) =
               *(ulong *)(*(long *)(param_1 + 0x48) + uVar3 * 8) &
               (1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU);
        } while (uVar1 != uVar2);
      }
    }
  }
  return;
}

