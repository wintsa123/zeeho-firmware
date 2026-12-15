// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_007942a0
// address: 0x7942a0
// body: available
// range: 0x7942a0-0x794313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007942a0(long *param_1)

{
  size_t __n;
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = *param_1;
  do {
    lVar6 = param_1[-1];
    puVar2 = *(uint **)(lVar7 + 0x48);
    puVar3 = *(uint **)(lVar6 + 0x48);
    uVar5 = (ulong)*puVar2;
    uVar4 = (ulong)*puVar3;
    __n = uVar4;
    if (uVar5 < uVar4) {
      __n = uVar5;
    }
    if (__n == 0) {
LAB_007942e0:
      if (uVar4 <= uVar5) goto LAB_007942e8;
    }
    else {
      iVar1 = memcmp(*(void **)(puVar2 + 2),*(void **)(puVar3 + 2),__n);
      if (iVar1 == 0) goto LAB_007942e0;
      if (-1 < iVar1) {
LAB_007942e8:
        *param_1 = lVar7;
        return;
      }
    }
    *param_1 = lVar6;
    param_1 = param_1 + -1;
  } while( true );
}

