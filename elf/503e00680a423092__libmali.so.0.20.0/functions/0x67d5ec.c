// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_0067d5ec
// address: 0x67d5ec
// body: available
// range: 0x67d5ec-0x67d6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0067d5ec(long *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar4;
  uint *puVar3;
  long lVar5;
  int iVar6;
  uint *local_18;
  uint *local_10;
  
  FUN_0067d514(&local_18);
  if (local_10 == local_18) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    puVar3 = local_18;
    do {
      uVar2 = *puVar3;
      iVar1 = iVar6 + 2;
      puVar3 = puVar3 + 1;
      if (*(short *)(*(long *)(*param_1 + 0x30) + (ulong)uVar2 * 4) != 0) {
        if (*(short *)(*(long *)(*param_1 + 0x30) + (ulong)uVar2 * 4 + 2) == 0) {
          iVar1 = iVar6 + 1;
        }
        iVar6 = iVar1;
      }
    } while (local_10 != puVar3);
  }
  if (local_18 != (uint *)0x0) {
    operator_delete(local_18);
  }
  FUN_00679adc(&local_18,param_1);
  if (local_18 != local_10) {
    lVar5 = *param_1;
    puVar3 = local_18;
    do {
      puVar4 = puVar3 + 2;
      iVar6 = iVar6 + (*(uint *)(*(long *)(lVar5 + 0x108) +
                                (ulong)((uint)*(ushort *)
                                               (*(long *)(*(ulong *)(*(long *)(param_1[1] + 0x18) +
                                                                    ((ulong)*puVar3 & 0x7fffffff) *
                                                                    0x10) & 0xfffffffffffffff8) +
                                               0x18) +
                                       *(int *)(lVar5 + 0x110) *
                                       (int)(*(long *)(lVar5 + 0xf8) - *(long *)(lVar5 + 0xf0) >> 3)
                                       ) * 0x18) >> 5);
      puVar3 = puVar4;
    } while (local_10 != puVar4);
  }
  if (local_18 != (uint *)0x0) {
    operator_delete(local_18);
  }
  return iVar6;
}

