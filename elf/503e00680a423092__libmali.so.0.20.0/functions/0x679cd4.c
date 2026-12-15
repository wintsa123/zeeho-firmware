// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00679cd4
// address: 0x679cd4
// body: available
// range: 0x679cd4-0x679e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00679cd4(long *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  
  uVar2 = 1;
  lVar4 = *param_1;
  uVar1 = *(uint *)(lVar4 + 0x2c);
  if (uVar1 <= param_2) {
    uVar2 = (param_2 - uVar1 & 0xfffffff8) + uVar1;
    if ((uVar2 < uVar2 + 8) &&
       (((((lVar3 = param_1[2],
           (1L << (uVar2 & 0x3f) & *(ulong *)(lVar3 + (ulong)(uVar2 >> 6) * 8)) != 0 ||
           ((1L << (uVar2 + 1 & 0x3f) & *(ulong *)(lVar3 + (ulong)(uVar2 + 1 >> 6) * 8)) != 0)) ||
          ((1L << (uVar2 + 2 & 0x3f) & *(ulong *)(lVar3 + (ulong)(uVar2 + 2 >> 6) * 8)) != 0)) ||
         (((1L << (uVar2 + 3 & 0x3f) & *(ulong *)(lVar3 + (ulong)(uVar2 + 3 >> 6) * 8)) != 0 ||
          ((1L << (uVar2 + 4 & 0x3f) & *(ulong *)(lVar3 + (ulong)(uVar2 + 4 >> 6) * 8)) != 0)))) ||
        (((1L << (uVar2 + 5 & 0x3f) & *(ulong *)(lVar3 + (ulong)(uVar2 + 5 >> 6) * 8)) != 0 ||
         (((1L << (uVar2 + 6 & 0x3f) & *(ulong *)(lVar3 + (ulong)(uVar2 + 6 >> 6) * 8)) != 0 ||
          ((1L << (uVar2 + 7 & 0x3f) & *(ulong *)(lVar3 + (ulong)(uVar2 + 7 >> 6) * 8)) != 0))))))))
    {
      return 0;
    }
    uVar2 = *(uint *)(*(long *)(lVar4 + 0x108) +
                     (ulong)((uint)*(ushort *)
                                    (*(long *)(*(ulong *)(*(long *)(param_1[1] + 0x18) +
                                                         (ulong)(param_2 - uVar1 >> 3) * 0x10) &
                                              0xfffffffffffffff8) + 0x18) +
                            *(int *)(lVar4 + 0x110) *
                            (int)(*(long *)(lVar4 + 0xf8) - *(long *)(lVar4 + 0xf0) >> 3)) * 0x18)
            >> 5;
  }
  return uVar2;
}

