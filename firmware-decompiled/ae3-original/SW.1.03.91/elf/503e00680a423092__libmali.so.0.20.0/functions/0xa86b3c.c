// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00a86b3c
// address: 0xa86b3c
// body: available
// range: 0xa86b3c-0xa86c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a86b3c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  void *__s;
  void *pvVar2;
  char cVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  
  FUN_00a868cc();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  cVar3 = FUN_00b37fec(param_3);
  if (cVar3 == '\0') {
    return;
  }
  uVar4 = (ulong)*(uint *)(param_1 + 0x13);
  uVar7 = *(uint *)(param_1[1] + 0x30);
  uVar6 = (ulong)uVar7;
  if (uVar6 < uVar4) {
    *(uint *)(param_1 + 0x13) = uVar7;
    uVar7 = *(uint *)(param_1[1] + 0x30);
    uVar6 = (ulong)uVar7;
  }
  else if (uVar4 < uVar6) {
    if (*(uint *)((long)param_1 + 0x9c) < uVar6) {
      FUN_00ffe354(param_1 + 0x12,param_1 + 0x14,uVar6,4);
      uVar4 = (ulong)*(uint *)(param_1 + 0x13);
    }
    lVar5 = param_1[0x12];
    for (puVar1 = (undefined4 *)(lVar5 + uVar4 * 4); puVar1 != (undefined4 *)(lVar5 + uVar6 * 4);
        puVar1 = puVar1 + 1) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
    }
    *(uint *)(param_1 + 0x13) = uVar7;
    uVar7 = *(uint *)(param_1[1] + 0x30);
    uVar6 = (ulong)uVar7;
  }
  uVar4 = (ulong)*(uint *)(param_1 + 0x1f);
  if (uVar4 <= uVar6) {
    if (uVar6 <= uVar4) {
      return;
    }
    if (*(uint *)((long)param_1 + 0xfc) < uVar6) {
      FUN_00ffe354(param_1 + 0x1e,param_1 + 0x20,uVar6,4);
      uVar4 = (ulong)*(uint *)(param_1 + 0x1f);
    }
    __s = (void *)(param_1[0x1e] + uVar4 * 4);
    pvVar2 = (void *)(param_1[0x1e] + uVar6 * 4);
    if (__s != pvVar2) {
      memset(__s,0xff,((long)pvVar2 - ((long)__s + 4) & 0xfffffffffffffffcU) + 4);
    }
  }
  *(uint *)(param_1 + 0x1f) = uVar7;
  return;
}

