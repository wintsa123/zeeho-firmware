// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_010158d0
// address: 0x10158d0
// body: available
// range: 0x10158d0-0x1015a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010158d0(long *param_1,undefined4 *param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  long *plVar4;
  size_t __size;
  uint uVar5;
  
  lVar3 = *param_1;
  lVar1 = (lVar3 + 0xfU & 0xfffffffffffffff0) - lVar3;
  param_1[10] = param_1[10] + 0x30;
  if ((ulong)(param_1[1] - lVar3) < lVar1 + 0x30U) {
    uVar5 = *(uint *)(param_1 + 3);
    __size = 0x40000000000;
    if (uVar5 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar5 >> 7) & 0x3f);
    }
    pvVar2 = malloc(__size);
    if (pvVar2 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar5 = *(uint *)(param_1 + 3);
    }
    if (*(uint *)((long)param_1 + 0x1c) <= uVar5) {
      FUN_00ffe354(param_1 + 2,param_1 + 4,0,8);
      uVar5 = *(uint *)(param_1 + 3);
    }
    plVar4 = (long *)((long)pvVar2 + 0xfU & 0xfffffffffffffff0);
    *(void **)(param_1[2] + (ulong)uVar5 * 8) = pvVar2;
    *param_1 = (long)(plVar4 + 6);
    param_1[1] = (long)pvVar2 + __size;
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  }
  else {
    plVar4 = (long *)(lVar3 + lVar1);
    *param_1 = (long)(plVar4 + 6);
  }
  *plVar4 = 0;
  plVar4[1] = 0;
  *(undefined4 *)(plVar4 + 2) = *param_2;
  lVar1 = *(long *)(param_2 + 4);
  plVar4[3] = *(long *)(param_2 + 2);
  plVar4[4] = lVar1;
  std::string::string((string *)(plVar4 + 5),(string *)(param_2 + 6));
  lVar1 = param_1[0xd];
  plVar4[1] = (long)(param_1 + 0xd);
  *plVar4 = lVar1;
  *(long **)(lVar1 + 8) = plVar4;
  param_1[0xd] = (long)plVar4;
  return;
}

