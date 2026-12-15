// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e90264
// address: 0xe90264
// body: available
// range: 0xe90264-0xe90473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e90264(long *param_1)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  long lVar6;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18 [6];
  
  cVar3 = (char)param_1[2];
  if (cVar3 == '\r') {
    uVar1 = *(uint *)(param_1 + 4);
    if (uVar1 < 0x41) {
      return param_1[3] == 1L << ((ulong)(uVar1 - 1) & 0x3f);
    }
    uVar1 = uVar1 - 1;
    bVar2 = false;
    if ((1L << (ulong)(uVar1 & 0x3f) & *(ulong *)(param_1[3] + (ulong)(uVar1 >> 6) * 8)) != 0) {
      uVar5 = FUN_00fda110(param_1 + 3);
      bVar2 = uVar1 == uVar5;
    }
  }
  else if (cVar3 == '\x0e') {
    FUN_007c4da8(&local_20,param_1 + 3);
    if (local_18[0] < 0x41) {
      bVar2 = local_20 == (void *)(1L << ((ulong)(local_18[0] - 1) & 0x3f));
    }
    else {
      uVar1 = local_18[0] - 1;
      bVar2 = false;
      if ((1L << (ulong)(uVar1 & 0x3f) & *(ulong *)((long)local_20 + (ulong)(uVar1 >> 6) * 8)) != 0)
      {
        uVar5 = FUN_00fda110(&local_20);
        bVar2 = uVar1 == uVar5;
      }
      if (local_20 != (void *)0x0) {
        operator_delete__(local_20);
      }
    }
  }
  else {
    if (cVar3 == '\b') {
      lVar6 = FUN_00e8f568();
      if (lVar6 != 0) {
        uVar4 = FUN_00e90264();
        return (bool)uVar4;
      }
    }
    else if ((cVar3 == '\f') && (cVar3 = FUN_00e8fd20(), cVar3 != '\0')) {
      if ((byte)(*(char *)(*(long *)(*param_1 + 0x18) + 8) - 1U) < 6) {
        FUN_00e8fbf8(&local_20,param_1,0);
        FUN_007c4da8(&local_30,&local_20);
        uVar4 = FUN_00846f50(&local_30);
        if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
          operator_delete__(local_30);
        }
        FUN_005deeac(local_18);
        return (bool)uVar4;
      }
      FUN_00e8faf8(&local_20,param_1,0);
      uVar4 = FUN_00846f50(&local_20);
      if (local_18[0] < 0x41) {
        return (bool)uVar4;
      }
      if (local_20 == (void *)0x0) {
        return (bool)uVar4;
      }
      operator_delete__(local_20);
      return (bool)uVar4;
    }
    bVar2 = false;
  }
  return bVar2;
}

