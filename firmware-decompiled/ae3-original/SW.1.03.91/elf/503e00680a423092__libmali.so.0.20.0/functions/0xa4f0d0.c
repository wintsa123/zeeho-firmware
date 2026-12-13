// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00a4f0d0
// address: 0xa4f0d0
// body: available
// range: 0xa4f0d0-0xa4f18b inclusive
// range: 0xa4f1d8-0xa4f20b inclusive
// range: 0xa4f2a0-0xa4f2b7 inclusive
// range: 0xa4f2c8-0xa4f2cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a4f2c8) */

void FUN_00a4f0d0(long *param_1,long param_2)

{
  size_t __n;
  uint uVar1;
  
  if (*(uint *)(param_1 + 2) != 0) {
    uVar1 = 0;
    do {
      if ((1L << (uVar1 & 0x3f) & *(ulong *)(*param_1 + (ulong)(uVar1 >> 6) * 8)) != 0) {
        __n = strlen("");
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < __n) {
          FUN_0101f278(param_2,"",__n);
        }
        else if (__n != 0) {
          memcpy(*(void **)(param_2 + 0x18),"",__n);
          *(size_t *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + __n;
        }
                    /* WARNING: Could not recover jumptable at 0x00a4f188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&UNK_00a4f18c + (long)(char)(&DAT_01295294)[uVar1] * 4))();
        return;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 2));
  }
  return;
}

