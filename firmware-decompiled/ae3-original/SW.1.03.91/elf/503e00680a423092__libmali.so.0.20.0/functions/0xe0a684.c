// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e0a684
// address: 0xe0a684
// body: available
// range: 0xe0a684-0xe0a7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e0a684(undefined8 param_1,long param_2,long param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *local_10;
  uint local_8;
  
  if (param_2 == param_3) {
    uVar5 = FUN_00de26a4(param_2);
    FUN_00de9b74(param_1,uVar5);
    return;
  }
  FUN_00e00ea8(param_1,param_3);
  FUN_00e87570(&local_10);
  if (local_8 < 0x41) {
    bVar2 = local_10 != (void *)(1L << ((ulong)(local_8 - 1) & 0x3f));
  }
  else {
    uVar1 = local_8 - 1;
    bVar2 = true;
    if ((1L << (ulong)(uVar1 & 0x3f) & *(ulong *)((long)local_10 + (ulong)(uVar1 >> 6) * 8)) != 0) {
      uVar4 = FUN_00fda110(&local_10);
      bVar2 = uVar1 != uVar4;
    }
    if (local_10 != (void *)0x0) {
      operator_delete__(local_10);
    }
  }
  uVar7 = 0;
  if ((param_4 >> 2 & 1) != 0) {
    if ((!bVar2) && (cVar3 = FUN_00e01574(param_1,param_2), cVar3 == '\0')) {
      uVar6 = 0;
      uVar7 = 0;
      goto LAB_00e0a734;
    }
    uVar7 = 4;
  }
  uVar6 = 4;
  if (!bVar2) {
    uVar6 = 0;
  }
LAB_00e0a734:
  uVar5 = FUN_00df742c(param_1,param_3,uVar6);
  FUN_00bd42a8(param_1,param_2,uVar5,uVar7,param_5);
  return;
}

